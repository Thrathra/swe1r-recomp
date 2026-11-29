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

// 0x004c7ce0, 0x50 bytes
#pragma push_macro("swrViewport_defaultScaledRect")
#undef swrViewport_defaultScaledRect
struct __attribute__((packed)) swr_own_swrViewport_defaultScaledRect {
    int swrViewport_defaultScaledRect[4];
    unsigned int DAT_004c7cf0;
    unsigned char DAT_004c7cf4[4];
    unsigned int DAT_004c7cf8;
    unsigned char DAT_004c7cfc[8];
    unsigned int DAT_004c7d04;
    unsigned char DAT_004c7d08[4];
    unsigned int DAT_004c7d0c;
    unsigned char DAT_004c7d10[32];
} SWR_BLOCK(swr_own_swrViewport_defaultScaledRect) __attribute__((aligned(16))) = {
    .swrViewport_defaultScaledRect = {0x1e00280, 146, 0x1e00280, 876},
    .DAT_004c7cf0 = 0x00010000,
    .DAT_004c7cf8 = 0x00000001,
    .DAT_004c7d04 = 0x00010000,
    .DAT_004c7d0c = 0x00000001,
};
_Static_assert(sizeof(struct swr_own_swrViewport_defaultScaledRect) == 0x50, "swr_own_swrViewport_defaultScaledRect size");
_Static_assert(offsetof(struct swr_own_swrViewport_defaultScaledRect, swrViewport_defaultScaledRect) == 0x0, "swrViewport_defaultScaledRect");
#pragma pop_macro("swrViewport_defaultScaledRect")

// 0x0050c058, 0xc bytes
#pragma push_macro("swrViewport_force320x240")
#undef swrViewport_force320x240
struct __attribute__((packed)) swr_own_swrViewport_force320x240 {
    int swrViewport_force320x240;
    unsigned char DAT_0050c05c[0x8];
} SWR_BLOCK(swr_own_swrViewport_force320x240) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrViewport_force320x240) == 0xc, "swr_own_swrViewport_force320x240 size");
_Static_assert(offsetof(struct swr_own_swrViewport_force320x240, swrViewport_force320x240) == 0x0, "swrViewport_force320x240");
#pragma pop_macro("swrViewport_force320x240")

// 0x00dfb040, 0x5c0 bytes
#pragma push_macro("swrViewport_array")
#undef swrViewport_array
struct __attribute__((packed)) swr_own_swrViewport_array {
    swrViewport swrViewport_array[4];
    unsigned char DAT_00dfb5f0[0x10];
} SWR_BLOCK(swr_own_swrViewport_array) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrViewport_array) == 0x5c0, "swr_own_swrViewport_array size");
_Static_assert(offsetof(struct swr_own_swrViewport_array, swrViewport_array) == 0x0, "swrViewport_array");
#pragma pop_macro("swrViewport_array")

// 0x00e98228, 0x4 bytes
#pragma push_macro("swrViewport_frameParity")
#undef swrViewport_frameParity
struct __attribute__((packed)) swr_own_swrViewport_frameParity {
    uint8_t swrViewport_frameParity;
    unsigned char DAT_00e98229[0x3];
} SWR_BLOCK(swr_own_swrViewport_frameParity) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrViewport_frameParity) == 0x4, "swr_own_swrViewport_frameParity size");
_Static_assert(offsetof(struct swr_own_swrViewport_frameParity, swrViewport_frameParity) == 0x0, "swrViewport_frameParity");
#pragma pop_macro("swrViewport_frameParity")

// 0x00e98244, 0x4 bytes
#pragma push_macro("swrViewport_frameTriple")
#undef swrViewport_frameTriple
struct __attribute__((packed)) swr_own_swrViewport_frameTriple {
    uint8_t swrViewport_frameTriple;
    unsigned char DAT_00e98245[0x3];
} SWR_BLOCK(swr_own_swrViewport_frameTriple) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrViewport_frameTriple) == 0x4, "swr_own_swrViewport_frameTriple size");
_Static_assert(offsetof(struct swr_own_swrViewport_frameTriple, swrViewport_frameTriple) == 0x0, "swrViewport_frameTriple");
#pragma pop_macro("swrViewport_frameTriple")

// 0x00e9a9b8, 0x8 bytes
#pragma push_macro("swrViewport_force320x240Timer")
#undef swrViewport_force320x240Timer
struct __attribute__((packed)) swr_own_swrViewport_force320x240Timer {
    int swrViewport_force320x240Timer;
    unsigned char DAT_00e9a9bc[0x4];
} SWR_BLOCK(swr_own_swrViewport_force320x240Timer) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrViewport_force320x240Timer) == 0x8, "swr_own_swrViewport_force320x240Timer size");
_Static_assert(offsetof(struct swr_own_swrViewport_force320x240Timer, swrViewport_force320x240Timer) == 0x0, "swrViewport_force320x240Timer");
#pragma pop_macro("swrViewport_force320x240Timer")

// 0x004c7cdc
swrViewport*SWR_DATA(swrViewport_active) = (void*)(swrViewport_array);

// 0x0050c03c
int SWR_DATA(swrViewport_cameraApplied);

// 0x00e996c0
rdVector3 SWR_DATA(swrViewport_viewTranslation);

// 0x00e996cc
rdVector3 SWR_DATA(swrViewport_viewRotation);

// 0x00e996d8
int SWR_DATA(swrViewport_cameraResetWord);

// 0x00e996e2
short SWR_DATA(swrViewport_renderStateUnkE2);

// 0x00e996e4
float SWR_DATA(swrViewport_renderStateUnkE4);

// 0x00e996e8
float SWR_DATA(swrViewport_renderStateUnkE8);

// 0x00e996ec
int SWR_DATA(swrViewport_sceneInitArg);

// 0x00e996f0
int SWR_DATA(swrViewport_renderStateUnkF0);

// 0x00e996f4
short SWR_DATA(swrViewport_renderStateUnkF4);

// 0x00e996f6
short SWR_DATA(swrViewport_renderStateUnkF6);

// 0x00e996f8
int SWR_DATA(swrViewport_renderStateUnkF8);

// 0x00e9a9b0
int SWR_DATA(swrViewport_force320x240Quadrant);
