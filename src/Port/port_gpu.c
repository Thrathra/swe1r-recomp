#include <SDL3/SDL.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdint.h>
#include <stdbool.h>
#include "d3d_vert_spv.h"
#include "d3d_frag_spv.h"

typedef struct VkVertex { float x,y,z,rhw; uint8_t b,g,r,a; uint8_t sb,sg,sr,sa; float u,v; } VkVertex; /* 32 bytes matches TLVERTEX */

typedef struct GpuTex {
    SDL_GPUTexture* tex;
    SDL_GPUTransferBuffer* tbuf; /* unused after upload */
    uint32_t w,h;
    int used;
} GpuTex;

typedef struct DrawCmd {
    uint32_t vtxOffset; /* bytes into vertex buffer */
    uint32_t idxOffset; /* bytes into index buffer */
    uint32_t indexCount;
    uint32_t texId;
    int alphaBlend;
    int depthMode;
    int samplerMode; /* uclamp | (vclamp<<1) */
} DrawCmd;

static SDL_GPUDevice* s_dev = NULL;
static SDL_Window* s_window = NULL;
static SDL_GPUTexture* s_rt = NULL;
static SDL_GPUTexture* s_depth = NULL;
static SDL_GPUTextureFormat s_rtFormat = SDL_GPU_TEXTUREFORMAT_R8G8B8A8_UNORM;
static SDL_GPUTextureFormat s_depthFormat = SDL_GPU_TEXTUREFORMAT_D16_UNORM;
static int s_rtW = 0, s_rtH = 0;

static SDL_GPUGraphicsPipeline* s_pipes[6] = {0}; /* [depthMode*2 + (blend?0:1)]? easier index manually */
static SDL_GPUGraphicsPipeline* s_pipeBlendDepthWrite = NULL;
static SDL_GPUGraphicsPipeline* s_pipeNoBlendDepthWrite = NULL;
static SDL_GPUGraphicsPipeline* s_pipeBlendNoDepth = NULL;
static SDL_GPUGraphicsPipeline* s_pipeNoBlendNoDepth = NULL;
static SDL_GPUGraphicsPipeline* s_pipeBlendDepthTest = NULL;
static SDL_GPUGraphicsPipeline* s_pipeNoBlendDepthTest = NULL;

static SDL_GPUSampler* s_samplers[4] = {0};
static SDL_GPUShader* s_vs = NULL;
static SDL_GPUShader* s_fs = NULL;

static SDL_GPUBuffer* s_vbuf = NULL;
static SDL_GPUBuffer* s_ibuf = NULL;
static SDL_GPUTransferBuffer* s_vtbuf = NULL;
static SDL_GPUTransferBuffer* s_itbuf = NULL;
static size_t s_vcap = 0;
static size_t s_icap = 0;

static GpuTex s_textures[4096];
static uint32_t s_whiteTex = 0;

static int s_vkOk = 0;
static int s_frameActive = 0;
static int s_useBlend = 1;
static int s_depthMode = 2;
static uint32_t s_clearRGBA = 0xFF000000u;

static uint8_t* s_cpuV = NULL; static size_t s_cpuVCap = 0; static size_t s_cpuVSize = 0;
static uint8_t* s_cpuI = NULL; static size_t s_cpuICap = 0; static size_t s_cpuISize = 0;
static DrawCmd* s_cmds = NULL; static size_t s_cmdCap = 0; static size_t s_cmdCount = 0;

extern uint32_t port_ddraw_tss_address_u(void);
extern uint32_t port_ddraw_tss_address_v(void);

void port_gpu_set_blend(int enable){ s_useBlend = enable ? 1 : 0; }
void port_gpu_set_depth(int test, int write){
    if (!test) s_depthMode = 0;
    else if (write) s_depthMode = 2;
    else s_depthMode = 1;
}

static void ensure_cpu_cap(uint8_t** buf, size_t* cap, size_t need)
{
    if (*cap >= need) return;
    size_t ncap = *cap ? (*cap * 2) : 4096;
    while (ncap < need) ncap *= 2;
    uint8_t* n = (uint8_t*)realloc(*buf, ncap);
    if (!n) return;
    *buf = n; *cap = ncap;
}

static int sampler_mode(void)
{
    uint32_t u = port_ddraw_tss_address_u();
    uint32_t v = port_ddraw_tss_address_v();
    int uc = (u == 3);
    int vc = (v == 3);
    return uc | (vc<<1);
}

static void destroy_rt(void)
{
    if (s_depth) { SDL_ReleaseGPUTexture(s_dev, s_depth); s_depth = NULL; }
    if (s_rt) { SDL_ReleaseGPUTexture(s_dev, s_rt); s_rt = NULL; }
    s_rtW = s_rtH = 0;
}

static int ensure_rt(int w, int h)
{
    if (s_rt && s_rtW == w && s_rtH == h) return 1;
    if (!s_dev) return 0;
    destroy_rt();
    SDL_GPUTextureCreateInfo tci;
    SDL_zero(tci);
    tci.type = SDL_GPU_TEXTURETYPE_2D;
    tci.format = s_rtFormat;
    tci.width = (Uint32)w;
    tci.height = (Uint32)h;
    tci.layer_count_or_depth = 1;
    tci.num_levels = 1;
    tci.sample_count = SDL_GPU_SAMPLECOUNT_1;
    tci.usage = SDL_GPU_TEXTUREUSAGE_COLOR_TARGET | SDL_GPU_TEXTUREUSAGE_SAMPLER;
    s_rt = SDL_CreateGPUTexture(s_dev, &tci);
    if (!s_rt) { fprintf(stderr, "[gpu] create rt failed: %s\n", SDL_GetError()); return 0; }

    SDL_zero(tci);
    tci.type = SDL_GPU_TEXTURETYPE_2D;
    tci.format = s_depthFormat;
    tci.width = (Uint32)w;
    tci.height = (Uint32)h;
    tci.layer_count_or_depth = 1;
    tci.num_levels = 1;
    tci.sample_count = SDL_GPU_SAMPLECOUNT_1;
    tci.usage = SDL_GPU_TEXTUREUSAGE_DEPTH_STENCIL_TARGET;
    s_depth = SDL_CreateGPUTexture(s_dev, &tci);
    if (!s_depth) { fprintf(stderr, "[gpu] create depth failed: %s\n", SDL_GetError()); destroy_rt(); return 0; }
    s_rtW = w; s_rtH = h;
    return 1;
}

static void destroy_texture_slot(uint32_t id)
{
    if (id == 0 || id >= 4096) return;
    GpuTex* t = &s_textures[id];
    if (!t->used) return;
    if (t->tex) SDL_ReleaseGPUTexture(s_dev, t->tex);
    memset(t,0,sizeof(*t));
}

uint32_t port_gpu_create_texture_rgba(const void* pixels, int w, int h, int pitchBytes)
{
    if (!s_vkOk || !pixels || w<=0 || h<=0) return 0;
    uint32_t slot = 0;
    for (uint32_t i=1;i<4096;i++) if (!s_textures[i].used) { slot=i; break; }
    if (slot==0) return 0;

    SDL_GPUTextureCreateInfo tci; SDL_zero(tci);
    tci.type = SDL_GPU_TEXTURETYPE_2D;
    tci.format = SDL_GPU_TEXTUREFORMAT_R8G8B8A8_UNORM;
    tci.width = (Uint32)w;
    tci.height = (Uint32)h;
    tci.layer_count_or_depth = 1;
    tci.num_levels = 1;
    tci.sample_count = SDL_GPU_SAMPLECOUNT_1;
    tci.usage = SDL_GPU_TEXTUREUSAGE_SAMPLER;
    SDL_GPUTexture* tex = SDL_CreateGPUTexture(s_dev, &tci);
    if (!tex) return 0;

    Uint32 size = (Uint32)w * (Uint32)h * 4;
    SDL_GPUTransferBufferCreateInfo tbci; SDL_zero(tbci);
    tbci.usage = SDL_GPU_TRANSFERBUFFERUSAGE_UPLOAD;
    tbci.size = size;
    SDL_GPUTransferBuffer* tb = SDL_CreateGPUTransferBuffer(s_dev, &tbci);
    if (!tb) { SDL_ReleaseGPUTexture(s_dev, tex); return 0; }
    uint8_t* map = (uint8_t*)SDL_MapGPUTransferBuffer(s_dev, tb, false);
    if (!map) { SDL_ReleaseGPUTransferBuffer(s_dev, tb); SDL_ReleaseGPUTexture(s_dev, tex); return 0; }
    for (int y=0;y<h;y++) memcpy(map + (size_t)y*w*4, (const uint8_t*)pixels + (size_t)y*pitchBytes, (size_t)w*4);
    SDL_UnmapGPUTransferBuffer(s_dev, tb);

    SDL_GPUCommandBuffer* cmd = SDL_AcquireGPUCommandBuffer(s_dev);
    SDL_GPUCopyPass* copy = SDL_BeginGPUCopyPass(cmd);
    SDL_GPUTextureTransferInfo src; SDL_zero(src);
    src.transfer_buffer = tb;
    src.offset = 0;
    src.pixels_per_row = 0;
    src.rows_per_layer = 0;
    SDL_GPUTextureRegion dst; SDL_zero(dst);
    dst.texture = tex;
    dst.w = (Uint32)w; dst.h = (Uint32)h; dst.d = 1;
    SDL_UploadToGPUTexture(copy, &src, &dst, false);
    SDL_EndGPUCopyPass(copy);
    SDL_SubmitGPUCommandBuffer(cmd);
    SDL_ReleaseGPUTransferBuffer(s_dev, tb);

    GpuTex* t = &s_textures[slot];
    memset(t,0,sizeof(*t)); t->tex = tex; t->w = (uint32_t)w; t->h = (uint32_t)h; t->used = 1;
    return slot;
}

void port_gpu_destroy_texture(uint32_t id) { if (s_vkOk) destroy_texture_slot(id); }

static SDL_GPUGraphicsPipeline* make_pipeline(bool blend, bool depthTest, bool depthWrite)
{
    SDL_GPUColorTargetDescription ctd; SDL_zero(ctd);
    ctd.format = s_rtFormat;
    ctd.blend_state.enable_blend = blend;
    ctd.blend_state.src_color_blendfactor = SDL_GPU_BLENDFACTOR_SRC_ALPHA;
    ctd.blend_state.dst_color_blendfactor = SDL_GPU_BLENDFACTOR_ONE_MINUS_SRC_ALPHA;
    ctd.blend_state.color_blend_op = SDL_GPU_BLENDOP_ADD;
    ctd.blend_state.src_alpha_blendfactor = SDL_GPU_BLENDFACTOR_ONE;
    ctd.blend_state.dst_alpha_blendfactor = SDL_GPU_BLENDFACTOR_ONE_MINUS_SRC_ALPHA;
    ctd.blend_state.alpha_blend_op = SDL_GPU_BLENDOP_ADD;
    ctd.blend_state.color_write_mask = 0xF;

    SDL_GPUVertexBufferDescription vb; SDL_zero(vb);
    vb.slot = 0;
    vb.pitch = sizeof(VkVertex);
    vb.input_rate = SDL_GPU_VERTEXINPUTRATE_VERTEX;

    SDL_GPUVertexAttribute attrs[4]; SDL_zero(attrs);
    attrs[0].location = 0; attrs[0].buffer_slot = 0; attrs[0].format = SDL_GPU_VERTEXELEMENTFORMAT_FLOAT4; attrs[0].offset = 0;
    attrs[1].location = 1; attrs[1].buffer_slot = 0; attrs[1].format = SDL_GPU_VERTEXELEMENTFORMAT_UBYTE4_NORM; attrs[1].offset = 16;
    attrs[2].location = 2; attrs[2].buffer_slot = 0; attrs[2].format = SDL_GPU_VERTEXELEMENTFORMAT_UBYTE4_NORM; attrs[2].offset = 20;
    attrs[3].location = 3; attrs[3].buffer_slot = 0; attrs[3].format = SDL_GPU_VERTEXELEMENTFORMAT_FLOAT2; attrs[3].offset = 24;

    SDL_GPUGraphicsPipelineCreateInfo pci; SDL_zero(pci);
    pci.vertex_shader = s_vs;
    pci.fragment_shader = s_fs;
    pci.vertex_input_state.vertex_buffer_descriptions = &vb;
    pci.vertex_input_state.num_vertex_buffers = 1;
    pci.vertex_input_state.vertex_attributes = attrs;
    pci.vertex_input_state.num_vertex_attributes = 4;
    pci.primitive_type = SDL_GPU_PRIMITIVETYPE_TRIANGLELIST;
    pci.rasterizer_state.fill_mode = SDL_GPU_FILLMODE_FILL;
    pci.rasterizer_state.cull_mode = SDL_GPU_CULLMODE_NONE;
    pci.rasterizer_state.front_face = SDL_GPU_FRONTFACE_CLOCKWISE;
    pci.multisample_state.sample_count = SDL_GPU_SAMPLECOUNT_1;
    pci.depth_stencil_state.enable_depth_test = depthTest;
    pci.depth_stencil_state.enable_depth_write = depthWrite;
    pci.depth_stencil_state.compare_op = SDL_GPU_COMPAREOP_LESS_OR_EQUAL;
    pci.target_info.num_color_targets = 1;
    pci.target_info.color_target_descriptions = &ctd;
    pci.target_info.has_depth_stencil_target = true;
    pci.target_info.depth_stencil_format = s_depthFormat;

    SDL_GPUGraphicsPipeline* p = SDL_CreateGPUGraphicsPipeline(s_dev, &pci);
    if (!p) fprintf(stderr, "[gpu] pipeline create failed (blend=%d depthTest=%d depthWrite=%d): %s\n", (int)blend,(int)depthTest,(int)depthWrite, SDL_GetError());
    return p;
}

static int create_pipelines(void)
{
    s_pipeBlendDepthWrite   = make_pipeline(true,  true,  true);
    s_pipeNoBlendDepthWrite = make_pipeline(false, true,  true);
    s_pipeBlendNoDepth      = make_pipeline(true,  false, false);
    s_pipeNoBlendNoDepth    = make_pipeline(false, false, false);
    s_pipeBlendDepthTest    = make_pipeline(true,  true,  false);
    s_pipeNoBlendDepthTest  = make_pipeline(false, true,  false);
    return s_pipeBlendDepthWrite && s_pipeNoBlendDepthWrite && s_pipeBlendNoDepth && s_pipeNoBlendNoDepth && s_pipeBlendDepthTest && s_pipeNoBlendDepthTest;
}

static SDL_GPUGraphicsPipeline* pick_pipeline(int depthMode, int blend)
{
    if (depthMode == 0) return blend ? s_pipeBlendNoDepth : s_pipeNoBlendNoDepth;
    if (depthMode == 1) return blend ? s_pipeBlendDepthTest : s_pipeNoBlendDepthTest;
    return blend ? s_pipeBlendDepthWrite : s_pipeNoBlendDepthWrite;
}

int port_gpu_init(SDL_Window* window)
{
    if (!window) return 0;
    if (s_vkOk) return 1;
    s_window = window;

    s_dev = SDL_CreateGPUDevice(SDL_GPU_SHADERFORMAT_SPIRV, false, NULL);
    if (!s_dev) {
        fprintf(stderr, "[gpu] SDL_CreateGPUDevice failed: %s\n", SDL_GetError());
        return 0;
    }
    if (!SDL_ClaimWindowForGPUDevice(s_dev, window)) {
        fprintf(stderr, "[gpu] SDL_ClaimWindowForGPUDevice failed: %s\n", SDL_GetError());
        SDL_DestroyGPUDevice(s_dev); s_dev = NULL; return 0;
    }

    /* shaders */
    SDL_GPUShaderCreateInfo sci; SDL_zero(sci);
    sci.code = d3d_vert_spv;
    sci.code_size = d3d_vert_spv_len;
    sci.entrypoint = "main";
    sci.format = SDL_GPU_SHADERFORMAT_SPIRV;
    sci.stage = SDL_GPU_SHADERSTAGE_VERTEX;
    sci.num_uniform_buffers = 1;
    sci.num_samplers = 0;
    s_vs = SDL_CreateGPUShader(s_dev, &sci);
    if (!s_vs) { fprintf(stderr, "[gpu] vertex shader failed: %s\n", SDL_GetError()); return 0; }

    SDL_zero(sci);
    sci.code = d3d_frag_spv;
    sci.code_size = d3d_frag_spv_len;
    sci.entrypoint = "main";
    sci.format = SDL_GPU_SHADERFORMAT_SPIRV;
    sci.stage = SDL_GPU_SHADERSTAGE_FRAGMENT;
    sci.num_uniform_buffers = 1;
    sci.num_samplers = 1;
    s_fs = SDL_CreateGPUShader(s_dev, &sci);
    if (!s_fs) { fprintf(stderr, "[gpu] fragment shader failed: %s\n", SDL_GetError()); return 0; }

    if (!create_pipelines()) return 0;

    for (int i=0;i<4;i++) {
        SDL_GPUSamplerCreateInfo si; SDL_zero(si);
        si.min_filter = SDL_GPU_FILTER_LINEAR;
        si.mag_filter = SDL_GPU_FILTER_LINEAR;
        si.mipmap_mode = SDL_GPU_SAMPLERMIPMAPMODE_NEAREST;
        si.address_mode_u = (i & 1) ? SDL_GPU_SAMPLERADDRESSMODE_CLAMP_TO_EDGE : SDL_GPU_SAMPLERADDRESSMODE_REPEAT;
        si.address_mode_v = (i & 2) ? SDL_GPU_SAMPLERADDRESSMODE_CLAMP_TO_EDGE : SDL_GPU_SAMPLERADDRESSMODE_REPEAT;
        si.address_mode_w = SDL_GPU_SAMPLERADDRESSMODE_REPEAT;
        s_samplers[i] = SDL_CreateGPUSampler(s_dev, &si);
        if (!s_samplers[i]) { fprintf(stderr, "[gpu] sampler create failed: %s\n", SDL_GetError()); return 0; }
    }

    /* white texture */
    uint32_t white = 0xFFFFFFFFu;
    s_whiteTex = port_gpu_create_texture_rgba(&white, 1, 1, 4);
    s_vkOk = 1;
    fprintf(stderr, "[gpu] SDL GPU initialized (%s)\n", SDL_GetGPUDeviceDriver(s_dev));
    return 1;
}

int port_gpu_begin_frame(int w, int h, uint32_t clearRGBA)
{
    if (!s_vkOk) return 0;
    if (!ensure_rt(w,h)) return 0;
    s_clearRGBA = clearRGBA;
    s_cpuVSize = 0;
    s_cpuISize = 0;
    s_cmdCount = 0;
    s_frameActive = 1;
    return 1;
}

static void push_draw(uint32_t vtxOffset, uint32_t idxOffset, uint32_t indexCount, uint32_t texId, int alphaBlend)
{
    if (s_cmdCount + 1 > s_cmdCap) {
        size_t ncap = s_cmdCap ? s_cmdCap*2 : 256;
        DrawCmd* n = (DrawCmd*)realloc(s_cmds, ncap*sizeof(DrawCmd));
        if (!n) return;
        s_cmds = n; s_cmdCap = ncap;
    }
    DrawCmd* c = &s_cmds[s_cmdCount++];
    c->vtxOffset = vtxOffset;
    c->idxOffset = idxOffset;
    c->indexCount = indexCount;
    c->texId = texId;
    c->alphaBlend = alphaBlend ? 1 : 0;
    c->depthMode = s_depthMode;
    c->samplerMode = sampler_mode();
}

int port_gpu_draw_indexed_tl(const void* verts, int vcount, const uint16_t* indices, int icount, uint32_t texId, int alphaBlend)
{
    if (!s_vkOk || !s_frameActive || !verts || vcount <= 0 || !indices || icount <= 0) return 0;
    size_t vbytes = (size_t)vcount * sizeof(VkVertex);
    size_t ibytes = (size_t)icount * sizeof(uint16_t);
    size_t voff = (s_cpuVSize + 15) & ~(size_t)15;
    size_t ioff = (s_cpuISize + 3) & ~(size_t)3;
    ensure_cpu_cap(&s_cpuV, &s_cpuVCap, voff + vbytes);
    ensure_cpu_cap(&s_cpuI, &s_cpuICap, ioff + ibytes);
    if (voff + vbytes > s_cpuVCap || ioff + ibytes > s_cpuICap) return 0;

    memcpy(s_cpuV + voff, verts, vbytes);
    /* swizzle BGRA->RGBA for SDL GPU UBYTE4_NORM and clear specular */
    for (int vi = 0; vi < vcount; vi++) {
        uint8_t* v = s_cpuV + voff + (size_t)vi * 32;
        uint8_t b = v[16], g = v[17], r = v[18], a = v[19];
        v[16] = r; v[17] = g; v[18] = b; v[19] = a;
        /* specular: bytes 20..23 */
        v[20] = 0; v[21] = 0; v[22] = 0; v[23] = 0;
    }
    memcpy(s_cpuI + ioff, indices, ibytes);

    push_draw((uint32_t)voff, (uint32_t)ioff, (uint32_t)icount, texId, alphaBlend);
    s_cpuVSize = voff + vbytes;
    s_cpuISize = ioff + ibytes;
    return 1;
}

void port_gpu_cancel_frame(void)
{
    if (!s_vkOk) return;
    s_frameActive = 0;
    s_cmdCount = 0;
    s_cpuVSize = 0;
    s_cpuISize = 0;
}

static int ensure_gpu_buffers(size_t vneed, size_t ineed)
{
    if (vneed > s_vcap) {
        size_t ncap = s_vcap ? s_vcap*2 : 4*1024*1024;
        while (ncap < vneed) ncap *= 2;
        if (s_vbuf) { SDL_ReleaseGPUBuffer(s_dev, s_vbuf); s_vbuf=NULL; }
        if (s_vtbuf) { SDL_ReleaseGPUTransferBuffer(s_dev, s_vtbuf); s_vtbuf=NULL; }
        SDL_GPUBufferCreateInfo bci; SDL_zero(bci); bci.usage = SDL_GPU_BUFFERUSAGE_VERTEX; bci.size = (Uint32)ncap;
        s_vbuf = SDL_CreateGPUBuffer(s_dev, &bci);
        SDL_GPUTransferBufferCreateInfo tb; SDL_zero(tb); tb.usage = SDL_GPU_TRANSFERBUFFERUSAGE_UPLOAD; tb.size = (Uint32)ncap;
        s_vtbuf = SDL_CreateGPUTransferBuffer(s_dev, &tb);
        s_vcap = ncap;
    }
    if (ineed > s_icap) {
        size_t ncap = s_icap ? s_icap*2 : 1024*1024;
        while (ncap < ineed) ncap *= 2;
        if (s_ibuf) { SDL_ReleaseGPUBuffer(s_dev, s_ibuf); s_ibuf=NULL; }
        if (s_itbuf) { SDL_ReleaseGPUTransferBuffer(s_dev, s_itbuf); s_itbuf=NULL; }
        SDL_GPUBufferCreateInfo bci; SDL_zero(bci); bci.usage = SDL_GPU_BUFFERUSAGE_INDEX; bci.size = (Uint32)ncap;
        s_ibuf = SDL_CreateGPUBuffer(s_dev, &bci);
        SDL_GPUTransferBufferCreateInfo tb; SDL_zero(tb); tb.usage = SDL_GPU_TRANSFERBUFFERUSAGE_UPLOAD; tb.size = (Uint32)ncap;
        s_itbuf = SDL_CreateGPUTransferBuffer(s_dev, &tb);
        s_icap = ncap;
    }
    return s_vbuf && s_vtbuf && s_ibuf && s_itbuf;
}

int port_gpu_end_frame_present(void)
{
    if (!s_vkOk || !s_frameActive) return 0;
    s_frameActive = 0;

    SDL_GPUCommandBuffer* cmd = SDL_AcquireGPUCommandBuffer(s_dev);
    if (!cmd) return 0;

    /* upload vertex/index data */
    if (s_cmdCount > 0 && s_cpuVSize > 0 && s_cpuISize > 0) {
        if (!ensure_gpu_buffers(s_cpuVSize, s_cpuISize)) { SDL_SubmitGPUCommandBuffer(cmd); return 0; }
        uint8_t* vmap = (uint8_t*)SDL_MapGPUTransferBuffer(s_dev, s_vtbuf, false);
        uint8_t* imap = (uint8_t*)SDL_MapGPUTransferBuffer(s_dev, s_itbuf, false);
        if (vmap) memcpy(vmap, s_cpuV, s_cpuVSize);
        if (imap) memcpy(imap, s_cpuI, s_cpuISize);
        SDL_UnmapGPUTransferBuffer(s_dev, s_vtbuf);
        SDL_UnmapGPUTransferBuffer(s_dev, s_itbuf);

        SDL_GPUCopyPass* copy = SDL_BeginGPUCopyPass(cmd);
        SDL_GPUTransferBufferLocation src; SDL_zero(src);
        SDL_GPUBufferRegion dst; SDL_zero(dst);
        src.transfer_buffer = s_vtbuf; src.offset = 0;
        dst.buffer = s_vbuf; dst.offset = 0; dst.size = (Uint32)s_cpuVSize;
        SDL_UploadToGPUBuffer(copy, &src, &dst, false);
        src.transfer_buffer = s_itbuf; src.offset = 0;
        dst.buffer = s_ibuf; dst.offset = 0; dst.size = (Uint32)s_cpuISize;
        SDL_UploadToGPUBuffer(copy, &src, &dst, false);
        SDL_EndGPUCopyPass(copy);
    }

    /* render to RT */
    SDL_GPUColorTargetInfo cti; SDL_zero(cti);
    cti.texture = s_rt;
    cti.load_op = SDL_GPU_LOADOP_CLEAR;
    cti.store_op = SDL_GPU_STOREOP_STORE;
    cti.clear_color.r = ((s_clearRGBA>>0)&0xFF)/255.0f;
    cti.clear_color.g = ((s_clearRGBA>>8)&0xFF)/255.0f;
    cti.clear_color.b = ((s_clearRGBA>>16)&0xFF)/255.0f;
    cti.clear_color.a = ((s_clearRGBA>>24)&0xFF)/255.0f;

    SDL_GPUDepthStencilTargetInfo dti; SDL_zero(dti);
    dti.texture = s_depth;
    dti.clear_depth = 1.0f;
    dti.load_op = SDL_GPU_LOADOP_CLEAR;
    dti.store_op = SDL_GPU_STOREOP_DONT_CARE;
    dti.stencil_load_op = SDL_GPU_LOADOP_DONT_CARE;
    dti.stencil_store_op = SDL_GPU_STOREOP_DONT_CARE;

    SDL_GPURenderPass* pass = SDL_BeginGPURenderPass(cmd, &cti, 1, &dti);
    if (pass) {
        SDL_GPUViewport vp; SDL_zero(vp);
        vp.x = 0; vp.y = 0; vp.w = (float)s_rtW; vp.h = (float)s_rtH; vp.min_depth = 0.0f; vp.max_depth = 1.0f;
        SDL_SetGPUViewport(pass, &vp);
        SDL_Rect sc = {0,0,s_rtW,s_rtH};
        SDL_SetGPUScissor(pass, &sc);

        for (size_t i=0;i<s_cmdCount;i++) {
            DrawCmd* dc = &s_cmds[i];
            SDL_GPUGraphicsPipeline* p = pick_pipeline(dc->depthMode, dc->alphaBlend);
            if (!p) continue;
            SDL_BindGPUGraphicsPipeline(pass, p);

            uint32_t texId = dc->texId;
            if (texId == 0 || texId >= 4096 || !s_textures[texId].used) texId = s_whiteTex;
            SDL_GPUTextureSamplerBinding tsb; SDL_zero(tsb);
            tsb.texture = s_textures[texId].tex ? s_textures[texId].tex : s_textures[s_whiteTex].tex;
            tsb.sampler = s_samplers[dc->samplerMode & 3];
            SDL_BindGPUFragmentSamplers(pass, 0, &tsb, 1);

            SDL_GPUBufferBinding vb; SDL_zero(vb); vb.buffer = s_vbuf; vb.offset = dc->vtxOffset;
            SDL_BindGPUVertexBuffers(pass, 0, &vb, 1);
            SDL_GPUBufferBinding ib; SDL_zero(ib); ib.buffer = s_ibuf; ib.offset = dc->idxOffset;
            SDL_BindGPUIndexBuffer(pass, &ib, SDL_GPU_INDEXELEMENTSIZE_16BIT);

            struct PushPC { float screen[2]; int useTex; int alphaBlend; } pc;
            pc.screen[0] = (float)s_rtW; pc.screen[1] = (float)s_rtH;
            pc.useTex = (dc->texId != 0); pc.alphaBlend = dc->alphaBlend ? 1 : 0;
            SDL_PushGPUVertexUniformData(cmd, 0, &pc, sizeof(pc));
            SDL_PushGPUFragmentUniformData(cmd, 0, &pc, sizeof(pc));

            SDL_DrawGPUIndexedPrimitives(pass, dc->indexCount, 1, 0, 0, 0);
        }
        SDL_EndGPURenderPass(pass);
    }

    /* blit to swapchain */
    SDL_GPUTexture* swap = NULL; Uint32 sw=0, sh=0;
    if (SDL_AcquireGPUSwapchainTexture(cmd, s_window, &swap, &sw, &sh)) {
        if (swap && sw > 0 && sh > 0) {
            SDL_GPUBlitInfo blit; SDL_zero(blit);
            blit.source.texture = s_rt;
            blit.source.w = (Uint32)s_rtW;
            blit.source.h = (Uint32)s_rtH;
            blit.destination.texture = swap;
            blit.destination.w = sw;
            blit.destination.h = sh;
            blit.load_op = SDL_GPU_LOADOP_DONT_CARE;
            blit.filter = SDL_GPU_FILTER_LINEAR;
            SDL_BlitGPUTexture(cmd, &blit);
        }
    }

    SDL_SubmitGPUCommandBuffer(cmd);
    return 1;
}

void port_gpu_present_565(const void* pixels, int w, int h, int pitch)
{
    if (!s_vkOk || !pixels || w <= 0 || h <= 0) return;

    static SDL_GPUTexture* tex = NULL;
    static SDL_GPUTransferBuffer* tb = NULL;
    static int tw=0, th=0;
    static Uint32 tsize=0;

    size_t size = (size_t)w * (size_t)h * 4;
    if (!tex || tw!=w || th!=h) {
        if (tex) SDL_ReleaseGPUTexture(s_dev, tex);
        if (tb) SDL_ReleaseGPUTransferBuffer(s_dev, tb);
        tex = NULL; tb = NULL; tsize = 0;
        SDL_GPUTextureCreateInfo tci; SDL_zero(tci);
        tci.type = SDL_GPU_TEXTURETYPE_2D;
        tci.format = SDL_GPU_TEXTUREFORMAT_R8G8B8A8_UNORM;
        tci.width = (Uint32)w; tci.height = (Uint32)h;
        tci.layer_count_or_depth = 1; tci.num_levels = 1;
        tci.sample_count = SDL_GPU_SAMPLECOUNT_1;
        tci.usage = SDL_GPU_TEXTUREUSAGE_SAMPLER;
        tex = SDL_CreateGPUTexture(s_dev, &tci);
        SDL_GPUTransferBufferCreateInfo tbci; SDL_zero(tbci);
        tbci.usage = SDL_GPU_TRANSFERBUFFERUSAGE_UPLOAD; tbci.size = (Uint32)size;
        tb = SDL_CreateGPUTransferBuffer(s_dev, &tbci);
        tw=w; th=h; tsize=(Uint32)size;
    }
    if (!tex || !tb) return;

    uint8_t* map = (uint8_t*)SDL_MapGPUTransferBuffer(s_dev, tb, false);
    if (!map) return;
    for (int y=0;y<h;y++){
        const uint16_t* row = (const uint16_t*)((const uint8_t*)pixels + y*pitch);
        uint8_t* out = map + (size_t)y*w*4;
        for (int x=0;x<w;x++){
            uint16_t c=row[x];
            out[x*4+0]=(uint8_t)(((c>>11)&0x1F)*255/31);
            out[x*4+1]=(uint8_t)(((c>>5)&0x3F)*255/63);
            out[x*4+2]=(uint8_t)((c&0x1F)*255/31);
            out[x*4+3]=255;
        }
    }
    SDL_UnmapGPUTransferBuffer(s_dev, tb);

    SDL_GPUCommandBuffer* cmd = SDL_AcquireGPUCommandBuffer(s_dev);
    if (!cmd) return;

    SDL_GPUCopyPass* copy = SDL_BeginGPUCopyPass(cmd);
    SDL_GPUTextureTransferInfo src; SDL_zero(src); src.transfer_buffer = tb;
    SDL_GPUTextureRegion dst; SDL_zero(dst); dst.texture = tex; dst.w=(Uint32)w; dst.h=(Uint32)h; dst.d=1;
    SDL_UploadToGPUTexture(copy, &src, &dst, false);
    SDL_EndGPUCopyPass(copy);

    SDL_GPUTexture* swap = NULL; Uint32 sw=0, sh=0;
    if (SDL_AcquireGPUSwapchainTexture(cmd, s_window, &swap, &sw, &sh)) {
        if (swap && sw > 0 && sh > 0) {
            SDL_GPUBlitInfo blit; SDL_zero(blit);
            blit.source.texture = tex; blit.source.w = (Uint32)w; blit.source.h = (Uint32)h;
            blit.destination.texture = swap; blit.destination.w = sw; blit.destination.h = sh;
            blit.load_op = SDL_GPU_LOADOP_DONT_CARE;
            blit.filter = SDL_GPU_FILTER_LINEAR;
            SDL_BlitGPUTexture(cmd, &blit);
        }
    }
    SDL_SubmitGPUCommandBuffer(cmd);
    (void)tsize;
}

void port_gpu_shutdown(void)
{
    if (!s_dev) return;
    SDL_WaitForGPUIdle(s_dev);
    destroy_rt();
    for (uint32_t i=1;i<4096;i++) destroy_texture_slot(i);
    if (s_vbuf) SDL_ReleaseGPUBuffer(s_dev, s_vbuf);
    if (s_ibuf) SDL_ReleaseGPUBuffer(s_dev, s_ibuf);
    if (s_vtbuf) SDL_ReleaseGPUTransferBuffer(s_dev, s_vtbuf);
    if (s_itbuf) SDL_ReleaseGPUTransferBuffer(s_dev, s_itbuf);
    for (int i=0;i<4;i++) if (s_samplers[i]) SDL_ReleaseGPUSampler(s_dev, s_samplers[i]);
    if (s_pipeBlendDepthWrite) SDL_ReleaseGPUGraphicsPipeline(s_dev, s_pipeBlendDepthWrite);
    if (s_pipeNoBlendDepthWrite) SDL_ReleaseGPUGraphicsPipeline(s_dev, s_pipeNoBlendDepthWrite);
    if (s_pipeBlendNoDepth) SDL_ReleaseGPUGraphicsPipeline(s_dev, s_pipeBlendNoDepth);
    if (s_pipeNoBlendNoDepth) SDL_ReleaseGPUGraphicsPipeline(s_dev, s_pipeNoBlendNoDepth);
    if (s_pipeBlendDepthTest) SDL_ReleaseGPUGraphicsPipeline(s_dev, s_pipeBlendDepthTest);
    if (s_pipeNoBlendDepthTest) SDL_ReleaseGPUGraphicsPipeline(s_dev, s_pipeNoBlendDepthTest);
    if (s_vs) SDL_ReleaseGPUShader(s_dev, s_vs);
    if (s_fs) SDL_ReleaseGPUShader(s_dev, s_fs);
    if (s_window) SDL_ReleaseWindowFromGPUDevice(s_dev, s_window);
    SDL_DestroyGPUDevice(s_dev);
    s_dev = NULL; s_window = NULL; s_vkOk = 0;
}
