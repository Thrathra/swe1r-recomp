// Initial values of retail globals, from SWEP1RCR.EXE (standalone/tools/gen_data_c.py).
// SWR_DATA(name) marks a global defined here; the standalone loader leaves it alone.
#include "swr_data.h"

#include "Dss/sithMessage.h"
#include "Dss/sithMulti.h"
#include "Engine/rdCamera.h"
#include "Engine/rdCanvas.h"
#include "Engine/rdClip.h"
#include "Engine/rdFont.h"
#include "Engine/rdLight.h"
#include "Engine/rdMaterial.h"
#include "Engine/rdPuppet.h"
#include "Engine/rdThing.h"
#include "Engine/rdroid.h"
#include "Engine/sithRender.h"
#include "FUN.h"
#include "General/stdBmp.h"
#include "General/stdColor.h"
#include "General/stdConffile.h"
#include "General/stdEffect.h"
#include "General/stdFileUtil.h"
#include "General/stdFnames.h"
#include "General/stdHashTable.h"
#include "General/stdLinkList.h"
#include "General/stdMath.h"
#include "General/stdMemory.h"
#include "General/stdString.h"
#include "General/utils.h"
#include "Gui/swrGui.h"
#include "Main/swrControl.h"
#include "Main/swrMain.h"
#include "Main/swrMain2.h"
#include "Platform/D3D/d3d.h"
#include "Platform/a3d.h"
#include "Platform/cifr.h"
#include "Platform/cstdlib.h"
#include "Platform/smush.h"
#include "Platform/std3D.h"
#include "Platform/stdControl.h"
#include "Platform/wuRegistry.h"
#include "Primitives/rdMath.h"
#include "Primitives/rdMatrix.h"
#include "Primitives/rdModel.h"
#include "Primitives/rdParticle.h"
#include "Primitives/rdPolyLine.h"
#include "Primitives/rdPrimit2.h"
#include "Primitives/rdPrimit3.h"
#include "Primitives/rdSprite.h"
#include "Primitives/rdVector.h"
#include "Raster/rdCache.h"
#include "Raster/rdFace.h"
#include "Swr/swrAssetBuffer.h"
#include "Swr/swrCam.h"
#include "Swr/swrConfig.h"
#include "Swr/swrDisplay.h"
#include "Swr/swrEvent.h"
#include "Swr/swrLoader.h"
#include "Swr/swrModel.h"
#include "Swr/swrMultiplayer.h"
#include "Swr/swrObj.h"
#include "Swr/swrPlayerHUD.h"
#include "Swr/swrRace.h"
#include "Swr/swrRender.h"
#include "Swr/swrSound.h"
#include "Swr/swrSpline.h"
#include "Swr/swrSprite.h"
#include "Swr/swrText.h"
#include "Swr/swrUI.h"
#include "Swr/swrViewport.h"
#include "Swr/swrWeather.h"
#include "Unknown/rdMatrixStack.h"
#include "Win95/DirectX.h"
#include "Win95/Window.h"
#include "Win95/std.h"
#include "Win95/stdComm.h"
#include "Win95/stdConsole.h"
#include "Win95/stdDisplay.h"
#include "data/swr_data.h"
#include "engine_config.h"
#include "generated/globals.h"
#include "hook_addresses.h"
#include "macros.h"
#include "main.h"
#include "stdPlatform.h"
#include "swr.h"
#include "swr_data_addr.h"
#include "triage.h"
#include "types.h"
#include "types_a3d.h"
#include "types_directx.h"
#include "types_enums.h"

// 0x004aca84, 0x21c bytes
#pragma push_macro("swrModel_collisionRayDistBias")
#undef swrModel_collisionRayDistBias
struct __attribute__((packed)) swr_own_swrModel_collisionRayDistBias {
    float swrModel_collisionRayDistBias;
    unsigned char DAT_004aca88[4];
    float DAT_004aca8c;
    unsigned char DAT_004aca90[4];
    float DAT_004aca94;
    unsigned char DAT_004aca98[8];
    float DAT_004acaa0;
    unsigned int DAT_004acaa4;
    float DAT_004acaa8[20];
    unsigned int DAT_004acaf8;
    float DAT_004acafc[2];
    unsigned int DAT_004acb04;
    float DAT_004acb08;
    unsigned int DAT_004acb0c;
    float DAT_004acb10[11];
    unsigned int DAT_004acb3c;
    float DAT_004acb40;
    unsigned int DAT_004acb44;
    float DAT_004acb48[3];
    unsigned int DAT_004acb54;
    float DAT_004acb58[8];
    unsigned char DAT_004acb78[4];
    float DAT_004acb7c[3];
    unsigned int DAT_004acb88;
    unsigned char DAT_004acb8c[4];
    float DAT_004acb90;
    unsigned char DAT_004acb94[4];
    unsigned int DAT_004acb98[2];
    unsigned char DAT_004acba0[8];
    unsigned int DAT_004acba8;
    unsigned char DAT_004acbac[8];
    unsigned int DAT_004acbb4;
    unsigned char DAT_004acbb8[4];
    float DAT_004acbbc;
    unsigned int DAT_004acbc0[4];
    unsigned char DAT_004acbd0[4];
    float DAT_004acbd4[3];
    unsigned char DAT_004acbe0[4];
    float DAT_004acbe4;
    unsigned char DAT_004acbe8[4];
    float DAT_004acbec;
    unsigned int DAT_004acbf0;
    char DAT_004acbf4[8];
    float DAT_004acbfc[3];
    unsigned char DAT_004acc08[4];
    float DAT_004acc0c[8];
    unsigned char DAT_004acc2c[8];
    float DAT_004acc34;
    unsigned char DAT_004acc38[4];
    float DAT_004acc3c[3];
    unsigned char DAT_004acc48[4];
    float DAT_004acc4c[12];
    unsigned char DAT_004acc7c[4];
    float DAT_004acc80[8];
} SWR_BLOCK(swr_own_swrModel_collisionRayDistBias) __attribute__((aligned(16))) = {
    .swrModel_collisionRayDistBias = -200.0f,
    .DAT_004aca8c = 1.0f,
    .DAT_004aca94 = 2.25f,
    .DAT_004acaa0 = 0.001f,
    .DAT_004acaa4 = 0x3ef3cf3e,
    .DAT_004acaa8 = {
        1.0f, 450.0f, 0.005f, 0.5f, 8.0f, 1.68f, 0.05f, 0.05f, 0.01f, 0.1f, 0.15f, 0.2f, 0.25f,
        116.0f, 1000.0f, 50.0f, 232.0f, 348.0f, 464.0f, 578.0f,
    },
    .DAT_004acaf8 = 0x3e0f5c28,
    .DAT_004acafc = {-0.86f, 5.0f},
    .DAT_004acb04 = 0x3e8f5c28,
    .DAT_004acb08 = -0.72f,
    .DAT_004acb0c = 0x3ed70a3e,
    .DAT_004acb10 = {-0.58f, 0.56f, -0.44f, 0.7f, -0.3f, 40.0f, 650.0f, 80.0f, 120.0f, 160.0f, 200.0f},
    .DAT_004acb3c = 0x3da3d708,
    .DAT_004acb40 = -0.92f,
    .DAT_004acb44 = 0x3e2e147c,
    .DAT_004acb48 = {-0.83f, 0.26f, -0.74f},
    .DAT_004acb54 = 0x3eb33334,
    .DAT_004acb58 = {-0.65f, 0.44f, -0.56f, 1.6f, 20.0f, 3.2f, 4.8f, 6.4f},
    .DAT_004acb7c = {0.3f, 0.4f, 0.45f},
    .DAT_004acb88 = 0x3b808081,
    .DAT_004acb90 = 32000.0f,
    .DAT_004acb98 = {0x55555555, 0x40e4d555},
    .DAT_004acba8 = 0x38000100,
    .DAT_004acbb4 = 0x40ef4000,
    .DAT_004acbbc = 1.875f,
    .DAT_004acbc0 = {0x55555555, 0xc0e4d555, 0x9999999a, 0x3fa99999},
    .DAT_004acbd4 = {2.0f, 64.0f, 0.015625f},
    .DAT_004acbe4 = 1.75f,
    .DAT_004acbec = 3.25f,
    .DAT_004acbf0 = 0xa3d70a3d,
    .DAT_004acbf4 = "p=\n@",
    .DAT_004acbfc = {1.0f, 0.001f, 1.0f},
    .DAT_004acc0c = {-2.0f, 5.0f, 180.0f, 360.0f, -180.0f, -360.0f, 80.0f, -80.0f},
    .DAT_004acc34 = -2.3125f,
    .DAT_004acc3c = {4.43f, 2.22f, 2.78f},
    .DAT_004acc4c = {1.26f, 0.24f, -0.46f, 0.26f, -3.64f, -0.31f, 1.04f, 2.08f, -1.08f, -0.08f, -1.66f, 2.15f},
    .DAT_004acc80 = {32000.0f, 1e-06f, -32000.0f, -1e-06f, 65536.0f, 0.5f, 1.0f, 10.0f},
};
_Static_assert(sizeof(struct swr_own_swrModel_collisionRayDistBias) == 0x21c, "swr_own_swrModel_collisionRayDistBias size");
_Static_assert(offsetof(struct swr_own_swrModel_collisionRayDistBias, swrModel_collisionRayDistBias) == 0x0, "swrModel_collisionRayDistBias");
#pragma pop_macro("swrModel_collisionRayDistBias")

// 0x004b7fa8, 0x8 bytes
#pragma push_macro("swrModel_GlobalAnimationSpeed")
#undef swrModel_GlobalAnimationSpeed
struct __attribute__((packed)) swr_own_swrModel_GlobalAnimationSpeed {
    float swrModel_GlobalAnimationSpeed;
    unsigned char DAT_004b7fac[0x4];
} SWR_BLOCK(swr_own_swrModel_GlobalAnimationSpeed) __attribute__((aligned(16))) = {
    .swrModel_GlobalAnimationSpeed = 1.0f,
};
_Static_assert(sizeof(struct swr_own_swrModel_GlobalAnimationSpeed) == 0x8, "swr_own_swrModel_GlobalAnimationSpeed size");
_Static_assert(offsetof(struct swr_own_swrModel_GlobalAnimationSpeed, swrModel_GlobalAnimationSpeed) == 0x0, "swrModel_GlobalAnimationSpeed");
#pragma pop_macro("swrModel_GlobalAnimationSpeed")

// 0x004c177c, 0x64 bytes
#pragma push_macro("swrModel_collisionNodeAnyMask")
#undef swrModel_collisionNodeAnyMask
struct __attribute__((packed)) swr_own_swrModel_collisionNodeAnyMask {
    int swrModel_collisionNodeAnyMask;
    unsigned int DAT_004c1780[3];
    char DAT_004c178c[12];
    char DAT_004c1798[16];
    char DAT_004c17a8[16];
    char DAT_004c17b8[16];
    char DAT_004c17c8[16];
    unsigned int DAT_004c17d8[2];
} SWR_BLOCK(swr_own_swrModel_collisionNodeAnyMask) __attribute__((aligned(16))) = {
    .swrModel_collisionNodeAnyMask = -1,
    .DAT_004c1780 = {0x8580637e, 0x93800880, 0x00009e80},
    .DAT_004c178c = "Version: %s",
    .DAT_004c1798 = "This file is Lu",
    .DAT_004c17a8 = "casArts Proprie",
    .DAT_004c17b8 = "tary and Confid",
    .DAT_004c17c8 = "GNOME 000      ",
    .DAT_004c17d8 = {0x0000ffff, 0x00000001},
};
_Static_assert(sizeof(struct swr_own_swrModel_collisionNodeAnyMask) == 0x64, "swr_own_swrModel_collisionNodeAnyMask size");
_Static_assert(offsetof(struct swr_own_swrModel_collisionNodeAnyMask, swrModel_collisionNodeAnyMask) == 0x0, "swrModel_collisionNodeAnyMask");
#pragma pop_macro("swrModel_collisionNodeAnyMask")

// 0x004c7c78, 0x64 bytes
#pragma push_macro("swrModel_poddCableRestLights")
#undef swrModel_poddCableRestLights
struct __attribute__((packed)) swr_own_swrModel_poddCableRestLights {
    rdVector4 swrModel_poddCableRestLights[6];
    unsigned int DAT_004c7cd8;
} SWR_BLOCK(swr_own_swrModel_poddCableRestLights) __attribute__((aligned(16))) = {
    .swrModel_poddCableRestLights = {
        {.x = 128.0f, .y = 128.0f, .z = 128.0f, .w = 255.0f},
        {.w = 255.0f}, {.w = 255.0f},
        {.x = 128.0f, .y = 128.0f, .z = 128.0f, .w = 255.0f},
        {.w = 255.0f}, {.w = 255.0f},
    },
    .DAT_004c7cd8 = 0x00000001,
};
_Static_assert(sizeof(struct swr_own_swrModel_poddCableRestLights) == 0x64, "swr_own_swrModel_poddCableRestLights size");
_Static_assert(offsetof(struct swr_own_swrModel_poddCableRestLights, swrModel_poddCableRestLights) == 0x0, "swrModel_poddCableRestLights");
#pragma pop_macro("swrModel_poddCableRestLights")

// 0x004d6c70, 0x8 bytes
#pragma push_macro("swrModel_lastMaterialSlot")
#undef swrModel_lastMaterialSlot
struct __attribute__((packed)) swr_own_swrModel_lastMaterialSlot {
    int swrModel_lastMaterialSlot;
    unsigned char DAT_004d6c74[0x4];
} SWR_BLOCK(swr_own_swrModel_lastMaterialSlot) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrModel_lastMaterialSlot) == 0x8, "swr_own_swrModel_lastMaterialSlot size");
_Static_assert(offsetof(struct swr_own_swrModel_lastMaterialSlot, swrModel_lastMaterialSlot) == 0x0, "swrModel_lastMaterialSlot");
#pragma pop_macro("swrModel_lastMaterialSlot")

// 0x0050c5dc, 0xc bytes
#pragma push_macro("swrModel_collisionNodeAllMask")
#undef swrModel_collisionNodeAllMask
struct __attribute__((packed)) swr_own_swrModel_collisionNodeAllMask {
    int swrModel_collisionNodeAllMask;
    unsigned char DAT_0050c5e0[0x8];
} SWR_BLOCK(swr_own_swrModel_collisionNodeAllMask) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrModel_collisionNodeAllMask) == 0xc, "swr_own_swrModel_collisionNodeAllMask size");
_Static_assert(offsetof(struct swr_own_swrModel_collisionNodeAllMask, swrModel_collisionNodeAllMask) == 0x0, "swrModel_collisionNodeAllMask");
#pragma pop_macro("swrModel_collisionNodeAllMask")

// 0x0050c630, 0x8 bytes
#pragma push_macro("swrModel_NumAlreadyByteSwappedMaterials")
#undef swrModel_NumAlreadyByteSwappedMaterials
struct __attribute__((packed)) swr_own_swrModel_NumAlreadyByteSwappedMaterials {
    int swrModel_NumAlreadyByteSwappedMaterials;
    unsigned char DAT_0050c634[0x4];
} SWR_BLOCK(swr_own_swrModel_NumAlreadyByteSwappedMaterials) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrModel_NumAlreadyByteSwappedMaterials) == 0x8, "swr_own_swrModel_NumAlreadyByteSwappedMaterials size");
_Static_assert(offsetof(struct swr_own_swrModel_NumAlreadyByteSwappedMaterials, swrModel_NumAlreadyByteSwappedMaterials) == 0x0, "swrModel_NumAlreadyByteSwappedMaterials");
#pragma pop_macro("swrModel_NumAlreadyByteSwappedMaterials")

// 0x0050ccd0, 0x10 bytes
#pragma push_macro("swrModel_closestPointDepth")
#undef swrModel_closestPointDepth
struct __attribute__((packed)) swr_own_swrModel_closestPointDepth {
    int swrModel_closestPointDepth;
    unsigned char DAT_0050ccd4[0xc];
} SWR_BLOCK(swr_own_swrModel_closestPointDepth) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrModel_closestPointDepth) == 0x10, "swr_own_swrModel_closestPointDepth size");
_Static_assert(offsetof(struct swr_own_swrModel_closestPointDepth, swrModel_closestPointDepth) == 0x0, "swrModel_closestPointDepth");
#pragma pop_macro("swrModel_closestPointDepth")

// 0x00e229c0, 0x10 bytes
#pragma push_macro("swrModel_closestPointNormal")
#undef swrModel_closestPointNormal
struct __attribute__((packed)) swr_own_swrModel_closestPointNormal {
    rdVector3 swrModel_closestPointNormal;
    unsigned char DAT_00e229cc[0x4];
} SWR_BLOCK(swr_own_swrModel_closestPointNormal) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrModel_closestPointNormal) == 0x10, "swr_own_swrModel_closestPointNormal size");
_Static_assert(offsetof(struct swr_own_swrModel_closestPointNormal, swrModel_closestPointNormal) == 0x0, "swrModel_closestPointNormal");
#pragma pop_macro("swrModel_closestPointNormal")

// 0x00e277e0, 0x20 bytes
#pragma push_macro("swrModel_beamTemplateNode")
#undef swrModel_beamTemplateNode
struct __attribute__((packed)) swr_own_swrModel_beamTemplateNode {
    swrModel_Node*swrModel_beamTemplateNode;
    unsigned char DAT_00e277e4[0x1c];
} SWR_BLOCK(swr_own_swrModel_beamTemplateNode) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrModel_beamTemplateNode) == 0x20, "swr_own_swrModel_beamTemplateNode size");
_Static_assert(offsetof(struct swr_own_swrModel_beamTemplateNode, swrModel_beamTemplateNode) == 0x0, "swrModel_beamTemplateNode");
#pragma pop_macro("swrModel_beamTemplateNode")

// 0x00e28964, 0x1c bytes
#pragma push_macro("swrModel_sparkTemplateNode")
#undef swrModel_sparkTemplateNode
struct __attribute__((packed)) swr_own_swrModel_sparkTemplateNode {
    swrModel_Node*swrModel_sparkTemplateNode;
    unsigned char DAT_00e28968[0x18];
} SWR_BLOCK(swr_own_swrModel_sparkTemplateNode) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrModel_sparkTemplateNode) == 0x1c, "swr_own_swrModel_sparkTemplateNode size");
_Static_assert(offsetof(struct swr_own_swrModel_sparkTemplateNode, swrModel_sparkTemplateNode) == 0x0, "swrModel_sparkTemplateNode");
#pragma pop_macro("swrModel_sparkTemplateNode")

// 0x00e68280, 0x2ee0 bytes
#pragma push_macro("swrModel_AlreadyByteSwappedMaterials")
#undef swrModel_AlreadyByteSwappedMaterials
struct __attribute__((packed)) swr_own_swrModel_AlreadyByteSwappedMaterials {
    swrModel_Material*swrModel_AlreadyByteSwappedMaterials[3000];
} SWR_BLOCK(swr_own_swrModel_AlreadyByteSwappedMaterials) __attribute__((aligned(16))) = {
    .swrModel_AlreadyByteSwappedMaterials = {0},
};
_Static_assert(sizeof(struct swr_own_swrModel_AlreadyByteSwappedMaterials) == 0x2ee0, "swr_own_swrModel_AlreadyByteSwappedMaterials size");
_Static_assert(offsetof(struct swr_own_swrModel_AlreadyByteSwappedMaterials, swrModel_AlreadyByteSwappedMaterials) == 0x0, "swrModel_AlreadyByteSwappedMaterials");
#pragma pop_macro("swrModel_AlreadyByteSwappedMaterials")

// 0x00e6b168, 0x18 bytes
#pragma push_macro("swrModel_SkipByteswapCollisionVertices")
#undef swrModel_SkipByteswapCollisionVertices
struct __attribute__((packed)) swr_own_swrModel_SkipByteswapCollisionVertices {
    int swrModel_SkipByteswapCollisionVertices;
    unsigned char DAT_00e6b16c[0x14];
} SWR_BLOCK(swr_own_swrModel_SkipByteswapCollisionVertices) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrModel_SkipByteswapCollisionVertices) == 0x18, "swr_own_swrModel_SkipByteswapCollisionVertices size");
_Static_assert(offsetof(struct swr_own_swrModel_SkipByteswapCollisionVertices, swrModel_SkipByteswapCollisionVertices) == 0x0, "swrModel_SkipByteswapCollisionVertices");
#pragma pop_macro("swrModel_SkipByteswapCollisionVertices")

// 0x00e90980, 0x2ee0 bytes
#pragma push_macro("swrModel_AlreadyByteSwappedMeshTextures")
#undef swrModel_AlreadyByteSwappedMeshTextures
struct __attribute__((packed)) swr_own_swrModel_AlreadyByteSwappedMeshTextures {
    swrModel_MaterialTexture*swrModel_AlreadyByteSwappedMeshTextures[3000];
} SWR_BLOCK(swr_own_swrModel_AlreadyByteSwappedMeshTextures) __attribute__((aligned(16))) = {
    .swrModel_AlreadyByteSwappedMeshTextures = {0},
};
_Static_assert(sizeof(struct swr_own_swrModel_AlreadyByteSwappedMeshTextures) == 0x2ee0, "swr_own_swrModel_AlreadyByteSwappedMeshTextures size");
_Static_assert(offsetof(struct swr_own_swrModel_AlreadyByteSwappedMeshTextures, swrModel_AlreadyByteSwappedMeshTextures) == 0x0, "swrModel_AlreadyByteSwappedMeshTextures");
#pragma pop_macro("swrModel_AlreadyByteSwappedMeshTextures")

// 0x00e95300, 0x2ee0 bytes
#pragma push_macro("swrModel_AlreadyByteSwappedMeshMaterials")
#undef swrModel_AlreadyByteSwappedMeshMaterials
struct __attribute__((packed)) swr_own_swrModel_AlreadyByteSwappedMeshMaterials {
    swrModel_MeshMaterial*swrModel_AlreadyByteSwappedMeshMaterials[3000];
} SWR_BLOCK(swr_own_swrModel_AlreadyByteSwappedMeshMaterials) __attribute__((aligned(16))) = {
    .swrModel_AlreadyByteSwappedMeshMaterials = {0},
};
_Static_assert(sizeof(struct swr_own_swrModel_AlreadyByteSwappedMeshMaterials) == 0x2ee0, "swr_own_swrModel_AlreadyByteSwappedMeshMaterials size");
_Static_assert(offsetof(struct swr_own_swrModel_AlreadyByteSwappedMeshMaterials, swrModel_AlreadyByteSwappedMeshMaterials) == 0x0, "swrModel_AlreadyByteSwappedMeshMaterials");
#pragma pop_macro("swrModel_AlreadyByteSwappedMeshMaterials")

// 0x00e98258, 0x8 bytes
#pragma push_macro("swrModel_collisionResultDist")
#undef swrModel_collisionResultDist
struct __attribute__((packed)) swr_own_swrModel_collisionResultDist {
    float swrModel_collisionResultDist;
    unsigned char DAT_00e9825c[0x4];
} SWR_BLOCK(swr_own_swrModel_collisionResultDist) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrModel_collisionResultDist) == 0x8, "swr_own_swrModel_collisionResultDist size");
_Static_assert(offsetof(struct swr_own_swrModel_collisionResultDist, swrModel_collisionResultDist) == 0x0, "swrModel_collisionResultDist");
#pragma pop_macro("swrModel_collisionResultDist")

// 0x00e98284, 0xc bytes
#pragma push_macro("swrModel_collisionCurrentMesh")
#undef swrModel_collisionCurrentMesh
struct __attribute__((packed)) swr_own_swrModel_collisionCurrentMesh {
    swrModel_Mesh*swrModel_collisionCurrentMesh;
    unsigned char DAT_00e98288[0x8];
} SWR_BLOCK(swr_own_swrModel_collisionCurrentMesh) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrModel_collisionCurrentMesh) == 0xc, "swr_own_swrModel_collisionCurrentMesh size");
_Static_assert(offsetof(struct swr_own_swrModel_collisionCurrentMesh, swrModel_collisionCurrentMesh) == 0x0, "swrModel_collisionCurrentMesh");
#pragma pop_macro("swrModel_collisionCurrentMesh")

// 0x00e98290, 0x10 bytes
#pragma push_macro("swrModel_collisionHitNormal")
#undef swrModel_collisionHitNormal
struct __attribute__((packed)) swr_own_swrModel_collisionHitNormal {
    rdVector3 swrModel_collisionHitNormal;
    unsigned char DAT_00e9829c[0x4];
} SWR_BLOCK(swr_own_swrModel_collisionHitNormal) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrModel_collisionHitNormal) == 0x10, "swr_own_swrModel_collisionHitNormal size");
_Static_assert(offsetof(struct swr_own_swrModel_collisionHitNormal, swrModel_collisionHitNormal) == 0x0, "swrModel_collisionHitNormal");
#pragma pop_macro("swrModel_collisionHitNormal")

// 0x00e985b0, 0x10 bytes
#pragma push_macro("swrModel_collisionSphereRadius")
#undef swrModel_collisionSphereRadius
struct __attribute__((packed)) swr_own_swrModel_collisionSphereRadius {
    float swrModel_collisionSphereRadius;
    unsigned char DAT_00e985b4[0xc];
} SWR_BLOCK(swr_own_swrModel_collisionSphereRadius) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrModel_collisionSphereRadius) == 0x10, "swr_own_swrModel_collisionSphereRadius size");
_Static_assert(offsetof(struct swr_own_swrModel_collisionSphereRadius, swrModel_collisionSphereRadius) == 0x0, "swrModel_collisionSphereRadius");
#pragma pop_macro("swrModel_collisionSphereRadius")

// 0x00e98e00, 0x10 bytes
#pragma push_macro("swrModel_collisionSlabMin")
#undef swrModel_collisionSlabMin
struct __attribute__((packed)) swr_own_swrModel_collisionSlabMin {
    float swrModel_collisionSlabMin;
    unsigned char DAT_00e98e04[0xc];
} SWR_BLOCK(swr_own_swrModel_collisionSlabMin) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrModel_collisionSlabMin) == 0x10, "swr_own_swrModel_collisionSlabMin size");
_Static_assert(offsetof(struct swr_own_swrModel_collisionSlabMin, swrModel_collisionSlabMin) == 0x0, "swrModel_collisionSlabMin");
#pragma pop_macro("swrModel_collisionSlabMin")

// 0x00e98e1c, 0x4 bytes
#pragma push_macro("swrModel_collisionUnkE1c")
#undef swrModel_collisionUnkE1c
struct __attribute__((packed)) swr_own_swrModel_collisionUnkE1c {
    short swrModel_collisionUnkE1c;
    unsigned char DAT_00e98e1e[0x2];
} SWR_BLOCK(swr_own_swrModel_collisionUnkE1c) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrModel_collisionUnkE1c) == 0x4, "swr_own_swrModel_collisionUnkE1c size");
_Static_assert(offsetof(struct swr_own_swrModel_collisionUnkE1c, swrModel_collisionUnkE1c) == 0x0, "swrModel_collisionUnkE1c");
#pragma pop_macro("swrModel_collisionUnkE1c")

// 0x00e98e20, 0x10 bytes
#pragma push_macro("swrModel_meshCollisionFaceCallback")
#undef swrModel_meshCollisionFaceCallback
struct __attribute__((packed)) swr_own_swrModel_meshCollisionFaceCallback {
    void (*swrModel_meshCollisionFaceCallback)(swrModel_CollisionVertex*,int16_t);
    unsigned char DAT_00e98e24[0xc];
} SWR_BLOCK(swr_own_swrModel_meshCollisionFaceCallback) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrModel_meshCollisionFaceCallback) == 0x10, "swr_own_swrModel_meshCollisionFaceCallback size");
_Static_assert(offsetof(struct swr_own_swrModel_meshCollisionFaceCallback, swrModel_meshCollisionFaceCallback) == 0x0, "swrModel_meshCollisionFaceCallback");
#pragma pop_macro("swrModel_meshCollisionFaceCallback")

// 0x00e98e30, 0x10 bytes
#pragma push_macro("swrModel_collisionSphereCenter")
#undef swrModel_collisionSphereCenter
struct __attribute__((packed)) swr_own_swrModel_collisionSphereCenter {
    rdVector3 swrModel_collisionSphereCenter;
    unsigned char DAT_00e98e3c[0x4];
} SWR_BLOCK(swr_own_swrModel_collisionSphereCenter) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrModel_collisionSphereCenter) == 0x10, "swr_own_swrModel_collisionSphereCenter size");
_Static_assert(offsetof(struct swr_own_swrModel_collisionSphereCenter, swrModel_collisionSphereCenter) == 0x0, "swrModel_collisionSphereCenter");
#pragma pop_macro("swrModel_collisionSphereCenter")

// 0x00e98e40, 0x20 bytes
#pragma push_macro("swrModel_collisionRayOrigin")
#undef swrModel_collisionRayOrigin
#pragma push_macro("swrModel_collisionRayDir")
#undef swrModel_collisionRayDir
#pragma push_macro("swrModel_collisionRayMaxDist")
#undef swrModel_collisionRayMaxDist
struct __attribute__((packed)) swr_own_swrModel_collisionRayOrigin {
    rdVector3 swrModel_collisionRayOrigin;
    rdVector3 swrModel_collisionRayDir;
    float swrModel_collisionRayMaxDist;
    unsigned char DAT_00e98e5c[0x4];
} SWR_BLOCK(swr_own_swrModel_collisionRayOrigin) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrModel_collisionRayOrigin) == 0x20, "swr_own_swrModel_collisionRayOrigin size");
_Static_assert(offsetof(struct swr_own_swrModel_collisionRayOrigin, swrModel_collisionRayOrigin) == 0x0, "swrModel_collisionRayOrigin");
_Static_assert(offsetof(struct swr_own_swrModel_collisionRayOrigin, swrModel_collisionRayDir) == 0xc, "swrModel_collisionRayDir");
_Static_assert(offsetof(struct swr_own_swrModel_collisionRayOrigin, swrModel_collisionRayMaxDist) == 0x18, "swrModel_collisionRayMaxDist");
#pragma pop_macro("swrModel_collisionRayMaxDist")
#pragma pop_macro("swrModel_collisionRayDir")
#pragma pop_macro("swrModel_collisionRayOrigin")

// 0x00e98e70, 0x10 bytes
#pragma push_macro("swrModel_collisionUnkE70")
#undef swrModel_collisionUnkE70
struct __attribute__((packed)) swr_own_swrModel_collisionUnkE70 {
    int swrModel_collisionUnkE70;
    unsigned char DAT_00e98e74[0xc];
} SWR_BLOCK(swr_own_swrModel_collisionUnkE70) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrModel_collisionUnkE70) == 0x10, "swr_own_swrModel_collisionUnkE70 size");
_Static_assert(offsetof(struct swr_own_swrModel_collisionUnkE70, swrModel_collisionUnkE70) == 0x0, "swrModel_collisionUnkE70");
#pragma pop_macro("swrModel_collisionUnkE70")

// 0x00ec8660, 0x40 bytes
#pragma push_macro("swrModel_slotMeshCount")
#undef swrModel_slotMeshCount
struct __attribute__((packed)) swr_own_swrModel_slotMeshCount {
    int swrModel_slotMeshCount[10];
    unsigned char DAT_00ec8688[0x18];
} SWR_BLOCK(swr_own_swrModel_slotMeshCount) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrModel_slotMeshCount) == 0x40, "swr_own_swrModel_slotMeshCount size");
_Static_assert(offsetof(struct swr_own_swrModel_slotMeshCount, swrModel_slotMeshCount) == 0x0, "swrModel_slotMeshCount");
#pragma pop_macro("swrModel_slotMeshCount")

// 0x004b4760
int SWR_DATA(swrModel_slotMeshIndexBase)[5] = {0, 100, 4000, 5000, 6000};

// 0x004c1774
int SWR_DATA(swrModel_collisionAcceptFrontFaces) = 1;

// 0x004c1778
int SWR_DATA(swrModel_collisionSphereAcceptBackFaces) = 1;

// 0x004c7c30
rdVector3 SWR_DATA(swrModel_poddCableRestVertices)[6] = {
    {0}, {.x = 20.0f, .z = -20.0f}, {.x = -20.0f, .z = -20.0f}, {.y = -100.0f},
    {.x = 20.0f, .y = -100.0f, .z = -20.0f}, {.x = -20.0f, .y = -100.0f, .z = -20.0f},
};

// 0x0050c5c8
int SWR_DATA(swrModel_collisionForceBothFaces);

// 0x0050c5cc
int SWR_DATA(swrModel_collisionAcceptBackFaces);

// 0x0050c5d4
int SWR_DATA(swrModel_collisionContactLogCount);

// 0x0050c5d8
int SWR_DATA(swrModel_collisionContactLogEnabled);

// 0x0050c628
int SWR_DATA(swrModel_NumAlreadyByteSwappedMeshMaterials);

// 0x0050c62c
int SWR_DATA(swrModel_NumAlreadyByteSwappedMeshTextures);

// 0x0050c96c
int SWR_DATA(swrModel_tileReadOneRowUp);

// 0x0050cccc
int SWR_DATA(swrModel_closestPointMaxDepth);

// 0x0050ccf8
swrModel_Node*SWR_DATA(swrModel_Node1);

// 0x0050ccfc
swrModel_Node*SWR_DATA(swrModel_Node2);

// 0x0050cd00
swrModel_Node*SWR_DATA(swrModel_Node3);

// 0x0050cd04
swrModel_Node*SWR_DATA(swrModel_Node4);

// 0x00e229d0
rdVector3 SWR_DATA(swrModel_closestPoint);

// 0x00e229dc
swrModel_Node**SWR_DATA(swrModel_closestPointChainOut);

// 0x00e229e0
swrModel_Node*SWR_DATA(swrModel_closestPointNodeStack)[20];

// 0x00e98250
int SWR_DATA(swrModel_collisionUnk250);

// 0x00e98254
swrModel_Node*SWR_DATA(swrModel_collisionResultNode);

// 0x00e98260
rdVector3 SWR_DATA(swrModel_collisionRayBBoxMax);

// 0x00e9826c
float SWR_DATA(swrModel_collisionSlabMaxWorld);

// 0x00e98270
rdVector3 SWR_DATA(swrModel_collisionRayBBoxMin);

// 0x00e9827c
float SWR_DATA(swrModel_collisionSlabMax);

// 0x00e98280
float SWR_DATA(swrModel_collisionSlabMinWorld);

// 0x00e982a0
rdVector3 SWR_DATA(swrModel_collisionContactLog)[64];

// 0x00e985a0
rdVector3 SWR_DATA(swrModel_collisionSweepAxis);

// 0x00e985ac
void (*SWR_DATA(swrModel_meshCollisionFaceCallbackIndexed))(swrModel_CollisionVertex*,int16_t,uint16_t*);

// 0x00e98e10
rdVector3 SWR_DATA(swrModel_collisionSweepAxisWorld);

// 0x00e98e60
rdVector3 SWR_DATA(swrModel_collisionHitPoint);

// 0x00e98e6c
float SWR_DATA(swrModel_collisionSphereRadiusSq);

// 0x00ec85c0
int SWR_DATA(swrModel_slotMaterialCount)[10];
