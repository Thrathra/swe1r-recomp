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

// 0x004b5c40, 0x134 bytes
#pragma push_macro("swrMain_debugKeysUnkFlag")
#undef swrMain_debugKeysUnkFlag
struct __attribute__((packed)) swr_own_swrMain_debugKeysUnkFlag {
    int swrMain_debugKeysUnkFlag;
    char DAT_004b5c44[8];
    unsigned int DAT_004b5c4c;
    char DAT_004b5c50[12];
    char DAT_004b5c5c[44];
    char DAT_004b5c88[44];
    char DAT_004b5cb4[44];
    char DAT_004b5ce0[36];
    char DAT_004b5d04[36];
    char DAT_004b5d28[40];
    char DAT_004b5d50[36];
} SWR_BLOCK(swr_own_swrMain_debugKeysUnkFlag) __attribute__((aligned(16))) = {
    .swrMain_debugKeysUnkFlag = 1,
    .DAT_004b5c44 = "snap_",
    .DAT_004b5c4c = 0x00006272,
    .DAT_004b5c50 = "%s%03d.bmp",
    .DAT_004b5c5c = "/MONDOTEXT_H_0370/Force Feedback DISABLED\n",
    .DAT_004b5c88 = "/MONDOTEXT_H_0369/Force Feedback ENABLED\n",
    .DAT_004b5cb4 = "/MONDOTEXT_H_0368/No force-effects loaded.\n",
    .DAT_004b5ce0 = "/MONDOTEXT_H_0366/Mouse DISABLED\n",
    .DAT_004b5d04 = "/MONDOTEXT_H_0365/Mouse ENABLED\n",
    .DAT_004b5d28 = "/MONDOTEXT_H_0364/Joystick DISABLED\n",
    .DAT_004b5d50 = "/MONDOTEXT_H_0363/Joystick ENABLED\n",
};
_Static_assert(sizeof(struct swr_own_swrMain_debugKeysUnkFlag) == 0x134, "swr_own_swrMain_debugKeysUnkFlag size");
_Static_assert(offsetof(struct swr_own_swrMain_debugKeysUnkFlag, swrMain_debugKeysUnkFlag) == 0x0, "swrMain_debugKeysUnkFlag");
#pragma pop_macro("swrMain_debugKeysUnkFlag")

// 0x0050b5a0, 0x8 bytes
#pragma push_macro("swrMain_initialized")
#undef swrMain_initialized
struct __attribute__((packed)) swr_own_swrMain_initialized {
    int swrMain_initialized;
    unsigned char DAT_0050b5a4[0x4];
} SWR_BLOCK(swr_own_swrMain_initialized) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrMain_initialized) == 0x8, "swr_own_swrMain_initialized size");
_Static_assert(offsetof(struct swr_own_swrMain_initialized, swrMain_initialized) == 0x0, "swrMain_initialized");
#pragma pop_macro("swrMain_initialized")

// 0x00ea0180, 0x20 bytes
#pragma push_macro("swrMain_raceActiveForUi")
#undef swrMain_raceActiveForUi
struct __attribute__((packed)) swr_own_swrMain_raceActiveForUi {
    int swrMain_raceActiveForUi;
    unsigned char DAT_00ea0184[0x1c];
} SWR_BLOCK(swr_own_swrMain_raceActiveForUi) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrMain_raceActiveForUi) == 0x20, "swr_own_swrMain_raceActiveForUi size");
_Static_assert(offsetof(struct swr_own_swrMain_raceActiveForUi, swrMain_raceActiveForUi) == 0x0, "swrMain_raceActiveForUi");
#pragma pop_macro("swrMain_raceActiveForUi")

// 0x004b7a38
void*SWR_DATA(swrMain_GuiAdvanceFunction) = (void*)swrMain2_GuiAdvance;

// 0x004b8544
int SWR_DATA(swrMain_inRaceLoopSfxId) = -1;

// 0x004b8548
int SWR_DATA(swrMain_inRaceLoopSfxBaseFreq) = 32000;

// 0x004b854c
float SWR_DATA(swrMain_inRaceLoopSfxFreqScale) = 1.0f;

// 0x004c2584
int SWR_DATA(swrMain_inRaceLoopSfxDisabled) = 1;

// 0x004d78d0
char SWR_DATA(swrMain_debugNotice)[256];

// 0x004d79d0
int SWR_DATA(swrMain_savedForceEnabled);

// 0x004d79dc
int SWR_DATA(swrMain_showFpsHud);

// 0x004d79ec
int SWR_DATA(swrMain_debugKeyHeld);

// 0x0050b5c4
int SWR_DATA(swrMain_introMoviesPending);

// 0x00ec83c8
int SWR_DATA(swrMain_moneyHintUnlocked);
