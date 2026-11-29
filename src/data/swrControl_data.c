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

// 0x004b2940
int SWR_DATA(swrControl_uiInputActive) = 1;

// 0x004b2958
int SWR_DATA(swrControl_defaultJoystickFlipAxis)[6] = {0, 1, 1};

// 0x004b2970
int SWR_DATA(swrControl_defaultMouseFlipAxis)[3] = {0, 1};

// 0x004b297c
float SWR_DATA(swrControl_defaultDeadzone) = 0.15f;

// 0x004b2980
float SWR_DATA(swrControl_joystickAxisScale)[6] = {1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f};

// 0x004b2998
int SWR_DATA(swrControl_inputRecordActions)[16] = {7, 6, 1, 0, 9, -1, -1, -1, 12, 11, 14, 13, 10, 5, 2, 3};

// 0x004b29d8
char SWR_DATA(swrControl_actionEdgeOnly)[16] = {1, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 1, 1, 1, 1};

// 0x004b35a0
swrControlBinding SWR_DATA(swrControl_defaultBindingsKeyboard)[65] = {
    {.flags = 10, .input = 41}, {.flags = 10, .input = 29},
    {.flags = 10, .input = 15, .action = 1}, {.flags = 10, .input = 16, .action = 1},
    {.flags = 10, .input = 31, .action = 2}, {.flags = 10, .input = 17, .action = 3},
    {.flags = 10, .input = 28, .action = 3}, {.flags = 10, .input = 42, .action = 4},
    {.flags = 10, .input = 57, .action = 5}, {.flags = 10, .input = 30, .action = 6},
    {.flags = 10, .input = 32, .action = 7}, {.flags = 10, .input = 157, .action = 8},
    {.flags = 10, .input = 18, .action = 8}, {.flags = 10, .input = 19, .action = 9},
    {.flags = 10, .input = 1, .action = 10}, {.flags = 41, .input = 203, .action = 2},
    {.flags = 41, .input = 36, .action = 2}, {.flags = 41, .input = 75, .action = 2},
    {.flags = 25, .input = 205, .action = 2}, {.flags = 25, .input = 38, .action = 2},
    {.flags = 25, .input = 77, .action = 2}, {.flags = 41, .input = 208, .action = 3},
    {.flags = 41, .input = 37, .action = 3}, {.flags = 41, .input = 80, .action = 3},
    {.flags = 25, .input = 200, .action = 3}, {.flags = 25, .input = 23, .action = 3},
    {.flags = 25, .input = 72, .action = 3},
    {.flags = 255, .input = -1, .action = -1},
};

// 0x004b38ac
int SWR_DATA(swrControl_buttonInputBytes) = 180;

// 0x004b493c
float SWR_DATA(swrControl_forceStrength) = 100.0f;

// 0x004b4940
char*SWR_DATA(swrControl_forceEffectNames)[28] = {
    "GForce", "EnginePullLeft", "HeavySlideSlip", "PitBob", "Acceleration3", "Acceleration3",
    "TurboStart", "StartBoost", "EndBoost", "SwampMuck", "RollLeft", "Repair", "IceSlide",
    "AirSlide", "SecondaryWeapon", "ActivateTow", "ReleaseTow", "AutoCenter", "EnemyFire2",
    "HardLanding", "ObjCollision", "EngineBlowOutLeft", "Crashing", "EngineRumble", "PodWake",
    "Shockwave", "EngineFireLeft", "Exploding",
};

// 0x004b4dcc
int SWR_DATA(swrControl_ffLastTractionPeriod) = 8000;

// 0x004d62d0
float SWR_DATA(swrControl_axesPrev)[12];

// 0x004d6300
int SWR_DATA(swrControl_cancelHeldPrev);

// 0x004d6304
int SWR_DATA(swrControl_cancelUpPrev);

// 0x004d6518
swrControlBinding SWR_DATA(swrControl_bindingsMouse)[65];

// 0x004d6824
int SWR_DATA(swrControl_acceptHeldPrev);

// 0x004d6828
swrControlBinding SWR_DATA(swrControl_bindingsKeyboard)[65];

// 0x004d6b34
int SWR_DATA(swrControl_bindingCaptureActive);

// 0x004d6b40
int SWR_DATA(swrControl_acceptPressedEdge);

// 0x004d6b44
int SWR_DATA(swrControl_cancelPressedEdge);

// 0x004d6b48
int SWR_DATA(swrControl_menuAcceptPressedEdge);

// 0x004d6b4c
int SWR_DATA(swrControl_acceptReleasedEdge);

// 0x004d6b50
int SWR_DATA(swrControl_cancelReleasedEdge);

// 0x004d6b60
float SWR_DATA(swrControl_mouseAxesAccum)[3];

// 0x004d6b6c
int SWR_DATA(swrControl_menuAcceptGuard);

// 0x004d765c
int SWR_DATA(swrControl_forceEffectsLoaded);

// 0x004d7898
float SWR_DATA(swrControl_ffMaxSpeed);

// 0x004d78a0
int SWR_DATA(swrControl_damageForceEffectPreempted);

// 0x004d78a4
swrScore*SWR_DATA(swrControl_ffScore);

// 0x004d78ac
int SWR_DATA(swrControl_ffGForceStarted);

// 0x004d78b0
int SWR_DATA(swrControl_ffTractionRumbleActive);

// 0x004d78b4
float SWR_DATA(swrControl_ffAppliedSpeedRatio);

// 0x004d78b8
int SWR_DATA(swrControl_ffSpeedSettled);

// 0x004d78bc
int SWR_DATA(swrControl_ffLastRumbleMagnitude);

// 0x004d78c0
int SWR_DATA(swrControl_ffLastGForceCoeff);

// 0x004d78c4
float SWR_DATA(swrControl_ffPrevTilt);

// 0x00e98e80
float SWR_DATA(swrControl_aPlayerAxisY)[4];

// 0x00e98ea0
float SWR_DATA(swrControl_aPlayerAxisX)[4];

// 0x00ec8400
swrForceEffectSetting SWR_DATA(swrControl_forceEffectSettings)[28];

// 0x00ec8780
float SWR_DATA(swrControl_axisSensitivity)[3];

// 0x00ec8810
char SWR_DATA(swrControl_buttonHeldPrev)[16];

// 0x00ec8820
int SWR_DATA(swrControl_brakeIsAnalog);

// 0x00ec887c
unsigned int SWR_DATA(swrControl_joystickAxisMask);
