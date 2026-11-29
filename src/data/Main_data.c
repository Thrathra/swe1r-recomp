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

// 0x004b7a00, 0x8 bytes
#pragma push_macro("Main_display_intro_scene")
#undef Main_display_intro_scene
struct __attribute__((packed)) swr_own_Main_display_intro_scene {
    int Main_display_intro_scene;
    unsigned char DAT_004b7a04[0x4];
} SWR_BLOCK(swr_own_Main_display_intro_scene) __attribute__((aligned(16))) = {
    .Main_display_intro_scene = 1,
};
_Static_assert(sizeof(struct swr_own_Main_display_intro_scene) == 0x8, "swr_own_Main_display_intro_scene size");
_Static_assert(offsetof(struct swr_own_Main_display_intro_scene, Main_display_intro_scene) == 0x0, "Main_display_intro_scene");
#pragma pop_macro("Main_display_intro_scene")

// 0x004c7aa8, 0x8 bytes
#pragma push_macro("Main_sound_3dimpact")
#undef Main_sound_3dimpact
struct __attribute__((packed)) swr_own_Main_sound_3dimpact {
    int Main_sound_3dimpact;
    unsigned char DAT_004c7aac[0x4];
} SWR_BLOCK(swr_own_Main_sound_3dimpact) __attribute__((aligned(16))) = {
    .Main_sound_3dimpact = -1,
};
_Static_assert(sizeof(struct swr_own_Main_sound_3dimpact) == 0x8, "swr_own_Main_sound_3dimpact size");
_Static_assert(offsetof(struct swr_own_Main_sound_3dimpact, Main_sound_3dimpact) == 0x0, "Main_sound_3dimpact");
#pragma pop_macro("Main_sound_3dimpact")

// 0x0050b58c, 0x8 bytes
#pragma push_macro("Main_displayDialogResult")
#undef Main_displayDialogResult
struct __attribute__((packed)) swr_own_Main_displayDialogResult {
    int Main_displayDialogResult;
    unsigned char DAT_0050b590[0x4];
} SWR_BLOCK(swr_own_Main_displayDialogResult) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_Main_displayDialogResult) == 0x8, "swr_own_Main_displayDialogResult size");
_Static_assert(offsetof(struct swr_own_Main_displayDialogResult, Main_displayDialogResult) == 0x0, "Main_displayDialogResult");
#pragma pop_macro("Main_displayDialogResult")

// 0x004b4938
int SWR_DATA(Main_force_feedback) = 1;

// 0x004b6718
int SWR_DATA(Main_nut_delay_ms) = 50;

// 0x004b6d14
int SWR_DATA(Main_hiRes_sound) = 1;

// 0x004b6d18
int SWR_DATA(Main_doppler_sound) = 1;

// 0x004b6d1c
int SWR_DATA(Main_sound_reflections) = 1;

// 0x004b6d20
int SWR_DATA(Main_sound) = 1;

// 0x004b6d24
float SWR_DATA(Main_sound_gain_adjust) = 1.0f;

// 0x004b6d2c
int SWR_DATA(Main_sound_unk) = 1;

// 0x004b79f8
int SWR_DATA(Main_fullscreen_unk) = 1;

// 0x004c7d70
float SWR_DATA(Main_sound_gain_const) = 0.8f;

// 0x004c7d74
float SWR_DATA(Main_sound_doppler_scale) = 1.0f;

// 0x004c7d78
float SWR_DATA(Main_sound_rolloff) = 0.15f;

// 0x004c7d7c
float SWR_DATA(Main_sound_gain) = 1.0f;

// 0x004eb460
int SWR_DATA(Main_sound_reverb);

// 0x0050b59c
HWND SWR_DATA(Main_hWnd);

// 0x0050b5ac
StdDisplayEnvironment*SWR_DATA(Main_drawDevices);

// 0x0050b5b0
int SWR_DATA(Main_settings_menu_only);

// 0x0050b5b4
int SWR_DATA(Main_devMode);

// 0x0050b5c0
int SWR_DATA(Main_settings_debug_hud);
