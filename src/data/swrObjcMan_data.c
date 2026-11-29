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

// 0x004c3ee8, 0x8 bytes
#pragma push_macro("swrObjcMan_preRaceSweepTimer")
#undef swrObjcMan_preRaceSweepTimer
struct __attribute__((packed)) swr_own_swrObjcMan_preRaceSweepTimer {
    float swrObjcMan_preRaceSweepTimer;
    unsigned char DAT_004c3eec[0x4];
} SWR_BLOCK(swr_own_swrObjcMan_preRaceSweepTimer) __attribute__((aligned(16))) = {
    .swrObjcMan_preRaceSweepTimer = -1.0f,
};
_Static_assert(sizeof(struct swr_own_swrObjcMan_preRaceSweepTimer) == 0x8, "swr_own_swrObjcMan_preRaceSweepTimer size");
_Static_assert(offsetof(struct swr_own_swrObjcMan_preRaceSweepTimer, swrObjcMan_preRaceSweepTimer) == 0x0, "swrObjcMan_preRaceSweepTimer");
#pragma pop_macro("swrObjcMan_preRaceSweepTimer")

// 0x004c3ef0, 0xc0 bytes
#pragma push_macro("swrObjcMan_SpectatorCamModes")
#undef swrObjcMan_SpectatorCamModes
struct __attribute__((packed)) swr_own_swrObjcMan_SpectatorCamModes {
    int16_t swrObjcMan_SpectatorCamModes[7];
    unsigned char DAT_004c3efe[2];
    unsigned int DAT_004c3f00[42];
    char DAT_004c3fa8[6];
    unsigned char DAT_004c3fae[2];
} SWR_BLOCK(swr_own_swrObjcMan_SpectatorCamModes) __attribute__((aligned(16))) = {
    .swrObjcMan_SpectatorCamModes = {1, 1, 1, 1, 4, 5, 4},
    .DAT_004c3f00 = {
        0x69537325, 0x00206564, 0x6c467325, 0x00207461, 0x524e7325, 0x00207053, 0x6f537325,
        0x00207466, 0x61467325, 0x00206c6c, 0x614c7325, 0x00206176, 0x694d7325, 0x00207272,
        0x534e7325, 0x0020776e, 0x77537325, 0x0020706d, 0x75527325, 0x00206666, 0x65577325,
        0x00202074, 0x6e537325, 0x0020776f, 0x75447325, 0x00207473, 0x6c537325, 0x00207069,
        0x77537325, 0x00207473, 0x6c537325, 0x0020776f, 0x61467325, 0x00207473, 0x4f5a7325,
        0x00206666, 0x4f5a7325, 0x0020206e, 0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff,
    },
    .DAT_004c3fa8 = "iniF",
};
_Static_assert(sizeof(struct swr_own_swrObjcMan_SpectatorCamModes) == 0xc0, "swr_own_swrObjcMan_SpectatorCamModes size");
_Static_assert(offsetof(struct swr_own_swrObjcMan_SpectatorCamModes, swrObjcMan_SpectatorCamModes) == 0x0, "swrObjcMan_SpectatorCamModes");
#pragma pop_macro("swrObjcMan_SpectatorCamModes")

// 0x0050c8a8, 0x8 bytes
#pragma push_macro("swrObjcMan_guideArrowPhase")
#undef swrObjcMan_guideArrowPhase
struct __attribute__((packed)) swr_own_swrObjcMan_guideArrowPhase {
    float swrObjcMan_guideArrowPhase;
    unsigned char DAT_0050c8ac[0x4];
} SWR_BLOCK(swr_own_swrObjcMan_guideArrowPhase) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrObjcMan_guideArrowPhase) == 0x8, "swr_own_swrObjcMan_guideArrowPhase size");
_Static_assert(offsetof(struct swr_own_swrObjcMan_guideArrowPhase, swrObjcMan_guideArrowPhase) == 0x0, "swrObjcMan_guideArrowPhase");
#pragma pop_macro("swrObjcMan_guideArrowPhase")

// 0x004c3ed8
float SWR_DATA(swrObjcMan_heldFov) = 100.0f;

// 0x004c3edc
float SWR_DATA(swrObjcMan_heldFarClip) = 5000.0f;

// 0x004c3ee0
float SWR_DATA(swrObjcMan_heldNearClip) = 5.0f;

// 0x004c3ee4
int SWR_DATA(swrObjcMan_heldFogStart) = 990;

// 0x0050c890
int SWR_DATA(swrObjcMan_holdFog);

// 0x0050c894
int SWR_DATA(swrObjcMan_holdClipPlanes);

// 0x0050c898
int SWR_DATA(swrObjcMan_holdFov);

// 0x0050c89c
int SWR_DATA(swrObjcMan_heldFogEnabled);

// 0x0050c8a0
float SWR_DATA(swrObjcMan_spectatorCamTimer);

// 0x0050c8a4
int SWR_DATA(swrObjcMan_spectatorCamIndex);
