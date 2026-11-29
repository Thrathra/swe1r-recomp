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

// 0x004ae8c0, 0x5f0 bytes
#pragma push_macro("std3D_cfRGB4444")
#undef std3D_cfRGB4444
struct __attribute__((packed)) swr_own_std3D_cfRGB4444 {
    ColorInfo std3D_cfRGB4444;
    unsigned char DAT_004ae8f8[4];
    void* DAT_004ae8fc;
    unsigned int DAT_004ae900;
    void* DAT_004ae904;
    unsigned int DAT_004ae908;
    void* DAT_004ae90c;
    unsigned int DAT_004ae910;
    void* DAT_004ae914;
    unsigned int DAT_004ae918;
    void* DAT_004ae91c;
    unsigned int DAT_004ae920;
    void* DAT_004ae924;
    unsigned int DAT_004ae928;
    void* DAT_004ae92c;
    unsigned int DAT_004ae930;
    void* DAT_004ae934;
    unsigned int DAT_004ae938;
    void* DAT_004ae93c;
    unsigned int DAT_004ae940;
    void* DAT_004ae944;
    unsigned int DAT_004ae948;
    void* DAT_004ae94c;
    unsigned int DAT_004ae950;
    void* DAT_004ae954;
    unsigned int DAT_004ae958;
    void* DAT_004ae95c;
    unsigned int DAT_004ae960;
    void* DAT_004ae964;
    unsigned int DAT_004ae968;
    void* DAT_004ae96c;
    unsigned int DAT_004ae970;
    void* DAT_004ae974;
    unsigned int DAT_004ae978;
    void* DAT_004ae97c;
    unsigned int DAT_004ae980;
    void* DAT_004ae984;
    unsigned int DAT_004ae988;
    void* DAT_004ae98c;
    unsigned int DAT_004ae990;
    void* DAT_004ae994;
    unsigned int DAT_004ae998;
    void* DAT_004ae99c;
    unsigned int DAT_004ae9a0;
    void* DAT_004ae9a4;
    unsigned int DAT_004ae9a8;
    void* DAT_004ae9ac;
    unsigned int DAT_004ae9b0;
    void* DAT_004ae9b4;
    unsigned int DAT_004ae9b8;
    void* DAT_004ae9bc;
    unsigned int DAT_004ae9c0;
    void* DAT_004ae9c4;
    unsigned int DAT_004ae9c8;
    void* DAT_004ae9cc;
    unsigned int DAT_004ae9d0;
    void* DAT_004ae9d4;
    unsigned int DAT_004ae9d8;
    void* DAT_004ae9dc;
    unsigned int DAT_004ae9e0;
    void* DAT_004ae9e4;
    unsigned int DAT_004ae9e8;
    void* DAT_004ae9ec;
    unsigned int DAT_004ae9f0;
    void* DAT_004ae9f4;
    unsigned int DAT_004ae9f8;
    void* DAT_004ae9fc;
    unsigned int DAT_004aea00;
    void* DAT_004aea04;
    unsigned int DAT_004aea08;
    void* DAT_004aea0c;
    unsigned int DAT_004aea10;
    void* DAT_004aea14;
    unsigned int DAT_004aea18;
    void* DAT_004aea1c;
    unsigned int DAT_004aea20;
    void* DAT_004aea24;
    unsigned int DAT_004aea28;
    void* DAT_004aea2c;
    unsigned int DAT_004aea30;
    void* DAT_004aea34;
    unsigned int DAT_004aea38;
    void* DAT_004aea3c;
    unsigned int DAT_004aea40;
    void* DAT_004aea44;
    unsigned int DAT_004aea48;
    void* DAT_004aea4c;
    unsigned int DAT_004aea50;
    void* DAT_004aea54;
    unsigned int DAT_004aea58;
    void* DAT_004aea5c;
    unsigned int DAT_004aea60;
    void* DAT_004aea64;
    unsigned int DAT_004aea68;
    void* DAT_004aea6c;
    unsigned int DAT_004aea70;
    void* DAT_004aea74;
    unsigned int DAT_004aea78;
    void* DAT_004aea7c;
    unsigned int DAT_004aea80;
    void* DAT_004aea84;
    unsigned int DAT_004aea88;
    void* DAT_004aea8c;
    unsigned int DAT_004aea90;
    void* DAT_004aea94;
    unsigned int DAT_004aea98;
    void* DAT_004aea9c;
    unsigned int DAT_004aeaa0;
    void* DAT_004aeaa4;
    unsigned int DAT_004aeaa8;
    void* DAT_004aeaac;
    unsigned int DAT_004aeab0;
    void* DAT_004aeab4;
    unsigned int DAT_004aeab8;
    void* DAT_004aeabc;
    unsigned int DAT_004aeac0;
    void* DAT_004aeac4;
    unsigned int DAT_004aeac8;
    void* DAT_004aeacc;
    unsigned int DAT_004aead0;
    void* DAT_004aead4;
    unsigned int DAT_004aead8;
    void* DAT_004aeadc;
    unsigned int DAT_004aeae0;
    void* DAT_004aeae4;
    unsigned int DAT_004aeae8;
    void* DAT_004aeaec;
    unsigned int DAT_004aeaf0;
    void* DAT_004aeaf4;
    unsigned int DAT_004aeaf8;
    void* DAT_004aeafc;
    unsigned int DAT_004aeb00;
    void* DAT_004aeb04;
    unsigned int DAT_004aeb08;
    void* DAT_004aeb0c;
    unsigned int DAT_004aeb10;
    void* DAT_004aeb14;
    unsigned int DAT_004aeb18;
    void* DAT_004aeb1c;
    unsigned int DAT_004aeb20;
    void* DAT_004aeb24;
    unsigned int DAT_004aeb28;
    void* DAT_004aeb2c;
    unsigned int DAT_004aeb30;
    void* DAT_004aeb34;
    unsigned int DAT_004aeb38;
    void* DAT_004aeb3c;
    unsigned int DAT_004aeb40;
    void* DAT_004aeb44;
    unsigned int DAT_004aeb48;
    void* DAT_004aeb4c;
    unsigned int DAT_004aeb50;
    void* DAT_004aeb54;
    unsigned int DAT_004aeb58;
    void* DAT_004aeb5c;
    unsigned int DAT_004aeb60;
    void* DAT_004aeb64;
    unsigned int DAT_004aeb68;
    void* DAT_004aeb6c;
    unsigned int DAT_004aeb70;
    void* DAT_004aeb74;
    unsigned int DAT_004aeb78;
    void* DAT_004aeb7c;
    unsigned int DAT_004aeb80;
    void* DAT_004aeb84;
    unsigned int DAT_004aeb88;
    void* DAT_004aeb8c;
    unsigned int DAT_004aeb90;
    void* DAT_004aeb94;
    unsigned int DAT_004aeb98;
    void* DAT_004aeb9c;
    unsigned int DAT_004aeba0;
    void* DAT_004aeba4;
    unsigned int DAT_004aeba8;
    void* DAT_004aebac;
    unsigned int DAT_004aebb0;
    void* DAT_004aebb4;
    unsigned int DAT_004aebb8;
    void* DAT_004aebbc;
    unsigned int DAT_004aebc0;
    void* DAT_004aebc4;
    unsigned int DAT_004aebc8;
    void* DAT_004aebcc;
    unsigned int DAT_004aebd0;
    void* DAT_004aebd4;
    unsigned int DAT_004aebd8;
    void* DAT_004aebdc;
    unsigned int DAT_004aebe0;
    void* DAT_004aebe4;
    unsigned int DAT_004aebe8;
    void* DAT_004aebec;
    unsigned int DAT_004aebf0;
    void* DAT_004aebf4;
    unsigned int DAT_004aebf8;
    void* DAT_004aebfc;
    unsigned int DAT_004aec00;
    void* DAT_004aec04;
    unsigned int DAT_004aec08;
    void* DAT_004aec0c;
    unsigned int DAT_004aec10;
    void* DAT_004aec14;
    unsigned int DAT_004aec18;
    void* DAT_004aec1c;
    unsigned int DAT_004aec20;
    void* DAT_004aec24;
    unsigned int DAT_004aec28;
    void* DAT_004aec2c;
    unsigned int DAT_004aec30;
    void* DAT_004aec34;
    unsigned int DAT_004aec38;
    void* DAT_004aec3c;
    unsigned int DAT_004aec40;
    void* DAT_004aec44;
    unsigned int DAT_004aec48;
    void* DAT_004aec4c;
    unsigned int DAT_004aec50;
    void* DAT_004aec54;
    unsigned int DAT_004aec58;
    void* DAT_004aec5c;
    unsigned int DAT_004aec60;
    void* DAT_004aec64;
    unsigned int DAT_004aec68;
    void* DAT_004aec6c;
    unsigned int DAT_004aec70;
    void* DAT_004aec74;
    unsigned int DAT_004aec78;
    void* DAT_004aec7c;
    unsigned int DAT_004aec80;
    void* DAT_004aec84;
    unsigned int DAT_004aec88;
    void* DAT_004aec8c;
    unsigned int DAT_004aec90;
    void* DAT_004aec94;
    unsigned int DAT_004aec98;
    void* DAT_004aec9c;
    unsigned int DAT_004aeca0;
    void* DAT_004aeca4;
    unsigned int DAT_004aeca8;
    void* DAT_004aecac;
    unsigned int DAT_004aecb0;
    void* DAT_004aecb4;
    unsigned int DAT_004aecb8;
    void* DAT_004aecbc;
    unsigned int DAT_004aecc0;
    void* DAT_004aecc4;
    unsigned int DAT_004aecc8;
    void* DAT_004aeccc;
    unsigned int DAT_004aecd0;
    void* DAT_004aecd4;
    unsigned int DAT_004aecd8;
    void* DAT_004aecdc;
    unsigned int DAT_004aece0;
    void* DAT_004aece4;
    unsigned int DAT_004aece8;
    void* DAT_004aecec;
    unsigned int DAT_004aecf0;
    void* DAT_004aecf4;
    unsigned int DAT_004aecf8;
    void* DAT_004aecfc;
    unsigned int DAT_004aed00;
    void* DAT_004aed04;
    unsigned int DAT_004aed08;
    void* DAT_004aed0c;
    unsigned int DAT_004aed10;
    void* DAT_004aed14;
    unsigned int DAT_004aed18;
    void* DAT_004aed1c;
    unsigned int DAT_004aed20;
    void* DAT_004aed24;
    unsigned int DAT_004aed28;
    void* DAT_004aed2c;
    unsigned int DAT_004aed30;
    void* DAT_004aed34;
    unsigned int DAT_004aed38;
    void* DAT_004aed3c;
    unsigned int DAT_004aed40;
    void* DAT_004aed44;
    unsigned int DAT_004aed48;
    void* DAT_004aed4c;
    unsigned int DAT_004aed50;
    void* DAT_004aed54;
    unsigned int DAT_004aed58;
    void* DAT_004aed5c;
    unsigned int DAT_004aed60;
    void* DAT_004aed64;
    unsigned int DAT_004aed68;
    void* DAT_004aed6c;
    unsigned int DAT_004aed70;
    void* DAT_004aed74;
    unsigned int DAT_004aed78;
    void* DAT_004aed7c;
    unsigned int DAT_004aed80;
    void* DAT_004aed84;
    unsigned int DAT_004aed88;
    void* DAT_004aed8c;
    unsigned int DAT_004aed90;
    void* DAT_004aed94;
    unsigned int DAT_004aed98;
    void* DAT_004aed9c;
    unsigned int DAT_004aeda0;
    void* DAT_004aeda4;
    unsigned int DAT_004aeda8;
    void* DAT_004aedac;
    unsigned int DAT_004aedb0;
    void* DAT_004aedb4;
    unsigned int DAT_004aedb8;
    void* DAT_004aedbc;
    unsigned int DAT_004aedc0;
    void* DAT_004aedc4;
    unsigned int DAT_004aedc8;
    void* DAT_004aedcc;
    unsigned int DAT_004aedd0;
    void* DAT_004aedd4;
    unsigned int DAT_004aedd8;
    void* DAT_004aeddc;
    unsigned int DAT_004aede0;
    void* DAT_004aede4;
    unsigned int DAT_004aede8;
    void* DAT_004aedec;
    unsigned int DAT_004aedf0;
    void* DAT_004aedf4;
    unsigned int DAT_004aedf8;
    void* DAT_004aedfc;
    unsigned int DAT_004aee00;
    void* DAT_004aee04;
    unsigned int DAT_004aee08;
    void* DAT_004aee0c;
    unsigned int DAT_004aee10;
    void* DAT_004aee14;
    unsigned int DAT_004aee18;
    void* DAT_004aee1c;
    unsigned int DAT_004aee20;
    void* DAT_004aee24;
    unsigned int DAT_004aee28;
    void* DAT_004aee2c;
    unsigned int DAT_004aee30;
    void* DAT_004aee34;
    unsigned int DAT_004aee38;
    void* DAT_004aee3c;
    unsigned int DAT_004aee40;
    void* DAT_004aee44;
    unsigned int DAT_004aee48;
    void* DAT_004aee4c;
    unsigned int DAT_004aee50;
    void* DAT_004aee54;
    unsigned int DAT_004aee58;
    void* DAT_004aee5c;
    unsigned int DAT_004aee60;
    void* DAT_004aee64;
    unsigned int DAT_004aee68;
    void* DAT_004aee6c;
    unsigned int DAT_004aee70;
    void* DAT_004aee74;
    unsigned int DAT_004aee78;
    void* DAT_004aee7c;
    unsigned int DAT_004aee80;
    void* DAT_004aee84;
    unsigned int DAT_004aee88;
    void* DAT_004aee8c;
    unsigned int DAT_004aee90;
    void* DAT_004aee94;
    float DAT_004aee98[5];
    unsigned char DAT_004aeeac[4];
} SWR_BLOCK(swr_own_std3D_cfRGB4444) __attribute__((aligned(16))) = {
    .std3D_cfRGB4444 = {
        .colorMode = T_STDCOLOR_RGBA, .bpp = 16, .redBPP = 4, .greenBPP = 4, .blueBPP = 4,
        .redPosShift = 12, .greenPosShift = 8, .bluePosShift = 4, .RedShr = 4, .GreenShr = 4,
        .BlueShr = 4, .alphaBPP = 4, .AlphaShr = 4,
    },
    .DAT_004ae8fc = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x11e8) /* "D3D_OK" */,
    .DAT_004ae900 = 0x887602bc,
    .DAT_004ae904 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x11d0) /* "D3DERR_BADMAJORVERSION" */,
    .DAT_004ae908 = 0x887602bd,
    .DAT_004ae90c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x11b8) /* "D3DERR_BADMINORVERSION" */,
    .DAT_004ae910 = 0x887602c1,
    .DAT_004ae914 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x11a0) /* "D3DERR_INVALID_DEVICE" */,
    .DAT_004ae918 = 0x887602c2,
    .DAT_004ae91c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x118c) /* "D3DERR_INITFAILED" */,
    .DAT_004ae920 = 0x887602c3,
    .DAT_004ae924 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x1174) /* "D3DERR_DEVICEAGGREGATED" */,
    .DAT_004ae928 = 0x887602c6,
    .DAT_004ae92c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x1154) /* "D3DERR_EXECUTE_CREATE_FAILED" */,
    .DAT_004ae930 = 0x887602c7,
    .DAT_004ae934 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x1134) /* "D3DERR_EXECUTE_DESTROY_FAILED" */,
    .DAT_004ae938 = 0x887602c8,
    .DAT_004ae93c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x1118) /* "D3DERR_EXECUTE_LOCK_FAILED" */,
    .DAT_004ae940 = 0x887602c9,
    .DAT_004ae944 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x10f8) /* "D3DERR_EXECUTE_UNLOCK_FAILED" */,
    .DAT_004ae948 = 0x887602ca,
    .DAT_004ae94c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x10e0) /* "D3DERR_EXECUTE_LOCKED" */,
    .DAT_004ae950 = 0x887602cb,
    .DAT_004ae954 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x10c4) /* "D3DERR_EXECUTE_NOT_LOCKED" */,
    .DAT_004ae958 = 0x887602cc,
    .DAT_004ae95c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x10ac) /* "D3DERR_EXECUTE_FAILED" */,
    .DAT_004ae960 = 0x887602cd,
    .DAT_004ae964 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x108c) /* "D3DERR_EXECUTE_CLIPPED_FAILED" */,
    .DAT_004ae968 = 0x887602d0,
    .DAT_004ae96c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x1070) /* "D3DERR_TEXTURE_NO_SUPPORT" */,
    .DAT_004ae970 = 0x887602d1,
    .DAT_004ae974 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x1050) /* "D3DERR_TEXTURE_CREATE_FAILED" */,
    .DAT_004ae978 = 0x887602d2,
    .DAT_004ae97c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x1030) /* "D3DERR_TEXTURE_DESTROY_FAILED" */,
    .DAT_004ae980 = 0x887602d3,
    .DAT_004ae984 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x1014) /* "D3DERR_TEXTURE_LOCK_FAILED" */,
    .DAT_004ae988 = 0x887602d4,
    .DAT_004ae98c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0xff4) /* "D3DERR_TEXTURE_UNLOCK_FAILED" */,
    .DAT_004ae990 = 0x887602d5,
    .DAT_004ae994 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0xfd8) /* "D3DERR_TEXTURE_LOAD_FAILED" */,
    .DAT_004ae998 = 0x887602d6,
    .DAT_004ae99c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0xfbc) /* "D3DERR_TEXTURE_SWAP_FAILED" */,
    .DAT_004ae9a0 = 0x887602d7,
    .DAT_004ae9a4 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0xfa4) /* "D3DERR_TEXTURE_LOCKED" */,
    .DAT_004ae9a8 = 0x887602d8,
    .DAT_004ae9ac = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0xf88) /* "D3DERR_TEXTURE_NOT_LOCKED" */,
    .DAT_004ae9b0 = 0x887602d9,
    .DAT_004ae9b4 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0xf68) /* "D3DERR_TEXTURE_GETSURF_FAILED" */,
    .DAT_004ae9b8 = 0x887602da,
    .DAT_004ae9bc = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0xf4c) /* "D3DERR_MATRIX_CREATE_FAILED" */,
    .DAT_004ae9c0 = 0x887602db,
    .DAT_004ae9c4 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0xf2c) /* "D3DERR_MATRIX_DESTROY_FAILED" */,
    .DAT_004ae9c8 = 0x887602dc,
    .DAT_004ae9cc = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0xf0c) /* "D3DERR_MATRIX_SETDATA_FAILED" */,
    .DAT_004ae9d0 = 0x887602dd,
    .DAT_004ae9d4 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0xeec) /* "D3DERR_MATRIX_GETDATA_FAILED" */,
    .DAT_004ae9d8 = 0x887602de,
    .DAT_004ae9dc = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0xecc) /* "D3DERR_SETVIEWPORTDATA_FAILED" */,
    .DAT_004ae9e0 = 0x887602df,
    .DAT_004ae9e4 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0xeac) /* "D3DERR_INVALIDCURRENTVIEWPORT" */,
    .DAT_004ae9e8 = 0x887602e0,
    .DAT_004ae9ec = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0xe90) /* "D3DERR_INVALIDPRIMITIVETYPE" */,
    .DAT_004ae9f0 = 0x887602e1,
    .DAT_004ae9f4 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0xe74) /* "D3DERR_INVALIDVERTEXTYPE" */,
    .DAT_004ae9f8 = 0x887602e2,
    .DAT_004ae9fc = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0xe5c) /* "D3DERR_TEXTURE_BADSIZE" */,
    .DAT_004aea00 = 0x887602e3,
    .DAT_004aea04 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0xe40) /* "D3DERR_INVALIDRAMPTEXTURE" */,
    .DAT_004aea08 = 0x887602e4,
    .DAT_004aea0c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0xe20) /* "D3DERR_MATERIAL_CREATE_FAILED" */,
    .DAT_004aea10 = 0x887602e5,
    .DAT_004aea14 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0xe00) /* "D3DERR_MATERIAL_DESTROY_FAILED" */,
    .DAT_004aea18 = 0x887602e6,
    .DAT_004aea1c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0xde0) /* "D3DERR_MATERIAL_SETDATA_FAILED" */,
    .DAT_004aea20 = 0x887602e7,
    .DAT_004aea24 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0xdc0) /* "D3DERR_MATERIAL_GETDATA_FAILED" */,
    .DAT_004aea28 = 0x887602e8,
    .DAT_004aea2c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0xda8) /* "D3DERR_INVALIDPALETTE" */,
    .DAT_004aea30 = 0x887602e9,
    .DAT_004aea34 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0xd88) /* "D3DERR_ZBUFF_NEEDS_SYSTEMMEMORY" */,
    .DAT_004aea38 = 0x887602ea,
    .DAT_004aea3c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0xd68) /* "D3DERR_ZBUFF_NEEDS_VIDEOMEMORY" */,
    .DAT_004aea40 = 0x887602eb,
    .DAT_004aea44 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0xd4c) /* "D3DERR_SURFACENOTINVIDMEM" */,
    .DAT_004aea48 = 0x887602ee,
    .DAT_004aea4c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0xd34) /* "D3DERR_LIGHT_SET_FAILED" */,
    .DAT_004aea50 = 0x887602ef,
    .DAT_004aea54 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0xd1c) /* "D3DERR_LIGHTHASVIEWPORT" */,
    .DAT_004aea58 = 0x887602f0,
    .DAT_004aea5c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0xcfc) /* "D3DERR_LIGHTNOTINTHISVIEWPORT" */,
    .DAT_004aea60 = 0x887602f8,
    .DAT_004aea64 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0xce4) /* "D3DERR_SCENE_IN_SCENE" */,
    .DAT_004aea68 = 0x887602f9,
    .DAT_004aea6c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0xcc8) /* "D3DERR_SCENE_NOT_IN_SCENE" */,
    .DAT_004aea70 = 0x887602fa,
    .DAT_004aea74 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0xcac) /* "D3DERR_SCENE_BEGIN_FAILED" */,
    .DAT_004aea78 = 0x887602fb,
    .DAT_004aea7c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0xc94) /* "D3DERR_SCENE_END_FAILED" */,
    .DAT_004aea80 = 0x88760302,
    .DAT_004aea84 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0xc84) /* "D3DERR_INBEGIN" */,
    .DAT_004aea88 = 0x88760303,
    .DAT_004aea8c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0xc70) /* "D3DERR_NOTINBEGIN" */,
    .DAT_004aea90 = 0x88760304,
    .DAT_004aea94 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0xc5c) /* "D3DERR_NOVIEWPORTS" */,
    .DAT_004aea98 = 0x88760305,
    .DAT_004aea9c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0xc40) /* "D3DERR_VIEWPORTDATANOTSET" */,
    .DAT_004aeaa0 = 0x88760306,
    .DAT_004aeaa4 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0xc24) /* "D3DERR_VIEWPORTHASNODEVICE" */,
    .DAT_004aeaa8 = 0x88760307,
    .DAT_004aeaac = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0xc08) /* "D3DERR_NOCURRENTVIEWPORT" */,
    .DAT_004aeab0 = 0x88760800,
    .DAT_004aeab4 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0xbec) /* "D3DERR_INVALIDVERTEXFORMAT" */,
    .DAT_004aeab8 = 0x88760802,
    .DAT_004aeabc = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0xbd4) /* "D3DERR_COLORKEYATTACHED" */,
    .DAT_004aeac0 = 0x8876080c,
    .DAT_004aeac4 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0xbb4) /* "D3DERR_VERTEXBUFFEROPTIMIZED" */,
    .DAT_004aeac8 = 0x8876080d,
    .DAT_004aeacc = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0xb98) /* "D3DERR_VBUF_CREATE_FAILED" */,
    .DAT_004aead0 = 0x8876080e,
    .DAT_004aead4 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0xb7c) /* "D3DERR_VERTEXBUFFERLOCKED" */,
    .DAT_004aead8 = 0x88760816,
    .DAT_004aeadc = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0xb60) /* "D3DERR_ZBUFFER_NOTPRESENT" */,
    .DAT_004aeae0 = 0x88760817,
    .DAT_004aeae4 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0xb40) /* "D3DERR_STENCILBUFFER_NOTPRESENT" */,
    .DAT_004aeae8 = 0x88760818,
    .DAT_004aeaec = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0xb24) /* "D3DERR_WRONGTEXTUREFORMAT" */,
    .DAT_004aeaf0 = 0x88760819,
    .DAT_004aeaf4 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0xb00) /* "D3DERR_UNSUPPORTEDCOLOROPERATION" */,
    .DAT_004aeaf8 = 0x8876081a,
    .DAT_004aeafc = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0xae4) /* "D3DERR_UNSUPPORTEDCOLORARG" */,
    .DAT_004aeb00 = 0x8876081b,
    .DAT_004aeb04 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0xac0) /* "D3DERR_UNSUPPORTEDALPHAOPERATION" */,
    .DAT_004aeb08 = 0x8876081c,
    .DAT_004aeb0c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0xaa4) /* "D3DERR_UNSUPPORTEDALPHAARG" */,
    .DAT_004aeb10 = 0x8876081d,
    .DAT_004aeb14 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0xa88) /* "D3DERR_TOOMANYOPERATIONS" */,
    .DAT_004aeb18 = 0x8876081e,
    .DAT_004aeb1c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0xa68) /* "D3DERR_CONFLICTINGTEXTUREFILTER" */,
    .DAT_004aeb20 = 0x8876081f,
    .DAT_004aeb24 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0xa48) /* "D3DERR_UNSUPPORTEDFACTORVALUE" */,
    .DAT_004aeb28 = 0x88760005,
    .DAT_004aeb2c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x96c) /* "DDERR_ALREADYINITIALIZED" */,
    .DAT_004aeb30 = 0x8876000a,
    .DAT_004aeb34 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x950) /* "DDERR_CANNOTATTACHSURFACE" */,
    .DAT_004aeb38 = 0x88760014,
    .DAT_004aeb3c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x934) /* "DDERR_CANNOTDETACHSURFACE" */,
    .DAT_004aeb40 = 0x88760028,
    .DAT_004aeb44 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x91c) /* "DDERR_CURRENTLYNOTAVAIL" */,
    .DAT_004aeb48 = 0x88760037,
    .DAT_004aeb4c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x90c) /* "DDERR_EXCEPTION" */,
    .DAT_004aeb50 = 0x80004005,
    .DAT_004aeb54 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x8fc) /* "DDERR_GENERIC" */,
    .DAT_004aeb58 = 0x8876005a,
    .DAT_004aeb5c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x8e8) /* "DDERR_HEIGHTALIGN" */,
    .DAT_004aeb60 = 0x8876005f,
    .DAT_004aeb64 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x8cc) /* "DDERR_INCOMPATIBLEPRIMARY" */,
    .DAT_004aeb68 = 0x88760064,
    .DAT_004aeb6c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x8b8) /* "DDERR_INVALIDCAPS" */,
    .DAT_004aeb70 = 0x8876006e,
    .DAT_004aeb74 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x8a0) /* "DDERR_INVALIDCLIPLIST" */,
    .DAT_004aeb78 = 0x88760078,
    .DAT_004aeb7c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x88c) /* "DDERR_INVALIDMODE" */,
    .DAT_004aeb80 = 0x88760082,
    .DAT_004aeb84 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x878) /* "DDERR_INVALIDOBJECT" */,
    .DAT_004aeb88 = 0x80070057,
    .DAT_004aeb8c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x864) /* "DDERR_INVALIDPARAMS" */,
    .DAT_004aeb90 = 0x88760091,
    .DAT_004aeb94 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x848) /* "DDERR_INVALIDPIXELFORMAT" */,
    .DAT_004aeb98 = 0x88760096,
    .DAT_004aeb9c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x834) /* "DDERR_INVALIDRECT" */,
    .DAT_004aeba0 = 0x887600a0,
    .DAT_004aeba4 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x81c) /* "DDERR_LOCKEDSURFACES" */,
    .DAT_004aeba8 = 0x887600aa,
    .DAT_004aebac = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x810) /* "DDERR_NO3D" */,
    .DAT_004aebb0 = 0x887600b4,
    .DAT_004aebb4 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x800) /* "DDERR_NOALPHAHW" */,
    .DAT_004aebb8 = 0x887600cd,
    .DAT_004aebbc = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x7ec) /* "DDERR_NOCLIPLIST" */,
    .DAT_004aebc0 = 0x887600d2,
    .DAT_004aebc4 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x7d8) /* "DDERR_NOCOLORCONVHW" */,
    .DAT_004aebc8 = 0x887600d4,
    .DAT_004aebcc = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x7bc) /* "DDERR_NOCOOPERATIVELEVELSET" */,
    .DAT_004aebd0 = 0x887600d7,
    .DAT_004aebd4 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x7a8) /* "DDERR_NOCOLORKEY" */,
    .DAT_004aebd8 = 0x887600dc,
    .DAT_004aebdc = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x794) /* "DDERR_NOCOLORKEYHW" */,
    .DAT_004aebe0 = 0x887600de,
    .DAT_004aebe4 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x778) /* "DDERR_NODIRECTDRAWSUPPORT" */,
    .DAT_004aebe8 = 0x887600e1,
    .DAT_004aebec = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x760) /* "DDERR_NOEXCLUSIVEMODE" */,
    .DAT_004aebf0 = 0x887600e6,
    .DAT_004aebf4 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x750) /* "DDERR_NOFLIPHW" */,
    .DAT_004aebf8 = 0x887600f0,
    .DAT_004aebfc = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x744) /* "DDERR_NOGDI" */,
    .DAT_004aec00 = 0x887600fa,
    .DAT_004aec04 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x730) /* "DDERR_NOMIRRORHW" */,
    .DAT_004aec08 = 0x887600ff,
    .DAT_004aec0c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x720) /* "DDERR_NOTFOUND" */,
    .DAT_004aec10 = 0x88760104,
    .DAT_004aec14 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x70c) /* "DDERR_NOOVERLAYHW" */,
    .DAT_004aec18 = 0x8876010e,
    .DAT_004aec1c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x6f4) /* "DDERR_OVERLAPPINGRECTS" */,
    .DAT_004aec20 = 0x88760118,
    .DAT_004aec24 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x6e0) /* "DDERR_NORASTEROPHW" */,
    .DAT_004aec28 = 0x88760122,
    .DAT_004aec2c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x6cc) /* "DDERR_NOROTATIONHW" */,
    .DAT_004aec30 = 0x88760136,
    .DAT_004aec34 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x6b8) /* "DDERR_NOSTRETCHHW" */,
    .DAT_004aec38 = 0x8876013c,
    .DAT_004aec3c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x6a4) /* "DDERR_NOT4BITCOLOR" */,
    .DAT_004aec40 = 0x8876013d,
    .DAT_004aec44 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x68c) /* "DDERR_NOT4BITCOLORINDEX" */,
    .DAT_004aec48 = 0x88760140,
    .DAT_004aec4c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x678) /* "DDERR_NOT8BITCOLOR" */,
    .DAT_004aec50 = 0x8876014a,
    .DAT_004aec54 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x664) /* "DDERR_NOTEXTUREHW" */,
    .DAT_004aec58 = 0x8876014f,
    .DAT_004aec5c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x654) /* "DDERR_NOVSYNCHW" */,
    .DAT_004aec60 = 0x88760154,
    .DAT_004aec64 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x640) /* "DDERR_NOZBUFFERHW" */,
    .DAT_004aec68 = 0x8876015e,
    .DAT_004aec6c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x62c) /* "DDERR_NOZOVERLAYHW" */,
    .DAT_004aec70 = 0x88760168,
    .DAT_004aec74 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x61c) /* "DDERR_OUTOFCAPS" */,
    .DAT_004aec78 = 0x8007000e,
    .DAT_004aec7c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x608) /* "DDERR_OUTOFMEMORY" */,
    .DAT_004aec80 = 0x8876017c,
    .DAT_004aec84 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x5f0) /* "DDERR_OUTOFVIDEOMEMORY" */,
    .DAT_004aec88 = 0x8876017e,
    .DAT_004aec8c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x5d8) /* "DDERR_OVERLAYCANTCLIP" */,
    .DAT_004aec90 = 0x88760180,
    .DAT_004aec94 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x5b4) /* "DDERR_OVERLAYCOLORKEYONLYONEACTIVE" */,
    .DAT_004aec98 = 0x88760183,
    .DAT_004aec9c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x5a0) /* "DDERR_PALETTEBUSY" */,
    .DAT_004aeca0 = 0x88760190,
    .DAT_004aeca4 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x588) /* "DDERR_COLORKEYNOTSET" */,
    .DAT_004aeca8 = 0x8876019a,
    .DAT_004aecac = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x568) /* "DDERR_SURFACEALREADYATTACHED" */,
    .DAT_004aecb0 = 0x887601a4,
    .DAT_004aecb4 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x548) /* "DDERR_SURFACEALREADYDEPENDENT" */,
    .DAT_004aecb8 = 0x887601ae,
    .DAT_004aecbc = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x534) /* "DDERR_SURFACEBUSY" */,
    .DAT_004aecc0 = 0x887601b3,
    .DAT_004aecc4 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x51c) /* "DDERR_CANTLOCKSURFACE" */,
    .DAT_004aecc8 = 0x887601b8,
    .DAT_004aeccc = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x504) /* "DDERR_SURFACEISOBSCURED" */,
    .DAT_004aecd0 = 0x887601c2,
    .DAT_004aecd4 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x4f0) /* "DDERR_SURFACELOST" */,
    .DAT_004aecd8 = 0x887601cc,
    .DAT_004aecdc = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x4d4) /* "DDERR_SURFACENOTATTACHED" */,
    .DAT_004aece0 = 0x887601d6,
    .DAT_004aece4 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x4c0) /* "DDERR_TOOBIGHEIGHT" */,
    .DAT_004aece8 = 0x887601e0,
    .DAT_004aecec = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x4ac) /* "DDERR_TOOBIGSIZE" */,
    .DAT_004aecf0 = 0x887601ea,
    .DAT_004aecf4 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x498) /* "DDERR_TOOBIGWIDTH" */,
    .DAT_004aecf8 = 0x80004001,
    .DAT_004aecfc = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x484) /* "DDERR_UNSUPPORTED" */,
    .DAT_004aed00 = 0x887601fe,
    .DAT_004aed04 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x46c) /* "DDERR_UNSUPPORTEDFORMAT" */,
    .DAT_004aed08 = 0x88760208,
    .DAT_004aed0c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x454) /* "DDERR_UNSUPPORTEDMASK" */,
    .DAT_004aed10 = 0x88760209,
    .DAT_004aed14 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x440) /* "DDERR_INVALIDSTREAM" */,
    .DAT_004aed18 = 0x88760219,
    .DAT_004aed1c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x420) /* "DDERR_VERTICALBLANKINPROGRESS" */,
    .DAT_004aed20 = 0x8876021c,
    .DAT_004aed24 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x408) /* "DDERR_WASSTILLDRAWING" */,
    .DAT_004aed28 = 0x88760230,
    .DAT_004aed2c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x3f8) /* "DDERR_XALIGN" */,
    .DAT_004aed30 = 0x88760231,
    .DAT_004aed34 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x3dc) /* "DDERR_INVALIDDIRECTDRAWGUID" */,
    .DAT_004aed38 = 0x88760232,
    .DAT_004aed3c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x3bc) /* "DDERR_DIRECTDRAWALREADYCREATED" */,
    .DAT_004aed40 = 0x88760233,
    .DAT_004aed44 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x3a4) /* "DDERR_NODIRECTDRAWHW" */,
    .DAT_004aed48 = 0x88760234,
    .DAT_004aed4c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x380) /* "DDERR_PRIMARYSURFACEALREADYEXISTS" */,
    .DAT_004aed50 = 0x88760235,
    .DAT_004aed54 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x36c) /* "DDERR_NOEMULATION" */,
    .DAT_004aed58 = 0x88760236,
    .DAT_004aed5c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x354) /* "DDERR_REGIONTOOSMALL" */,
    .DAT_004aed60 = 0x88760237,
    .DAT_004aed64 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x338) /* "DDERR_CLIPPERISUSINGHWND" */,
    .DAT_004aed68 = 0x88760238,
    .DAT_004aed6c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x320) /* "DDERR_NOCLIPPERATTACHED" */,
    .DAT_004aed70 = 0x88760239,
    .DAT_004aed74 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x310) /* "DDERR_NOHWND" */,
    .DAT_004aed78 = 0x8876023a,
    .DAT_004aed7c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x2f8) /* "DDERR_HWNDSUBCLASSED" */,
    .DAT_004aed80 = 0x8876023b,
    .DAT_004aed84 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x2e0) /* "DDERR_HWNDALREADYSET" */,
    .DAT_004aed88 = 0x8876023c,
    .DAT_004aed8c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x2c8) /* "DDERR_NOPALETTEATTACHED" */,
    .DAT_004aed90 = 0x8876023d,
    .DAT_004aed94 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x2b4) /* "DDERR_NOPALETTEHW" */,
    .DAT_004aed98 = 0x8876023e,
    .DAT_004aed9c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x29c) /* "DDERR_BLTFASTCANTCLIP" */,
    .DAT_004aeda0 = 0x8876023f,
    .DAT_004aeda4 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x28c) /* "DDERR_NOBLTHW" */,
    .DAT_004aeda8 = 0x88760240,
    .DAT_004aedac = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x278) /* "DDERR_NODDROPSHW" */,
    .DAT_004aedb0 = 0x88760241,
    .DAT_004aedb4 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x260) /* "DDERR_OVERLAYNOTVISIBLE" */,
    .DAT_004aedb8 = 0x88760242,
    .DAT_004aedbc = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x24c) /* "DDERR_NOOVERLAYDEST" */,
    .DAT_004aedc0 = 0x88760243,
    .DAT_004aedc4 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x234) /* "DDERR_INVALIDPOSITION" */,
    .DAT_004aedc8 = 0x88760244,
    .DAT_004aedcc = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x218) /* "DDERR_NOTAOVERLAYSURFACE" */,
    .DAT_004aedd0 = 0x88760245,
    .DAT_004aedd4 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x1f8) /* "DDERR_EXCLUSIVEMODEALREADYSET" */,
    .DAT_004aedd8 = 0x88760246,
    .DAT_004aeddc = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x1e4) /* "DDERR_NOTFLIPPABLE" */,
    .DAT_004aede0 = 0x88760247,
    .DAT_004aede4 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x1d0) /* "DDERR_CANTDUPLICATE" */,
    .DAT_004aede8 = 0x88760248,
    .DAT_004aedec = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x1c0) /* "DDERR_NOTLOCKED" */,
    .DAT_004aedf0 = 0x88760249,
    .DAT_004aedf4 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x1ac) /* "DDERR_CANTCREATEDC" */,
    .DAT_004aedf8 = 0x8876024a,
    .DAT_004aedfc = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x1a0) /* "DDERR_NODC" */,
    .DAT_004aee00 = 0x8876024b,
    .DAT_004aee04 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x190) /* "DDERR_WRONGMODE" */,
    .DAT_004aee08 = 0x8876024c,
    .DAT_004aee0c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x178) /* "DDERR_IMPLICITLYCREATED" */,
    .DAT_004aee10 = 0x8876024d,
    .DAT_004aee14 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x164) /* "DDERR_NOTPALETTIZED" */,
    .DAT_004aee18 = 0x8876024e,
    .DAT_004aee1c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x14c) /* "DDERR_UNSUPPORTEDMODE" */,
    .DAT_004aee20 = 0x8876024f,
    .DAT_004aee24 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x138) /* "DDERR_NOMIPMAPHW" */,
    .DAT_004aee28 = 0x88760250,
    .DAT_004aee2c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x11c) /* "DDERR_INVALIDSURFACETYPE" */,
    .DAT_004aee30 = 0x88760258,
    .DAT_004aee34 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x108) /* "DDERR_NOOPTIMIZEHW" */,
    .DAT_004aee38 = 0x88760259,
    .DAT_004aee3c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0xf8) /* "DDERR_NOTLOADED" */,
    .DAT_004aee40 = 0x8876025a,
    .DAT_004aee44 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0xe4) /* "DDERR_NOFOCUSWINDOW" */,
    .DAT_004aee48 = 0x8876026c,
    .DAT_004aee4c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0xcc) /* "DDERR_DCALREADYCREATED" */,
    .DAT_004aee50 = 0x88760276,
    .DAT_004aee54 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0xb4) /* "DDERR_NONONLOCALVIDMEM" */,
    .DAT_004aee58 = 0x88760280,
    .DAT_004aee5c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0xa0) /* "DDERR_CANTPAGELOCK" */,
    .DAT_004aee60 = 0x88760294,
    .DAT_004aee64 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x88) /* "DDERR_CANTPAGEUNLOCK" */,
    .DAT_004aee68 = 0x887602a8,
    .DAT_004aee6c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x74) /* "DDERR_NOTPAGELOCKED" */,
    .DAT_004aee70 = 0x887602b2,
    .DAT_004aee74 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x64) /* "DDERR_MOREDATA" */,
    .DAT_004aee78 = 0x887602b3,
    .DAT_004aee7c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x54) /* "DDERR_EXPIRED" */,
    .DAT_004aee80 = 0x887602b7,
    .DAT_004aee84 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x3c) /* "DDERR_VIDEONOTACTIVE" */,
    .DAT_004aee88 = 0x887602bb,
    .DAT_004aee8c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x1c) /* "DDERR_DEVICEDOESNTOWNSURFACE" */,
    .DAT_004aee90 = 0x800401f0,
    .DAT_004aee94 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x4) /* "DDERR_NOTINITIALIZED" */,
    .DAT_004aee98 = {2.0f, 1.035f, 0.5f, 1.0f, 255.0f},
};
_Static_assert(sizeof(struct swr_own_std3D_cfRGB4444) == 0x5f0, "swr_own_std3D_cfRGB4444 size");
_Static_assert(offsetof(struct swr_own_std3D_cfRGB4444, std3D_cfRGB4444) == 0x0, "std3D_cfRGB4444");
#pragma pop_macro("std3D_cfRGB4444")

// 0x004c98b4, 0x34 bytes
#pragma push_macro("std3D_frameCount")
#undef std3D_frameCount
struct __attribute__((packed)) swr_own_std3D_frameCount {
    int std3D_frameCount;
    char DAT_004c98b8[16];
    char DAT_004c98c8[12];
    char DAT_004c98d4[16];
    unsigned char DAT_004c98e4[4];
} SWR_BLOCK(swr_own_std3D_frameCount) __attribute__((aligned(16))) = {
    .std3D_frameCount = 1,
    .DAT_004c98b8 = "Assert Handler",
    .DAT_004c98c8 = "ASSERT: %s",
    .DAT_004c98d4 = "%s(%d):  %s\n",
};
_Static_assert(sizeof(struct swr_own_std3D_frameCount) == 0x34, "swr_own_std3D_frameCount size");
_Static_assert(offsetof(struct swr_own_std3D_frameCount, std3D_frameCount) == 0x0, "std3D_frameCount");
#pragma pop_macro("std3D_frameCount")

// 0x0052e650, 0x8 bytes
#pragma push_macro("std3D_bOpen")
#undef std3D_bOpen
struct __attribute__((packed)) swr_own_std3D_bOpen {
    int std3D_bOpen;
    unsigned char DAT_0052e654[0x4];
} SWR_BLOCK(swr_own_std3D_bOpen) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_std3D_bOpen) == 0x8, "swr_own_std3D_bOpen size");
_Static_assert(offsetof(struct swr_own_std3D_bOpen, std3D_bOpen) == 0x0, "std3D_bOpen");
#pragma pop_macro("std3D_bOpen")

// 0x004ae850
ColorInfo SWR_DATA(std3D_cfRGB565) = {
    .colorMode = T_STDCOLOR_RGB, .bpp = 16, .redBPP = 5, .greenBPP = 6, .blueBPP = 5,
    .redPosShift = 11, .greenPosShift = 5, .RedShr = 3, .GreenShr = 2, .BlueShr = 3,
};

// 0x004ae888
ColorInfo SWR_DATA(std3D_cfRGB5551) = {
    .colorMode = T_STDCOLOR_RGBA, .bpp = 16, .redBPP = 5, .greenBPP = 5, .blueBPP = 5,
    .redPosShift = 11, .greenPosShift = 6, .bluePosShift = 1, .RedShr = 3, .GreenShr = 3,
    .BlueShr = 3, .alphaBPP = 1, .AlphaShr = 7,
};

// 0x0052d55c
int SWR_DATA(std3D_curDevice);

// 0x0052d560
int SWR_DATA(std3D_RGBA_TextureFormat);

// 0x0052d564
int SWR_DATA(std3D_RGBTextureFormat);

// 0x0052d568
int SWR_DATA(std3D_RGBAKeyTextureFormat);

// 0x0052d56c
int SWR_DATA(std3D_numDevices);

// 0x0052d570
stdTextureFormat SWR_DATA(std3D_aTextureFormats)[8];

// 0x0052d870
Device3D SWR_DATA(std3D_aDevices)[4];

// 0x0052e610
unsigned int SWR_DATA(std3D_renderState);

// 0x0052e618
Device3D*SWR_DATA(std3D_pCurDevice);

// 0x0052e61c
int SWR_DATA(std3D_numTextureFormats);

// 0x0052e620
int SWR_DATA(std3D_bHasRGBTextureFormat);

// 0x0052e624
unsigned int SWR_DATA(std3D_g_maxVertices);

// 0x0052e628
IDirect3DTexture2*SWR_DATA(std3D_pD3DTex);

// 0x0052e62c
int SWR_DATA(std3D_numCachedTextures);

// 0x0052e630
tSystemTexture*SWR_DATA(std3D_pFirstTexCache);

// 0x0052e634
tSystemTexture*SWR_DATA(std3D_pLastTexCache);

// 0x0052e638
LPDIRECTDRAW4 SWR_DATA(std3D_pDirectDraw);

// 0x0052e63c
LPDIRECTDRAWPALETTE SWR_DATA(std3D_pDDPalette);

// 0x0052e640
LPDIRECT3D3 SWR_DATA(std3D_pDirect3D);

// 0x0052e644
LPDIRECT3DDEVICE3 SWR_DATA(std3D_pD3Device);

// 0x0052e648
IDirect3DViewport3*SWR_DATA(std3D_lpD3DViewPort);

// 0x0052e64c
int SWR_DATA(std3D_bStartup);
