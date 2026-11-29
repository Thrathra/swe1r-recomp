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

// 0x004b7a08
char*SWR_DATA(swrObjHang_cinematicFiles)[11] = {
    "PlanetTAT.znm", "PlanetA.znm", "PlanetB.znm", "PlanetC.znm", "PlanetD.znm", "PlanetE.znm",
    "PlanetF.znm", "PlanetJ.znm", "Goldie.znm", "TextCrawl.znm", "IntroScene.znm",
};

// 0x004bfec8
swrObjHang_STATE SWR_DATA(swrObjHang_unused_state) = -1;

// 0x004bfecc
int SWR_DATA(swrObjHang_unused_unk) = -1;

// 0x004bfed4
int SWR_DATA(swrObjHang_displayPodEngineREntry) = 1;

// 0x004bfed8
int SWR_DATA(swrObjHang_displayPodEngineLEntry) = 2;

// 0x004bfedc
swrObjHang_STATE SWR_DATA(swrObjHang_state2) = -1;

// 0x004c0014
float SWR_DATA(swrObjHang_attractDemoTimer) = 30.0f;

// 0x004c00ac
float SWR_DATA(swrObjHang_legalFadeAlpha) = 255.0f;

// 0x004c00b0
int SWR_DATA(swrObjHang_legalDelayFrames) = 5;

// 0x004c0204
int SWR_DATA(swrObjHang_nameEntrySelection) = -1;

// 0x004c020c
int SWR_DATA(swrObjHang_shopLastSelectedItem) = -1;

// 0x004c0210
int SWR_DATA(swrObjHang_workingDroidEngineEntry) = 1;

// 0x004c0214
int SWR_DATA(swrObjHang_workingDroidElmo) = -1;

// 0x004c0218
float SWR_DATA(swrObjHang_workingDroidAnimSpeed) = 0.1f;

// 0x004c021c
int SWR_DATA(swrObjHang_inspectCameraReset) = 1;

// 0x004c0220
int SWR_DATA(swrObjHang_inspectCameraFresh) = 1;

// 0x004c0238
char*SWR_DATA(swrObjHang_pilotTauntText)[24] = {
    "~f4~o~cI could run faster than your podracer.",
    "~f4~o~cFollow too close and you\"ll get cooked.",
    "~f4~o~cYou smell like Bantha Poodoo.",
    "~f4~o~cYou\"re headed for a burnout, pally!",
    "~f4~o~cYou\"ll get real used~n~cto the glow of my afterburners, friend.",
    "~f4~o~cYou\"re just a little gravel-maggot.",
    "~f4~o~cYou\"ll end up womp rat food.",
    "~f4~o~cYou race like an old moisture farmer.",
    "~f4~o~cYou\"re gonna fry.",
    "~f4~o~cYou need to go back to racing school.",
    "~f4~o~cLooks like Watto cheated you on that part.",
    "~f4~o~cI\"ve seen better in Watto\"s junkyard.",
    "~f4~o~cMy engines are faster than yours!",
    "~f4~o~cDid Watto charge you for those parts\?",
    "~f4~o~cWatto sell you that podracer\?",
    "~f4~o~cI hope Watto gave you a good deal for that junkpile!",
    "~f4~o~cI\"ve seen better parts at a junk market!",
    "~f4~o~cI\"ve seen better parts at a waste dump.",
    "~f4~o~cFirst time racing, Rookie Poodoo\?",
    "~f4~o~cWhat\"s the matter\?~n~cYour pit droids take the day off\?",
    "~f4~o~cLook for my podracer when I lap you!",
    "~f4~o~cNice cropduster!!!",
    "~f4~o~cIs that your podracer,~n~cor are you selling scrap metal\?",
};

// 0x004c0298
int SWR_DATA(swrObjHang_circuitIntroSfx)[4] = {2, 3, 4, 1};

// 0x004c02ac
float SWR_DATA(swrObjHang_fadeInAlpha) = 255.0f;

// 0x004c02b4
int SWR_DATA(swrObjHang_fadeInDelayFrames) = 30;

// 0x004c0948
char SWR_DATA(swrObjHang_creditsCheatInitials)[4] = "CRD";

// 0x004c3fb0
int SWR_DATA(swrObjHang_sceneViewport) = 1;

// 0x004c3fb4
int SWR_DATA(swrObjHang_sceneCamState) = 3;

// 0x004c3fd8
int SWR_DATA(swrObjHang_resetCameraSlots)[4] = {-1, -1, -1, -1};

// 0x004c4000
int SWR_DATA(swrObjHang_menuJustEntered) = 1;

// 0x004c4004
int SWR_DATA(swrObjHang_cameraLerpNeedsInit) = 1;

// 0x004c4008
int SWR_DATA(swrObjHang_fadeDone) = 1;

// 0x004c4010
swrUICameraPlacement SWR_DATA(swrObjHang_cameraPlacements)[40] = {
    {
        .position1 = {.x = 225.0f, .y = -302.0f, .z = 70.0f},
        .position2 = {.x = -200.0f, .y = -280.0f, .z = 50.0f},
        .unk2 = 1,
    },
    {
        .position1 = {.x = 24.0f, .y = -396.0f, .z = 70.0f},
        .position2 = {.x = 1.0f, .y = 12.0f, .z = 50.0f},
        .unk2 = 1,
    },
    {
        .position1 = {.x = -40.0f, .y = -109.0f, .z = 2.0f},
        .position2 = {.x = 11.0f, .y = -400.0f, .z = 2.0f},
        .unk2 = 1,
    },
    {
        .position1 = {.x = 166.0f, .y = -460.0f, .z = 25.0f},
        .position2 = {.x = -530.0f, .y = -566.0f},
        .unk1 = 65535, .unk2 = 1,
    },
    {
        .position1 = {.x = 166.0f, .y = -460.0f, .z = 25.0f},
        .position2 = {.x = -482.0f, .y = -374.0f, .z = -130.0f},
        .unk1 = 4, .unk2 = 1,
    },
    {
        .position1 = {.x = 166.0f, .y = -460.0f, .z = 25.0f},
        .position2 = {.x = -195.0f, .y = -141.0f, .z = -130.0f},
        .unk1 = 4, .unk2 = 1,
    },
    {
        .position1 = {.x = 166.0f, .y = -460.0f, .z = 25.0f},
        .position2 = {.x = -90.0f, .y = -2.0f, .z = -130.0f},
        .unk1 = 4, .unk2 = 1,
    },
    {
        .position1 = {.x = 166.0f, .y = -460.0f, .z = 25.0f},
        .position2 = {.x = 53.0f, .y = 114.0f, .z = -130.0f},
        .unk1 = 4, .unk2 = 1,
    },
    {
        .position1 = {.x = 166.0f, .y = -460.0f, .z = 25.0f},
        .position2 = {.x = 268.0f, .y = -12.0f, .z = -130.0f},
        .unk1 = 4, .unk2 = 1,
    },
    {
        .position1 = {.x = 166.0f, .y = -460.0f, .z = 25.0f},
        .position2 = {.x = 561.0f, .y = 72.0f, .z = -130.0f},
        .unk1 = 4, .unk2 = 1,
    },
    {
        .position1 = {.x = 166.0f, .y = -460.0f, .z = 25.0f},
        .position2 = {.x = 667.0f, .y = -73.0f, .z = -130.0f},
        .unk1 = 4, .unk2 = 1,
    },
    {
        .position1 = {.x = 166.0f, .y = -460.0f, .z = 25.0f},
        .position2 = {.x = 817.0f, .y = -241.0f, .z = -130.0f},
        .unk1 = 4, .unk2 = 1,
    },
    {
        .position1 = {.x = 166.0f, .y = -460.0f, .z = 25.0f},
        .position2 = {.x = 748.0f, .y = -462.0f, .z = -130.0f},
        .unk1 = 4, .unk2 = 1,
    },
    {
        .position1 = {.x = 166.0f, .y = -460.0f, .z = 25.0f},
        .position2 = {.x = 685.0f, .y = -700.0f, .z = -130.0f},
        .unk1 = 4, .unk2 = 1,
    },
    {
        .position1 = {.x = 166.0f, .y = -460.0f, .z = 25.0f},
        .position2 = {.x = 397.0f, .y = -815.0f, .z = -130.0f},
        .unk1 = 4, .unk2 = 1,
    },
    {
        .position1 = {.x = 166.0f, .y = -460.0f, .z = 25.0f},
        .position2 = {.x = 181.0f, .y = -862.0f, .z = -130.0f},
        .unk1 = 4, .unk2 = 1,
    },
    {
        .position1 = {.x = 166.0f, .y = -460.0f, .z = 25.0f},
        .position2 = {.x = -49.0f, .y = -954.0f, .z = -130.0f},
        .unk1 = 4, .unk2 = 1,
    },
    {
        .position1 = {.x = 166.0f, .y = -460.0f, .z = 25.0f},
        .position2 = {.x = -237.0f, .y = -888.0f, .z = -130.0f},
        .unk1 = 4, .unk2 = 1,
    },
    {
        .position1 = {.x = 166.0f, .y = -460.0f, .z = 25.0f},
        .position2 = {.x = -370.0f, .y = -812.0f, .z = -130.0f},
        .unk1 = 4, .unk2 = 1,
    },
    {
        .position1 = {.x = 166.0f, .y = -460.0f, .z = 25.0f},
        .position2 = {.x = -460.0f, .y = -668.0f, .z = -130.0f},
        .unk1 = 4, .unk2 = 1,
    },
    {.position1 = {.x = 1050.0f, .y = -1200.0f, .z = 550.0f}, .unk1 = 2, .unk2 = 1},
    {.position1 = {.x = 1050.0f, .y = -1200.0f, .z = 550.0f}, .unk1 = 2, .unk2 = 1},
    {.position1 = {.x = 1050.0f, .y = -1200.0f, .z = 550.0f}, .unk1 = 2, .unk2 = 1},
    {.position1 = {.x = 1050.0f, .y = -1200.0f, .z = 550.0f}, .unk1 = 2, .unk2 = 1},
    {.position1 = {.x = 1050.0f, .y = -1200.0f, .z = 550.0f}, .unk1 = 2, .unk2 = 1},
    {.position1 = {.x = 1050.0f, .y = -1200.0f, .z = 550.0f}, .unk1 = 2, .unk2 = 1},
    {.position1 = {.x = 1050.0f, .y = -1200.0f, .z = 550.0f}, .unk1 = 2, .unk2 = 1},
    {.position1 = {.x = 1050.0f, .y = -1200.0f, .z = 550.0f}, .unk1 = 2, .unk2 = 1},
    {.position1 = {.x = 1050.0f, .y = -1200.0f, .z = 550.0f}, .unk1 = 2, .unk2 = 1},
    {.position1 = {.x = 1050.0f, .y = -1200.0f, .z = 550.0f}, .unk1 = 2, .unk2 = 1},
    {
        .position1 = {.x = 300.0f, .y = -870.0f, .z = 550.0f},
        .position2 = {.x = 200.0f, .y = -300.0f, .z = -157.0f},
        .unk1 = 2, .unk2 = 1,
    },
    {.position1 = {.x = 1050.0f, .y = -1200.0f}, .unk1 = 3, .unk2 = 1},
    {.position1 = {.y = -500.0f, .z = -137.0f}, .unk1 = 3, .unk2 = 1},
    {.position1 = {.x = 1050.0f, .y = -1200.0f}, .unk1 = 3, .unk2 = 1},
    {.position1 = {.x = 50.0f, .z = 1000.0f}, .unk1 = 3, .unk2 = 1},
    {.position1 = {.x = 1050.0f, .y = -1200.0f, .z = -24.0f}, .unk1 = 3, .unk2 = 1},
    {
        .position1 = {.x = 28.0f, .y = -195.0f, .z = 30.0f},
        .position2 = {.x = 60.0f, .y = -375.0f, .z = 30.0f},
        .unk1 = 7, .unk2 = 1,
    },
    {
        .position1 = {.x = 6.0f, .y = -340.0f, .z = 30.0f},
        .position2 = {.x = 59.0f, .y = -452.0f, .z = 30.0f},
        .unk1 = 7, .unk2 = 1,
    },
    {
        .position1 = {.x = -550.0f, .y = -429.0f, .z = 30.0f},
        .position2 = {.x = -183.0f, .y = -200.0f, .z = 30.0f},
        .unk1 = 6,
    },
    {
        .position1 = {.x = -550.0f, .y = -429.0f, .z = 30.0f},
        .position2 = {.y = 110.0f, .z = 30.0f}, .unk1 = 6,
    },
};

// 0x004c45d0
float SWR_DATA(swrObjHang_holoPlanetScale) = 18.47f;

// 0x004c4848
char SWR_DATA(swrObjHang_rontoCheatInitials)[4] = "DJJ";

// 0x004c7074
float SWR_DATA(swrObjHang_ambientAnimSpeed) = 1.0f;

// 0x004c7078
int SWR_DATA(swrObjHang_holotableInitScreen) = -1;

// 0x004d79d4
int SWR_DATA(swrObjHang_unlockAllCheat);

// 0x0050c0e0
rdVector3 SWR_DATA(swrObjHang_pitDroidSurfaceNormals)[4];

// 0x0050c110
float SWR_DATA(swrObjHang_tauntTimer);

// 0x0050c11c
float SWR_DATA(swrObjHang_orbitDistance);

// 0x0050c128
rdVector3 SWR_DATA(swrObjHang_tauntShot1LookAt);

// 0x0050c138
short SWR_DATA(swrObjHang_pitDroidSpots)[4];

// 0x0050c148
rdVector3 SWR_DATA(swrObjHang_pitDroidSurfacePoints)[4];

// 0x0050c1d8
float SWR_DATA(swrObjHang_titleDropTimer);

// 0x0050c1dc
float SWR_DATA(swrObjHang_episodeFadeTimer);

// 0x0050c1e8
float SWR_DATA(swrObjHang_planetIntroOrbitAngle)[3];

// 0x0050c1f8
int SWR_DATA(swrObjHang_pitDroidsForSale);

// 0x0050c1fc
float SWR_DATA(swrObjHang_inspectOrbitYaw);

// 0x0050c200
float SWR_DATA(swrObjHang_planetIntroOrbitSpeed)[3];

// 0x0050c20c
int SWR_DATA(swrObjHang_tauntFavoriteSpoken);

// 0x0050c210
float SWR_DATA(swrObjHang_inspectOrbitDistance);

// 0x0050c214
float SWR_DATA(swrObjHang_resultsIntroTimer);

// 0x0050c218
char SWR_DATA(swrObjHang_splashPageSequence)[12];

// 0x0050c230
swrModel_Node*SWR_DATA(swrObjHang_pitDroidNodeChains)[40];

// 0x0050c2d0
swrTranslationRotation SWR_DATA(swrObjHang_resultsPodPose);

// 0x0050c2e8
float SWR_DATA(swrObjHang_orbitPitch);

// 0x0050c2ec
float SWR_DATA(swrObjHang_orbitYaw);

// 0x0050c328
char SWR_DATA(swrObjHang_inspectCaption)[256];

// 0x0050c430
char SWR_DATA(swrObjHang_courseInfoItemKinds)[12];

// 0x0050c440
rdVector3 SWR_DATA(swrObjHang_tauntShot1Eye);

// 0x0050c44c
int SWR_DATA(swrObjHang_splashSkipToVehicleIntro);

// 0x0050c458
int SWR_DATA(swrObjHang_skipTournamentIntro);

// 0x0050c46c
int SWR_DATA(swrObjHang_partLerpActive);

// 0x0050c470
int SWR_DATA(swrObjHang_partDetailActive);

// 0x0050c474
int SWR_DATA(swrObjHang_partLayoutDirty);

// 0x0050c478
int SWR_DATA(swrObjHang_displayPodResetFrames);

// 0x0050c47c
int SWR_DATA(swrObjHang_shopFocusTypePending);

// 0x0050c480
int SWR_DATA(swrObjHang_mainMenuChangeVehicle);

// 0x0050c4b4
int SWR_DATA(swrObjHang_nameEntryStateB);

// 0x0050c52c
int SWR_DATA(swrObjHang_pitDroidPromptActive);

// 0x0050c534
int SWR_DATA(swrObjHang_workingDroidTargetNode);

// 0x0050c544
int SWR_DATA(swrObjHang_junkyardOpenDetail);

// 0x0050c548
int SWR_DATA(swrObjHang_junkyardReturnCamera);

// 0x0050c54c
int SWR_DATA(swrObjHang_courseTrackChosen);

// 0x0050c550
int SWR_DATA(swrObjHang_courseInfoSelectedRow);

// 0x0050c554
int SWR_DATA(swrObjHang_courseInfoLeaving);

// 0x0050c564
float SWR_DATA(swrObjHang_vehicleIntroTimer);

// 0x0050c56c
float SWR_DATA(swrObjHang_partLerpTime);

// 0x0050c570
float SWR_DATA(swrObjHang_fadeOutAlpha);

// 0x0050c8b0
float SWR_DATA(swrObjHang_cameraMoveEyeDeltaY);

// 0x0050c8b4
float SWR_DATA(swrObjHang_cameraMoveLookAtDeltaX);

// 0x0050c8b8
float SWR_DATA(swrObjHang_cameraMoveEyeDeltaX);

// 0x0050c8bc
float SWR_DATA(swrObjHang_cameraMoveEyeDeltaZ);

// 0x0050c8c0
float SWR_DATA(swrObjHang_cameraMoveDuration);

// 0x0050c8c4
float SWR_DATA(swrObjHang_cameraMoveLookAtDeltaY);

// 0x0050c8c8
float SWR_DATA(swrObjHang_trackPreviewAABB)[6];

// 0x0050c8e0
float SWR_DATA(swrObjHang_cameraMoveElapsed);

// 0x0050c8f0
float SWR_DATA(swrObjHang_partSpinAngle);

// 0x0050c934
int SWR_DATA(swrObjHang_cameraMoveParity);

// 0x0050c938
float SWR_DATA(swrObjHang_shopSwingPhase);

// 0x0050c93c
float SWR_DATA(swrObjHang_shopSwingLean);

// 0x0050c940
int SWR_DATA(swrObjHang_cameraMoveActive);

// 0x0050c950
int SWR_DATA(swrObjHang_hangarUpgradeType);

// 0x0050c954
int SWR_DATA(swrObjHang_partDetailClosing);

// 0x0050c958
float SWR_DATA(swrObjHang_lookAtMenuFade);

// 0x0050c95c
float SWR_DATA(swrObjHang_inspectCameraTimer);

// 0x0050c990
float SWR_DATA(swrObjHang_cameraStepEyeSpeed);

// 0x0050c994
float SWR_DATA(swrObjHang_cameraStepLookAtSpeed);

// 0x0050c998
rdVector3 SWR_DATA(swrObjHang_cameraLookAtTargetCached);

// 0x0050c9a4
int SWR_DATA(swrObjHang_cameraStepScratch);

// 0x0050c9c0
rdVector3 SWR_DATA(swrObjHang_idleCameraLookAtBase);

// 0x0050cac8
rdVector3 SWR_DATA(swrObjHang_holoAnchor4);

// 0x0050cad8
float SWR_DATA(swrObjHang_ambientAnimPhase);

// 0x0050cadc
float SWR_DATA(swrObjHang_holoSpinAngle);

// 0x00e295a4
int SWR_DATA(swrObjHang_holotableActive);

// 0x00e295a8
int SWR_DATA(swrObjHang_screenTransitionActive);

// 0x00e295ac
float SWR_DATA(swrObjHang_vehicleStatsFade);

// 0x00e295d4
int SWR_DATA(swrObjHang_settledMenuItem);

// 0x00e295d8
float SWR_DATA(swrObjHang_menuRepeatTimer);

// 0x00e295dc
int SWR_DATA(swrObjHang_menuRepeatCount);

// 0x00e29860
swrJunkyardSlot SWR_DATA(swrObjHang_junkyardStock)[16];

// 0x00e298c0
rdMatrix44 SWR_DATA(swrObjHang_cameraMatrix);

// 0x00e29b60
rdMatrix44 SWR_DATA(swrObjHang_cameraMatrixTarget);

// 0x00e2ae80
rdMatrix44 SWR_DATA(swrObjHang_cameraMatrixStart);

// 0x00e2af60
rdMatrix44 SWR_DATA(swrObjHang_holoCameraMatrix);

// 0x00e99340
float SWR_DATA(swrObjHang_displayPodBoundsCockpit)[6];

// 0x00e99358
float SWR_DATA(swrObjHang_screenSlideOffset);

// 0x00ea05a0
swrObjHang_STATE SWR_DATA(swrObjHang_someState);
