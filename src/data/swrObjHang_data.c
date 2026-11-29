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

// 0x004ac778, 0x2c bytes
#pragma push_macro("swrObjHang_cutsceneTimerEnd")
#undef swrObjHang_cutsceneTimerEnd
struct __attribute__((packed)) swr_own_swrObjHang_cutsceneTimerEnd {
    float swrObjHang_cutsceneTimerEnd;
    float DAT_004ac77c[10];
} SWR_BLOCK(swr_own_swrObjHang_cutsceneTimerEnd) __attribute__((aligned(16))) = {
    .DAT_004ac77c = {0.004f, 0.01f, 1.3f, 0.5f, 2.5f, 255.0f, 30.0f, 2.0f, 100.0f, 18.0f},
};
_Static_assert(sizeof(struct swr_own_swrObjHang_cutsceneTimerEnd) == 0x2c, "swr_own_swrObjHang_cutsceneTimerEnd size");
_Static_assert(offsetof(struct swr_own_swrObjHang_cutsceneTimerEnd, swrObjHang_cutsceneTimerEnd) == 0x0, "swrObjHang_cutsceneTimerEnd");
#pragma pop_macro("swrObjHang_cutsceneTimerEnd")

// 0x004c00a4, 0x4 bytes
#pragma push_macro("swrObjHang_legalPage")
#undef swrObjHang_legalPage
struct __attribute__((packed)) swr_own_swrObjHang_legalPage {
    char swrObjHang_legalPage;
    unsigned char DAT_004c00a5[0x3];
} SWR_BLOCK(swr_own_swrObjHang_legalPage) __attribute__((aligned(16))) = {
    .swrObjHang_legalPage = -1,
};
_Static_assert(sizeof(struct swr_own_swrObjHang_legalPage) == 0x4, "swr_own_swrObjHang_legalPage size");
_Static_assert(offsetof(struct swr_own_swrObjHang_legalPage, swrObjHang_legalPage) == 0x0, "swrObjHang_legalPage");
#pragma pop_macro("swrObjHang_legalPage")

// 0x004c02a8, 0x4 bytes
#pragma push_macro("swrObjHang_fadeOutHoldFrames")
#undef swrObjHang_fadeOutHoldFrames
struct __attribute__((packed)) swr_own_swrObjHang_fadeOutHoldFrames {
    short swrObjHang_fadeOutHoldFrames;
    unsigned char DAT_004c02aa[0x2];
} SWR_BLOCK(swr_own_swrObjHang_fadeOutHoldFrames) __attribute__((aligned(16))) = {
    .swrObjHang_fadeOutHoldFrames = 3,
};
_Static_assert(sizeof(struct swr_own_swrObjHang_fadeOutHoldFrames) == 0x4, "swr_own_swrObjHang_fadeOutHoldFrames size");
_Static_assert(offsetof(struct swr_own_swrObjHang_fadeOutHoldFrames, swrObjHang_fadeOutHoldFrames) == 0x0, "swrObjHang_fadeOutHoldFrames");
#pragma pop_macro("swrObjHang_fadeOutHoldFrames")

// 0x004c02b0, 0x4 bytes
#pragma push_macro("swrObjHang_fadeInHoldFrames")
#undef swrObjHang_fadeInHoldFrames
struct __attribute__((packed)) swr_own_swrObjHang_fadeInHoldFrames {
    short swrObjHang_fadeInHoldFrames;
    unsigned char DAT_004c02b2[0x2];
} SWR_BLOCK(swr_own_swrObjHang_fadeInHoldFrames) __attribute__((aligned(16))) = {
    .swrObjHang_fadeInHoldFrames = 3,
};
_Static_assert(sizeof(struct swr_own_swrObjHang_fadeInHoldFrames) == 0x4, "swr_own_swrObjHang_fadeInHoldFrames size");
_Static_assert(offsetof(struct swr_own_swrObjHang_fadeInHoldFrames, swrObjHang_fadeInHoldFrames) == 0x0, "swrObjHang_fadeInHoldFrames");
#pragma pop_macro("swrObjHang_fadeInHoldFrames")

// 0x004c02b8, 0x448 bytes
#pragma push_macro("swrObjHang_inspectIdleDelay")
#undef swrObjHang_inspectIdleDelay
struct __attribute__((packed)) swr_own_swrObjHang_inspectIdleDelay {
    float swrObjHang_inspectIdleDelay;
    char DAT_004c02bc[68];
    char DAT_004c0300[28];
    char DAT_004c031c[44];
    char DAT_004c0348[64];
    char DAT_004c0388[44];
    char DAT_004c03b4[48];
    char DAT_004c03e4[48];
    char DAT_004c0414[60];
    char DAT_004c0450[40];
    char DAT_004c0478[48];
    char DAT_004c04a8[44];
    char DAT_004c04d4[48];
    char DAT_004c0504[52];
    char DAT_004c0538[48];
    char DAT_004c0568[28];
    char DAT_004c0584[48];
    char DAT_004c05b4[36];
    char DAT_004c05d8[44];
    char DAT_004c0604[72];
    char DAT_004c064c[44];
    char DAT_004c0678[40];
    char DAT_004c06a0[48];
    char DAT_004c06d0[48];
} SWR_BLOCK(swr_own_swrObjHang_inspectIdleDelay) __attribute__((aligned(16))) = {
    .swrObjHang_inspectIdleDelay = -1.0f,
    .DAT_004c02bc = "~f4~o~cIs that your podracer,~n~cor are you selling scrap metal\?",
    .DAT_004c0300 = "~f4~o~cNice cropduster!!!",
    .DAT_004c031c = "~f4~o~cLook for my podracer when I lap you!",
    .DAT_004c0348 = "~f4~o~cWhat\"s the matter\?~n~cYour pit droids take the day off\?",
    .DAT_004c0388 = "~f4~o~cFirst time racing, Rookie Poodoo\?",
    .DAT_004c03b4 = "~f4~o~cI\"ve seen better parts at a waste dump.",
    .DAT_004c03e4 = "~f4~o~cI\"ve seen better parts at a junk market!",
    .DAT_004c0414 = "~f4~o~cI hope Watto gave you a good deal for that junkpile!",
    .DAT_004c0450 = "~f4~o~cWatto sell you that podracer\?",
    .DAT_004c0478 = "~f4~o~cDid Watto charge you for those parts\?",
    .DAT_004c04a8 = "~f4~o~cMy engines are faster than yours!",
    .DAT_004c04d4 = "~f4~o~cI\"ve seen better in Watto\"s junkyard.",
    .DAT_004c0504 = "~f4~o~cLooks like Watto cheated you on that part.",
    .DAT_004c0538 = "~f4~o~cYou need to go back to racing school.",
    .DAT_004c0568 = "~f4~o~cYou\"re gonna fry.",
    .DAT_004c0584 = "~f4~o~cYou race like an old moisture farmer.",
    .DAT_004c05b4 = "~f4~o~cYou\"ll end up womp rat food.",
    .DAT_004c05d8 = "~f4~o~cYou\"re just a little gravel-maggot.",
    .DAT_004c0604 = "~f4~o~cYou\"ll get real used~n~cto the glow of my afterburners, friend.",
    .DAT_004c064c = "~f4~o~cYou\"re headed for a burnout, pally!",
    .DAT_004c0678 = "~f4~o~cYou smell like Bantha Poodoo.",
    .DAT_004c06a0 = "~f4~o~cFollow too close and you\"ll get cooked.",
    .DAT_004c06d0 = "~f4~o~cI could run faster than your podracer.",
};
_Static_assert(sizeof(struct swr_own_swrObjHang_inspectIdleDelay) == 0x448, "swr_own_swrObjHang_inspectIdleDelay size");
_Static_assert(offsetof(struct swr_own_swrObjHang_inspectIdleDelay, swrObjHang_inspectIdleDelay) == 0x0, "swrObjHang_inspectIdleDelay");
#pragma pop_macro("swrObjHang_inspectIdleDelay")

// 0x004c11f4, 0x1fc bytes
#pragma push_macro("swrObjHang_planetIntroSkipInitials")
#undef swrObjHang_planetIntroSkipInitials
struct __attribute__((packed)) swr_own_swrObjHang_planetIntroSkipInitials {
    char swrObjHang_planetIntroSkipInitials[4];
    char DAT_004c11f8[32];
    char DAT_004c1218[12];
    char DAT_004c1224[28];
    char DAT_004c1240[28];
    char DAT_004c125c[24];
    char DAT_004c1274[24];
    char DAT_004c128c[24];
    char DAT_004c12a4[28];
    char DAT_004c12c0[8];
    char DAT_004c12c8[24];
    char DAT_004c12e0[52];
    char DAT_004c1314[48];
    char DAT_004c1344[48];
    char DAT_004c1374[36];
    char DAT_004c1398[20];
    char DAT_004c13ac[36];
    char DAT_004c13d0[32];
} SWR_BLOCK(swr_own_swrObjHang_planetIntroSkipInitials) __attribute__((aligned(16))) = {
    .swrObjHang_planetIntroSkipInitials = "DBG",
    .DAT_004c11f8 = "All Pods, tracks unlocked!!!",
    .DAT_004c1218 = "~r~sX %d",
    .DAT_004c1224 = "/SCREENTEXT_599/~c~sTruguts",
    .DAT_004c1240 = "/SCREENTEXT_257/~c~sCANCEL",
    .DAT_004c125c = "/SCREENTEXT_254/~c~sBUY",
    .DAT_004c1274 = "/SCREENTEXT_251/~sCost",
    .DAT_004c128c = "/SCREENTEXT_250/~sTrade",
    .DAT_004c12a4 = "/SCREENTEXT_248/~sReplace",
    .DAT_004c12c0 = "~r~s%d",
    .DAT_004c12c8 = "/SCREENTEXT_246/~sPrice",
    .DAT_004c12e0 = "/SCREENTEXT_592/~f4~c~syour damaged upgrade parts.",
    .DAT_004c1314 = "/SCREENTEXT_591/~f4~c~smake faster repairs to",
    .DAT_004c1344 = "/SCREENTEXT_590/~f4~c~sBuy more pit droids to",
    .DAT_004c1374 = "/SCREENTEXT_589/~f4~sBuy Pit Droid\?",
    .DAT_004c1398 = "~c~s--:--.--- ---",
    .DAT_004c13ac = "/SCREENTEXT_545/~f4~c~s3-Lap Record",
    .DAT_004c13d0 = "/SCREENTEXT_546/~f4~c~sBest Lap",
};
_Static_assert(sizeof(struct swr_own_swrObjHang_planetIntroSkipInitials) == 0x1fc, "swr_own_swrObjHang_planetIntroSkipInitials size");
_Static_assert(offsetof(struct swr_own_swrObjHang_planetIntroSkipInitials, swrObjHang_planetIntroSkipInitials) == 0x0, "swrObjHang_planetIntroSkipInitials");
#pragma pop_macro("swrObjHang_planetIntroSkipInitials")

// 0x004c3fb8, 0x20 bytes
#pragma push_macro("swrObjHang_holoCamState")
#undef swrObjHang_holoCamState
struct __attribute__((packed)) swr_own_swrObjHang_holoCamState {
    int swrObjHang_holoCamState;
    unsigned int DAT_004c3fbc;
    float DAT_004c3fc0;
    unsigned int DAT_004c3fc4[4];
    unsigned char DAT_004c3fd4[4];
} SWR_BLOCK(swr_own_swrObjHang_holoCamState) __attribute__((aligned(16))) = {
    .swrObjHang_holoCamState = 4,
    .DAT_004c3fbc = 0x00000001,
    .DAT_004c3fc0 = 0.5f,
    .DAT_004c3fc4 = {0x00000001, 0x00000005, 0x00000002, 0x00000001},
};
_Static_assert(sizeof(struct swr_own_swrObjHang_holoCamState) == 0x20, "swr_own_swrObjHang_holoCamState size");
_Static_assert(offsetof(struct swr_own_swrObjHang_holoCamState, swrObjHang_holoCamState) == 0x0, "swrObjHang_holoCamState");
#pragma pop_macro("swrObjHang_holoCamState")

// 0x004c3fe8, 0x18 bytes
#pragma push_macro("swrObjHang_localCameraSlots")
#undef swrObjHang_localCameraSlots
struct __attribute__((packed)) swr_own_swrObjHang_localCameraSlots {
    int swrObjHang_localCameraSlots[4];
    unsigned int DAT_004c3ff8[2];
} SWR_BLOCK(swr_own_swrObjHang_localCameraSlots) __attribute__((aligned(16))) = {
    .swrObjHang_localCameraSlots = {-1, -1, -1, -1},
    .DAT_004c3ff8 = {0xffffffff, 0xffffffff},
};
_Static_assert(sizeof(struct swr_own_swrObjHang_localCameraSlots) == 0x18, "swr_own_swrObjHang_localCameraSlots size");
_Static_assert(offsetof(struct swr_own_swrObjHang_localCameraSlots, swrObjHang_localCameraSlots) == 0x0, "swrObjHang_localCameraSlots");
#pragma pop_macro("swrObjHang_localCameraSlots")

// 0x004c400c, 0x4 bytes
#pragma push_macro("swrObjHang_cameraMoveSettled")
#undef swrObjHang_cameraMoveSettled
struct __attribute__((packed)) swr_own_swrObjHang_cameraMoveSettled {
    char swrObjHang_cameraMoveSettled;
    unsigned char DAT_004c400d[0x3];
} SWR_BLOCK(swr_own_swrObjHang_cameraMoveSettled) __attribute__((aligned(16))) = {
    .swrObjHang_cameraMoveSettled = 1,
};
_Static_assert(sizeof(struct swr_own_swrObjHang_cameraMoveSettled) == 0x4, "swr_own_swrObjHang_cameraMoveSettled size");
_Static_assert(offsetof(struct swr_own_swrObjHang_cameraMoveSettled, swrObjHang_cameraMoveSettled) == 0x0, "swrObjHang_cameraMoveSettled");
#pragma pop_macro("swrObjHang_cameraMoveSettled")

// 0x004c45d4, 0x274 bytes
#pragma push_macro("swrObjHang_trackPreviewTrack")
#undef swrObjHang_trackPreviewTrack
struct __attribute__((packed)) swr_own_swrObjHang_trackPreviewTrack {
    int swrObjHang_trackPreviewTrack;
    unsigned int DAT_004c45d8;
    char DAT_004c45dc[20];
    char DAT_004c45f0[16];
    char DAT_004c4600[16];
    char DAT_004c4610[16];
    char DAT_004c4620[20];
    char DAT_004c4634[16];
    char DAT_004c4644[12];
    char DAT_004c4650[12];
    char DAT_004c465c[8];
    char DAT_004c4664[12];
    char DAT_004c4670[8];
    char DAT_004c4678[8];
    char DAT_004c4680[48];
    char DAT_004c46b0[52];
    char DAT_004c46e4[52];
    char DAT_004c4718[48];
    char DAT_004c4748[28];
    char DAT_004c4764[32];
    char DAT_004c4784[32];
    char DAT_004c47a4[32];
    char DAT_004c47c4[28];
    char DAT_004c47e0[32];
    char DAT_004c4800[32];
    char DAT_004c4820[40];
} SWR_BLOCK(swr_own_swrObjHang_trackPreviewTrack) __attribute__((aligned(16))) = {
    .swrObjHang_trackPreviewTrack = -1,
    .DAT_004c45d8 = 0xfffffffd,
    .DAT_004c45dc = "(Unknown state)\n",
    .DAT_004c45f0 = "SELECT_TRACK\n",
    .DAT_004c4600 = "SELECT_PLANET\n",
    .DAT_004c4610 = "SELECT_VEHICLE\n",
    .DAT_004c4620 = "LOOK_AT_VEHICLE\n",
    .DAT_004c4634 = "POST_RACE_INFO\n",
    .DAT_004c4644 = "JUNKYARD\n",
    .DAT_004c4650 = "MAIN_MENU\n",
    .DAT_004c465c = "WATTO\n",
    .DAT_004c4664 = "ENTER_NAME\n",
    .DAT_004c4670 = "SPLASH\n",
    .DAT_004c4678 = "LEGAL\n",
    .DAT_004c4680 = "Setting hanger state to HANGAR_STATE_MAIN_MENU\n",
    .DAT_004c46b0 = "Setting hanger state to HANGAR_STATE_SELECT_PLANET\n",
    .DAT_004c46e4 = "Setting hanger state to HANGAR_STATE_SELECT_TRACK\n",
    .DAT_004c4718 = "Setting hanger state to HANGAR_STATE_DONTCARE\n",
    .DAT_004c4748 = "/SCREENTEXT_409/~f4~sRepair",
    .DAT_004c4764 = "/SCREENTEXT_408/~f4~sCooling",
    .DAT_004c4784 = "/SCREENTEXT_407/~f4~sAir Brake",
    .DAT_004c47a4 = "/SCREENTEXT_406/~f4~sTop Speed",
    .DAT_004c47c4 = "/SCREENTEXT_405/~f4~sAccel.",
    .DAT_004c47e0 = "/SCREENTEXT_404/~f4~sTurning",
    .DAT_004c4800 = "/SCREENTEXT_403/~f4~sTraction",
    .DAT_004c4820 = "/SCREENTEXT_475/~f4~sVehicle Statistics",
};
_Static_assert(sizeof(struct swr_own_swrObjHang_trackPreviewTrack) == 0x274, "swr_own_swrObjHang_trackPreviewTrack size");
_Static_assert(offsetof(struct swr_own_swrObjHang_trackPreviewTrack, swrObjHang_trackPreviewTrack) == 0x0, "swrObjHang_trackPreviewTrack");
#pragma pop_macro("swrObjHang_trackPreviewTrack")

// 0x004c484c, 0x20c bytes
#pragma push_macro("swrObjHang_dewbackCheatInitials")
#undef swrObjHang_dewbackCheatInitials
struct __attribute__((packed)) swr_own_swrObjHang_dewbackCheatInitials {
    char swrObjHang_dewbackCheatInitials[4];
    char DAT_004c4850[24];
    char DAT_004c4868[24];
    char DAT_004c4880[24];
    char DAT_004c4898[28];
    char DAT_004c48b4[36];
    char DAT_004c48d8[36];
    char DAT_004c48fc[40];
    char DAT_004c4924[32];
    char DAT_004c4944[36];
    char DAT_004c4968[32];
    char DAT_004c4988[36];
    char DAT_004c49ac[32];
    char DAT_004c49cc[36];
    char DAT_004c49f0[36];
    char DAT_004c4a14[36];
    char DAT_004c4a38[32];
} SWR_BLOCK(swr_own_swrObjHang_dewbackCheatInitials) __attribute__((aligned(16))) = {
    .swrObjHang_dewbackCheatInitials = "LKJ",
    .DAT_004c4850 = "data\\images\\wars.tga",
    .DAT_004c4868 = "data\\images\\star.tga",
    .DAT_004c4880 = "data\\images\\racer.tga",
    .DAT_004c4898 = "data\\images\\episode1.tga",
    .DAT_004c48b4 = "data\\images\\podhangar_backdrop2.tga",
    .DAT_004c48d8 = "data\\images\\podhangar_backdrop.tga",
    .DAT_004c48fc = "data\\images\\settings_btn_strch_sel.tga",
    .DAT_004c4924 = "data\\images\\greyedsplash.tga",
    .DAT_004c4944 = "/SCREENTEXT_584/~f4~c~sMalastare",
    .DAT_004c4968 = "/SCREENTEXT_576/~f4~c~sOovo IV",
    .DAT_004c4988 = "/SCREENTEXT_583/~f4~c~sMon Gazza",
    .DAT_004c49ac = "/SCREENTEXT_582/~f4~c~sBaroonda",
    .DAT_004c49cc = "/SCREENTEXT_581/~f4~c~sOrd Ibanna",
    .DAT_004c49f0 = "/SCREENTEXT_580/~f4~c~sAquilaris",
    .DAT_004c4a14 = "/SCREENTEXT_579/~f4~c~sAndo Prime",
    .DAT_004c4a38 = "/SCREENTEXT_578/~f4~c~sTatooine",
};
_Static_assert(sizeof(struct swr_own_swrObjHang_dewbackCheatInitials) == 0x20c, "swr_own_swrObjHang_dewbackCheatInitials size");
_Static_assert(offsetof(struct swr_own_swrObjHang_dewbackCheatInitials, swrObjHang_dewbackCheatInitials) == 0x0, "swrObjHang_dewbackCheatInitials");
#pragma pop_macro("swrObjHang_dewbackCheatInitials")

// 0x0050c0d8, 0x8 bytes
#pragma push_macro("swrObjHang_planetIntroTimer")
#undef swrObjHang_planetIntroTimer
struct __attribute__((packed)) swr_own_swrObjHang_planetIntroTimer {
    float swrObjHang_planetIntroTimer;
    unsigned char DAT_0050c0dc[0x4];
} SWR_BLOCK(swr_own_swrObjHang_planetIntroTimer) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrObjHang_planetIntroTimer) == 0x8, "swr_own_swrObjHang_planetIntroTimer size");
_Static_assert(offsetof(struct swr_own_swrObjHang_planetIntroTimer, swrObjHang_planetIntroTimer) == 0x0, "swrObjHang_planetIntroTimer");
#pragma pop_macro("swrObjHang_planetIntroTimer")

// 0x0050c120, 0x8 bytes
#pragma push_macro("swrObjHang_tauntReplySpoken")
#undef swrObjHang_tauntReplySpoken
struct __attribute__((packed)) swr_own_swrObjHang_tauntReplySpoken {
    int swrObjHang_tauntReplySpoken;
    unsigned char DAT_0050c124[0x4];
} SWR_BLOCK(swr_own_swrObjHang_tauntReplySpoken) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrObjHang_tauntReplySpoken) == 0x8, "swr_own_swrObjHang_tauntReplySpoken size");
_Static_assert(offsetof(struct swr_own_swrObjHang_tauntReplySpoken, swrObjHang_tauntReplySpoken) == 0x0, "swrObjHang_tauntReplySpoken");
#pragma pop_macro("swrObjHang_tauntReplySpoken")

// 0x0050c134, 0x4 bytes
#pragma push_macro("swrObjHang_courseShownPlanet")
#undef swrObjHang_courseShownPlanet
struct __attribute__((packed)) swr_own_swrObjHang_courseShownPlanet {
    char swrObjHang_courseShownPlanet;
    unsigned char DAT_0050c135[0x3];
} SWR_BLOCK(swr_own_swrObjHang_courseShownPlanet) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrObjHang_courseShownPlanet) == 0x4, "swr_own_swrObjHang_courseShownPlanet size");
_Static_assert(offsetof(struct swr_own_swrObjHang_courseShownPlanet, swrObjHang_courseShownPlanet) == 0x0, "swrObjHang_courseShownPlanet");
#pragma pop_macro("swrObjHang_courseShownPlanet")

// 0x0050c140, 0x8 bytes
#pragma push_macro("swrObjHang_vehicleIntroStep")
#undef swrObjHang_vehicleIntroStep
struct __attribute__((packed)) swr_own_swrObjHang_vehicleIntroStep {
    int swrObjHang_vehicleIntroStep;
    unsigned char DAT_0050c144[0x4];
} SWR_BLOCK(swr_own_swrObjHang_vehicleIntroStep) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrObjHang_vehicleIntroStep) == 0x8, "swr_own_swrObjHang_vehicleIntroStep size");
_Static_assert(offsetof(struct swr_own_swrObjHang_vehicleIntroStep, swrObjHang_vehicleIntroStep) == 0x0, "swrObjHang_vehicleIntroStep");
#pragma pop_macro("swrObjHang_vehicleIntroStep")

// 0x0050c178, 0x4 bytes
#pragma push_macro("swrObjHang_planetIntroStep")
#undef swrObjHang_planetIntroStep
struct __attribute__((packed)) swr_own_swrObjHang_planetIntroStep {
    char swrObjHang_planetIntroStep;
    unsigned char DAT_0050c179[0x3];
} SWR_BLOCK(swr_own_swrObjHang_planetIntroStep) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrObjHang_planetIntroStep) == 0x4, "swr_own_swrObjHang_planetIntroStep size");
_Static_assert(offsetof(struct swr_own_swrObjHang_planetIntroStep, swrObjHang_planetIntroStep) == 0x0, "swrObjHang_planetIntroStep");
#pragma pop_macro("swrObjHang_planetIntroStep")

// 0x0050c17c, 0x4 bytes
#pragma push_macro("swrObjHang_courseShownCircuit")
#undef swrObjHang_courseShownCircuit
struct __attribute__((packed)) swr_own_swrObjHang_courseShownCircuit {
    char swrObjHang_courseShownCircuit;
    unsigned char DAT_0050c17d[0x3];
} SWR_BLOCK(swr_own_swrObjHang_courseShownCircuit) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrObjHang_courseShownCircuit) == 0x4, "swr_own_swrObjHang_courseShownCircuit size");
_Static_assert(offsetof(struct swr_own_swrObjHang_courseShownCircuit, swrObjHang_courseShownCircuit) == 0x0, "swrObjHang_courseShownCircuit");
#pragma pop_macro("swrObjHang_courseShownCircuit")

// 0x0050c1d0, 0x8 bytes
#pragma push_macro("swrObjHang_resultsIntroCameraSet")
#undef swrObjHang_resultsIntroCameraSet
struct __attribute__((packed)) swr_own_swrObjHang_resultsIntroCameraSet {
    int swrObjHang_resultsIntroCameraSet;
    unsigned char DAT_0050c1d4[0x4];
} SWR_BLOCK(swr_own_swrObjHang_resultsIntroCameraSet) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrObjHang_resultsIntroCameraSet) == 0x8, "swr_own_swrObjHang_resultsIntroCameraSet size");
_Static_assert(offsetof(struct swr_own_swrObjHang_resultsIntroCameraSet, swrObjHang_resultsIntroCameraSet) == 0x0, "swrObjHang_resultsIntroCameraSet");
#pragma pop_macro("swrObjHang_resultsIntroCameraSet")

// 0x0050c1e0, 0x8 bytes
#pragma push_macro("swrObjHang_racerSlideTimer")
#undef swrObjHang_racerSlideTimer
struct __attribute__((packed)) swr_own_swrObjHang_racerSlideTimer {
    float swrObjHang_racerSlideTimer;
    unsigned char DAT_0050c1e4[0x4];
} SWR_BLOCK(swr_own_swrObjHang_racerSlideTimer) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrObjHang_racerSlideTimer) == 0x8, "swr_own_swrObjHang_racerSlideTimer size");
_Static_assert(offsetof(struct swr_own_swrObjHang_racerSlideTimer, swrObjHang_racerSlideTimer) == 0x0, "swrObjHang_racerSlideTimer");
#pragma pop_macro("swrObjHang_racerSlideTimer")

// 0x0050c228, 0x8 bytes
#pragma push_macro("swrObjHang_trackInCircuitIdx")
#undef swrObjHang_trackInCircuitIdx
struct __attribute__((packed)) swr_own_swrObjHang_trackInCircuitIdx {
    uint8_t swrObjHang_trackInCircuitIdx;
    unsigned char DAT_0050c229[0x7];
} SWR_BLOCK(swr_own_swrObjHang_trackInCircuitIdx) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrObjHang_trackInCircuitIdx) == 0x8, "swr_own_swrObjHang_trackInCircuitIdx size");
_Static_assert(offsetof(struct swr_own_swrObjHang_trackInCircuitIdx, swrObjHang_trackInCircuitIdx) == 0x0, "swrObjHang_trackInCircuitIdx");
#pragma pop_macro("swrObjHang_trackInCircuitIdx")

// 0x0050c2f0, 0x8 bytes
#pragma push_macro("swrObjHang_inspectOrbitPitch")
#undef swrObjHang_inspectOrbitPitch
struct __attribute__((packed)) swr_own_swrObjHang_inspectOrbitPitch {
    float swrObjHang_inspectOrbitPitch;
    unsigned char DAT_0050c2f4[0x4];
} SWR_BLOCK(swr_own_swrObjHang_inspectOrbitPitch) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrObjHang_inspectOrbitPitch) == 0x8, "swr_own_swrObjHang_inspectOrbitPitch size");
_Static_assert(offsetof(struct swr_own_swrObjHang_inspectOrbitPitch, swrObjHang_inspectOrbitPitch) == 0x0, "swrObjHang_inspectOrbitPitch");
#pragma pop_macro("swrObjHang_inspectOrbitPitch")

// 0x0050c2f8, 0x10 bytes
#pragma push_macro("swrObjHang_tauntShot2LookAt")
#undef swrObjHang_tauntShot2LookAt
struct __attribute__((packed)) swr_own_swrObjHang_tauntShot2LookAt {
    rdVector3 swrObjHang_tauntShot2LookAt;
    unsigned char DAT_0050c304[0x4];
} SWR_BLOCK(swr_own_swrObjHang_tauntShot2LookAt) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrObjHang_tauntShot2LookAt) == 0x10, "swr_own_swrObjHang_tauntShot2LookAt size");
_Static_assert(offsetof(struct swr_own_swrObjHang_tauntShot2LookAt, swrObjHang_tauntShot2LookAt) == 0x0, "swrObjHang_tauntShot2LookAt");
#pragma pop_macro("swrObjHang_tauntShot2LookAt")

// 0x0050c308, 0x10 bytes
#pragma push_macro("swrObjHang_mainMenuItems")
#undef swrObjHang_mainMenuItems
struct __attribute__((packed)) swr_own_swrObjHang_mainMenuItems {
    char swrObjHang_mainMenuItems[12];
    unsigned char DAT_0050c314[0x4];
} SWR_BLOCK(swr_own_swrObjHang_mainMenuItems) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrObjHang_mainMenuItems) == 0x10, "swr_own_swrObjHang_mainMenuItems size");
_Static_assert(offsetof(struct swr_own_swrObjHang_mainMenuItems, swrObjHang_mainMenuItems) == 0x0, "swrObjHang_mainMenuItems");
#pragma pop_macro("swrObjHang_mainMenuItems")

// 0x0050c318, 0x10 bytes
#pragma push_macro("swrObjHang_tauntShot2Eye")
#undef swrObjHang_tauntShot2Eye
struct __attribute__((packed)) swr_own_swrObjHang_tauntShot2Eye {
    rdVector3 swrObjHang_tauntShot2Eye;
    unsigned char DAT_0050c324[0x4];
} SWR_BLOCK(swr_own_swrObjHang_tauntShot2Eye) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrObjHang_tauntShot2Eye) == 0x10, "swr_own_swrObjHang_tauntShot2Eye size");
_Static_assert(offsetof(struct swr_own_swrObjHang_tauntShot2Eye, swrObjHang_tauntShot2Eye) == 0x0, "swrObjHang_tauntShot2Eye");
#pragma pop_macro("swrObjHang_tauntShot2Eye")

// 0x0050c428, 0x8 bytes
#pragma push_macro("swrObjHang_vehicleIntroPlanet")
#undef swrObjHang_vehicleIntroPlanet
struct __attribute__((packed)) swr_own_swrObjHang_vehicleIntroPlanet {
    char swrObjHang_vehicleIntroPlanet;
    unsigned char DAT_0050c429[0x7];
} SWR_BLOCK(swr_own_swrObjHang_vehicleIntroPlanet) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrObjHang_vehicleIntroPlanet) == 0x8, "swr_own_swrObjHang_vehicleIntroPlanet size");
_Static_assert(offsetof(struct swr_own_swrObjHang_vehicleIntroPlanet, swrObjHang_vehicleIntroPlanet) == 0x0, "swrObjHang_vehicleIntroPlanet");
#pragma pop_macro("swrObjHang_vehicleIntroPlanet")

// 0x0050c450, 0x4 bytes
#pragma push_macro("swrObjHang_pendingTournamentMode")
#undef swrObjHang_pendingTournamentMode
struct __attribute__((packed)) swr_own_swrObjHang_pendingTournamentMode {
    char swrObjHang_pendingTournamentMode;
    unsigned char DAT_0050c451[0x3];
} SWR_BLOCK(swr_own_swrObjHang_pendingTournamentMode) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrObjHang_pendingTournamentMode) == 0x4, "swr_own_swrObjHang_pendingTournamentMode size");
_Static_assert(offsetof(struct swr_own_swrObjHang_pendingTournamentMode, swrObjHang_pendingTournamentMode) == 0x0, "swrObjHang_pendingTournamentMode");
#pragma pop_macro("swrObjHang_pendingTournamentMode")

// 0x0050c468, 0x4 bytes
#pragma push_macro("swrObjHang_screenTransitionDir")
#undef swrObjHang_screenTransitionDir
struct __attribute__((packed)) swr_own_swrObjHang_screenTransitionDir {
    short swrObjHang_screenTransitionDir;
    unsigned char DAT_0050c46a[0x2];
} SWR_BLOCK(swr_own_swrObjHang_screenTransitionDir) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrObjHang_screenTransitionDir) == 0x4, "swr_own_swrObjHang_screenTransitionDir size");
_Static_assert(offsetof(struct swr_own_swrObjHang_screenTransitionDir, swrObjHang_screenTransitionDir) == 0x0, "swrObjHang_screenTransitionDir");
#pragma pop_macro("swrObjHang_screenTransitionDir")

// 0x0050c484, 0x4 bytes
#pragma push_macro("swrObjHang_legalFadingOut")
#undef swrObjHang_legalFadingOut
struct __attribute__((packed)) swr_own_swrObjHang_legalFadingOut {
    char swrObjHang_legalFadingOut;
    unsigned char DAT_0050c485[0x3];
} SWR_BLOCK(swr_own_swrObjHang_legalFadingOut) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrObjHang_legalFadingOut) == 0x4, "swr_own_swrObjHang_legalFadingOut size");
_Static_assert(offsetof(struct swr_own_swrObjHang_legalFadingOut, swrObjHang_legalFadingOut) == 0x0, "swrObjHang_legalFadingOut");
#pragma pop_macro("swrObjHang_legalFadingOut")

// 0x0050c488, 0x8 bytes
#pragma push_macro("swrObjHang_splashSceneSetUp")
#undef swrObjHang_splashSceneSetUp
struct __attribute__((packed)) swr_own_swrObjHang_splashSceneSetUp {
    int swrObjHang_splashSceneSetUp;
    unsigned char DAT_0050c48c[0x4];
} SWR_BLOCK(swr_own_swrObjHang_splashSceneSetUp) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrObjHang_splashSceneSetUp) == 0x8, "swr_own_swrObjHang_splashSceneSetUp size");
_Static_assert(offsetof(struct swr_own_swrObjHang_splashSceneSetUp, swrObjHang_splashSceneSetUp) == 0x0, "swrObjHang_splashSceneSetUp");
#pragma pop_macro("swrObjHang_splashSceneSetUp")

// 0x0050c490, 0x4 bytes
#pragma push_macro("swrObjHang_splashPageCount")
#undef swrObjHang_splashPageCount
struct __attribute__((packed)) swr_own_swrObjHang_splashPageCount {
    char swrObjHang_splashPageCount;
    unsigned char DAT_0050c491[0x3];
} SWR_BLOCK(swr_own_swrObjHang_splashPageCount) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrObjHang_splashPageCount) == 0x4, "swr_own_swrObjHang_splashPageCount size");
_Static_assert(offsetof(struct swr_own_swrObjHang_splashPageCount, swrObjHang_splashPageCount) == 0x0, "swrObjHang_splashPageCount");
#pragma pop_macro("swrObjHang_splashPageCount")

// 0x0050c494, 0x8 bytes
#pragma push_macro("swrObjHang_splashFrameCounter")
#undef swrObjHang_splashFrameCounter
struct __attribute__((packed)) swr_own_swrObjHang_splashFrameCounter {
    int swrObjHang_splashFrameCounter;
    unsigned char DAT_0050c498[0x4];
} SWR_BLOCK(swr_own_swrObjHang_splashFrameCounter) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrObjHang_splashFrameCounter) == 0x8, "swr_own_swrObjHang_splashFrameCounter size");
_Static_assert(offsetof(struct swr_own_swrObjHang_splashFrameCounter, swrObjHang_splashFrameCounter) == 0x0, "swrObjHang_splashFrameCounter");
#pragma pop_macro("swrObjHang_splashFrameCounter")

// 0x0050c4b8, 0x8 bytes
#pragma push_macro("swrObjHang_nameEntryStateA")
#undef swrObjHang_nameEntryStateA
struct __attribute__((packed)) swr_own_swrObjHang_nameEntryStateA {
    int swrObjHang_nameEntryStateA;
    unsigned char DAT_0050c4bc[0x4];
} SWR_BLOCK(swr_own_swrObjHang_nameEntryStateA) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrObjHang_nameEntryStateA) == 0x8, "swr_own_swrObjHang_nameEntryStateA size");
_Static_assert(offsetof(struct swr_own_swrObjHang_nameEntryStateA, swrObjHang_nameEntryStateA) == 0x0, "swrObjHang_nameEntryStateA");
#pragma pop_macro("swrObjHang_nameEntryStateA")

// 0x0050c4c0, 0x64 bytes
#pragma push_macro("swrObjHang_nameEntryBuffer")
#undef swrObjHang_nameEntryBuffer
struct __attribute__((packed)) swr_own_swrObjHang_nameEntryBuffer {
    int swrObjHang_nameEntryBuffer[8];
    unsigned char DAT_0050c4e0[0x44];
} SWR_BLOCK(swr_own_swrObjHang_nameEntryBuffer) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrObjHang_nameEntryBuffer) == 0x64, "swr_own_swrObjHang_nameEntryBuffer size");
_Static_assert(offsetof(struct swr_own_swrObjHang_nameEntryBuffer, swrObjHang_nameEntryBuffer) == 0x0, "swrObjHang_nameEntryBuffer");
#pragma pop_macro("swrObjHang_nameEntryBuffer")

// 0x0050c524, 0x4 bytes
#pragma push_macro("swrObjHang_mainMenuItemCount")
#undef swrObjHang_mainMenuItemCount
struct __attribute__((packed)) swr_own_swrObjHang_mainMenuItemCount {
    char swrObjHang_mainMenuItemCount;
    unsigned char DAT_0050c525[0x3];
} SWR_BLOCK(swr_own_swrObjHang_mainMenuItemCount) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrObjHang_mainMenuItemCount) == 0x4, "swr_own_swrObjHang_mainMenuItemCount size");
_Static_assert(offsetof(struct swr_own_swrObjHang_mainMenuItemCount, swrObjHang_mainMenuItemCount) == 0x0, "swrObjHang_mainMenuItemCount");
#pragma pop_macro("swrObjHang_mainMenuItemCount")

// 0x0050c55c, 0x4 bytes
#pragma push_macro("swrObjHang_splitscreenRacerCount")
#undef swrObjHang_splitscreenRacerCount
struct __attribute__((packed)) swr_own_swrObjHang_splitscreenRacerCount {
    char swrObjHang_splitscreenRacerCount;
    unsigned char DAT_0050c55d[0x3];
} SWR_BLOCK(swr_own_swrObjHang_splitscreenRacerCount) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrObjHang_splitscreenRacerCount) == 0x4, "swr_own_swrObjHang_splitscreenRacerCount size");
_Static_assert(offsetof(struct swr_own_swrObjHang_splitscreenRacerCount, swrObjHang_splitscreenRacerCount) == 0x0, "swrObjHang_splitscreenRacerCount");
#pragma pop_macro("swrObjHang_splitscreenRacerCount")

// 0x0050c560, 0x4 bytes
#pragma push_macro("swrObjHang_courseInfoItemCount")
#undef swrObjHang_courseInfoItemCount
struct __attribute__((packed)) swr_own_swrObjHang_courseInfoItemCount {
    char swrObjHang_courseInfoItemCount;
    unsigned char DAT_0050c561[0x3];
} SWR_BLOCK(swr_own_swrObjHang_courseInfoItemCount) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrObjHang_courseInfoItemCount) == 0x4, "swr_own_swrObjHang_courseInfoItemCount size");
_Static_assert(offsetof(struct swr_own_swrObjHang_courseInfoItemCount, swrObjHang_courseInfoItemCount) == 0x0, "swrObjHang_courseInfoItemCount");
#pragma pop_macro("swrObjHang_courseInfoItemCount")

// 0x0050c574, 0x8 bytes
#pragma push_macro("swrObjHang_inspectIdleTimer")
#undef swrObjHang_inspectIdleTimer
struct __attribute__((packed)) swr_own_swrObjHang_inspectIdleTimer {
    float swrObjHang_inspectIdleTimer;
    unsigned char DAT_0050c578[0x4];
} SWR_BLOCK(swr_own_swrObjHang_inspectIdleTimer) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrObjHang_inspectIdleTimer) == 0x8, "swr_own_swrObjHang_inspectIdleTimer size");
_Static_assert(offsetof(struct swr_own_swrObjHang_inspectIdleTimer, swrObjHang_inspectIdleTimer) == 0x0, "swrObjHang_inspectIdleTimer");
#pragma pop_macro("swrObjHang_inspectIdleTimer")

// 0x0050c5b0, 0x18 bytes
#pragma push_macro("swrObjHang_extraSplashPages")
#undef swrObjHang_extraSplashPages
struct __attribute__((packed)) swr_own_swrObjHang_extraSplashPages {
    int swrObjHang_extraSplashPages[4];
    unsigned char DAT_0050c5c0[0x8];
} SWR_BLOCK(swr_own_swrObjHang_extraSplashPages) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrObjHang_extraSplashPages) == 0x18, "swr_own_swrObjHang_extraSplashPages size");
_Static_assert(offsetof(struct swr_own_swrObjHang_extraSplashPages, swrObjHang_extraSplashPages) == 0x0, "swrObjHang_extraSplashPages");
#pragma pop_macro("swrObjHang_extraSplashPages")

// 0x0050c8e4, 0xc bytes
#pragma push_macro("swrObjHang_cameraMoveLookAtDeltaZ")
#undef swrObjHang_cameraMoveLookAtDeltaZ
struct __attribute__((packed)) swr_own_swrObjHang_cameraMoveLookAtDeltaZ {
    float swrObjHang_cameraMoveLookAtDeltaZ;
    unsigned char DAT_0050c8e8[0x8];
} SWR_BLOCK(swr_own_swrObjHang_cameraMoveLookAtDeltaZ) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrObjHang_cameraMoveLookAtDeltaZ) == 0xc, "swr_own_swrObjHang_cameraMoveLookAtDeltaZ size");
_Static_assert(offsetof(struct swr_own_swrObjHang_cameraMoveLookAtDeltaZ, swrObjHang_cameraMoveLookAtDeltaZ) == 0x0, "swrObjHang_cameraMoveLookAtDeltaZ");
#pragma pop_macro("swrObjHang_cameraMoveLookAtDeltaZ")

// 0x0050c8f4, 0x14 bytes
#pragma push_macro("swrObjHang_menuTextPulsePhase")
#undef swrObjHang_menuTextPulsePhase
struct __attribute__((packed)) swr_own_swrObjHang_menuTextPulsePhase {
    float swrObjHang_menuTextPulsePhase;
    unsigned char DAT_0050c8f8[0x10];
} SWR_BLOCK(swr_own_swrObjHang_menuTextPulsePhase) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrObjHang_menuTextPulsePhase) == 0x14, "swr_own_swrObjHang_menuTextPulsePhase size");
_Static_assert(offsetof(struct swr_own_swrObjHang_menuTextPulsePhase, swrObjHang_menuTextPulsePhase) == 0x0, "swrObjHang_menuTextPulsePhase");
#pragma pop_macro("swrObjHang_menuTextPulsePhase")

// 0x0050c930, 0x4 bytes
#pragma push_macro("swrObjHang_cameraMoveMode")
#undef swrObjHang_cameraMoveMode
struct __attribute__((packed)) swr_own_swrObjHang_cameraMoveMode {
    short swrObjHang_cameraMoveMode;
    unsigned char DAT_0050c932[0x2];
} SWR_BLOCK(swr_own_swrObjHang_cameraMoveMode) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrObjHang_cameraMoveMode) == 0x4, "swr_own_swrObjHang_cameraMoveMode size");
_Static_assert(offsetof(struct swr_own_swrObjHang_cameraMoveMode, swrObjHang_cameraMoveMode) == 0x0, "swrObjHang_cameraMoveMode");
#pragma pop_macro("swrObjHang_cameraMoveMode")

// 0x0050c944, 0xc bytes
#pragma push_macro("swrObjHang_fadeState")
#undef swrObjHang_fadeState
struct __attribute__((packed)) swr_own_swrObjHang_fadeState {
    int swrObjHang_fadeState;
    unsigned char DAT_0050c948[0x8];
} SWR_BLOCK(swr_own_swrObjHang_fadeState) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrObjHang_fadeState) == 0xc, "swr_own_swrObjHang_fadeState size");
_Static_assert(offsetof(struct swr_own_swrObjHang_fadeState, swrObjHang_fadeState) == 0x0, "swrObjHang_fadeState");
#pragma pop_macro("swrObjHang_fadeState")

// 0x0050c960, 0x8 bytes
#pragma push_macro("swrObjHang_creditsTrackCursor")
#undef swrObjHang_creditsTrackCursor
struct __attribute__((packed)) swr_own_swrObjHang_creditsTrackCursor {
    char swrObjHang_creditsTrackCursor;
    unsigned char DAT_0050c961[0x7];
} SWR_BLOCK(swr_own_swrObjHang_creditsTrackCursor) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrObjHang_creditsTrackCursor) == 0x8, "swr_own_swrObjHang_creditsTrackCursor size");
_Static_assert(offsetof(struct swr_own_swrObjHang_creditsTrackCursor, swrObjHang_creditsTrackCursor) == 0x0, "swrObjHang_creditsTrackCursor");
#pragma pop_macro("swrObjHang_creditsTrackCursor")

// 0x0050c9a8, 0x8 bytes
#pragma push_macro("swrObjHang_idleCameraAngle")
#undef swrObjHang_idleCameraAngle
struct __attribute__((packed)) swr_own_swrObjHang_idleCameraAngle {
    float swrObjHang_idleCameraAngle;
    unsigned char DAT_0050c9ac[0x4];
} SWR_BLOCK(swr_own_swrObjHang_idleCameraAngle) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrObjHang_idleCameraAngle) == 0x8, "swr_own_swrObjHang_idleCameraAngle size");
_Static_assert(offsetof(struct swr_own_swrObjHang_idleCameraAngle, swrObjHang_idleCameraAngle) == 0x0, "swrObjHang_idleCameraAngle");
#pragma pop_macro("swrObjHang_idleCameraAngle")

// 0x0050c9b0, 0x10 bytes
#pragma push_macro("swrObjHang_idleCameraEyeBase")
#undef swrObjHang_idleCameraEyeBase
struct __attribute__((packed)) swr_own_swrObjHang_idleCameraEyeBase {
    rdVector3 swrObjHang_idleCameraEyeBase;
    unsigned char DAT_0050c9bc[0x4];
} SWR_BLOCK(swr_own_swrObjHang_idleCameraEyeBase) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrObjHang_idleCameraEyeBase) == 0x10, "swr_own_swrObjHang_idleCameraEyeBase size");
_Static_assert(offsetof(struct swr_own_swrObjHang_idleCameraEyeBase, swrObjHang_idleCameraEyeBase) == 0x0, "swrObjHang_idleCameraEyeBase");
#pragma pop_macro("swrObjHang_idleCameraEyeBase")

// 0x0050c9cc, 0x4 bytes
#pragma push_macro("swrObjHang_idleCameraSeeded")
#undef swrObjHang_idleCameraSeeded
struct __attribute__((packed)) swr_own_swrObjHang_idleCameraSeeded {
    char swrObjHang_idleCameraSeeded;
    unsigned char DAT_0050c9cd[0x3];
} SWR_BLOCK(swr_own_swrObjHang_idleCameraSeeded) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrObjHang_idleCameraSeeded) == 0x4, "swr_own_swrObjHang_idleCameraSeeded size");
_Static_assert(offsetof(struct swr_own_swrObjHang_idleCameraSeeded, swrObjHang_idleCameraSeeded) == 0x0, "swrObjHang_idleCameraSeeded");
#pragma pop_macro("swrObjHang_idleCameraSeeded")

// 0x0050ca98, 0x10 bytes
#pragma push_macro("swrObjHang_holoAnchor8")
#undef swrObjHang_holoAnchor8
struct __attribute__((packed)) swr_own_swrObjHang_holoAnchor8 {
    rdVector3 swrObjHang_holoAnchor8;
    unsigned char DAT_0050caa4[0x4];
} SWR_BLOCK(swr_own_swrObjHang_holoAnchor8) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrObjHang_holoAnchor8) == 0x10, "swr_own_swrObjHang_holoAnchor8 size");
_Static_assert(offsetof(struct swr_own_swrObjHang_holoAnchor8, swrObjHang_holoAnchor8) == 0x0, "swrObjHang_holoAnchor8");
#pragma pop_macro("swrObjHang_holoAnchor8")

// 0x0050caa8, 0x10 bytes
#pragma push_macro("swrObjHang_holoAnchor5")
#undef swrObjHang_holoAnchor5
struct __attribute__((packed)) swr_own_swrObjHang_holoAnchor5 {
    rdVector3 swrObjHang_holoAnchor5;
    unsigned char DAT_0050cab4[0x4];
} SWR_BLOCK(swr_own_swrObjHang_holoAnchor5) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrObjHang_holoAnchor5) == 0x10, "swr_own_swrObjHang_holoAnchor5 size");
_Static_assert(offsetof(struct swr_own_swrObjHang_holoAnchor5, swrObjHang_holoAnchor5) == 0x0, "swrObjHang_holoAnchor5");
#pragma pop_macro("swrObjHang_holoAnchor5")

// 0x0050cab8, 0x10 bytes
#pragma push_macro("swrObjHang_holoAnchor2")
#undef swrObjHang_holoAnchor2
struct __attribute__((packed)) swr_own_swrObjHang_holoAnchor2 {
    rdVector3 swrObjHang_holoAnchor2;
    unsigned char DAT_0050cac4[0x4];
} SWR_BLOCK(swr_own_swrObjHang_holoAnchor2) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrObjHang_holoAnchor2) == 0x10, "swr_own_swrObjHang_holoAnchor2 size");
_Static_assert(offsetof(struct swr_own_swrObjHang_holoAnchor2, swrObjHang_holoAnchor2) == 0x0, "swrObjHang_holoAnchor2");
#pragma pop_macro("swrObjHang_holoAnchor2")

// 0x00e293c0, 0x1e0 bytes
#pragma push_macro("swrObjHang_holoMoons")
#undef swrObjHang_holoMoons
struct __attribute__((packed)) swr_own_swrObjHang_holoMoons {
    swrHoloMoon swrObjHang_holoMoons[19];
    unsigned char DAT_00e29588[0x18];
} SWR_BLOCK(swr_own_swrObjHang_holoMoons) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrObjHang_holoMoons) == 0x1e0, "swr_own_swrObjHang_holoMoons size");
_Static_assert(offsetof(struct swr_own_swrObjHang_holoMoons, swrObjHang_holoMoons) == 0x0, "swrObjHang_holoMoons");
#pragma pop_macro("swrObjHang_holoMoons")

// 0x00e295e0, 0x20 bytes
#pragma push_macro("swrObjHang_menuRepeatDir")
#undef swrObjHang_menuRepeatDir
struct __attribute__((packed)) swr_own_swrObjHang_menuRepeatDir {
    int swrObjHang_menuRepeatDir;
    unsigned char DAT_00e295e4[0x1c];
} SWR_BLOCK(swr_own_swrObjHang_menuRepeatDir) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrObjHang_menuRepeatDir) == 0x20, "swr_own_swrObjHang_menuRepeatDir size");
_Static_assert(offsetof(struct swr_own_swrObjHang_menuRepeatDir, swrObjHang_menuRepeatDir) == 0x0, "swrObjHang_menuRepeatDir");
#pragma pop_macro("swrObjHang_menuRepeatDir")

// 0x00e29890, 0x10 bytes
#pragma push_macro("swrObjHang_creditsTracks")
#undef swrObjHang_creditsTracks
struct __attribute__((packed)) swr_own_swrObjHang_creditsTracks {
    char swrObjHang_creditsTracks[5];
    unsigned char DAT_00e29895[0xb];
} SWR_BLOCK(swr_own_swrObjHang_creditsTracks) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrObjHang_creditsTracks) == 0x10, "swr_own_swrObjHang_creditsTracks size");
_Static_assert(offsetof(struct swr_own_swrObjHang_creditsTracks, swrObjHang_creditsTracks) == 0x0, "swrObjHang_creditsTracks");
#pragma pop_macro("swrObjHang_creditsTracks")

// 0x00e298a0, 0x20 bytes
#pragma push_macro("swrObjHang_sceneCameraEye")
#undef swrObjHang_sceneCameraEye
struct __attribute__((packed)) swr_own_swrObjHang_sceneCameraEye {
    rdVector3 swrObjHang_sceneCameraEye;
    unsigned char DAT_00e298ac[0x14];
} SWR_BLOCK(swr_own_swrObjHang_sceneCameraEye) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrObjHang_sceneCameraEye) == 0x20, "swr_own_swrObjHang_sceneCameraEye size");
_Static_assert(offsetof(struct swr_own_swrObjHang_sceneCameraEye, swrObjHang_sceneCameraEye) == 0x0, "swrObjHang_sceneCameraEye");
#pragma pop_macro("swrObjHang_sceneCameraEye")

// 0x00e2a67c, 0x1c bytes
#pragma push_macro("swrObjHang_lastMenuScreen")
#undef swrObjHang_lastMenuScreen
struct __attribute__((packed)) swr_own_swrObjHang_lastMenuScreen {
    swrObjHang_STATE swrObjHang_lastMenuScreen;
    unsigned char DAT_00e2a680[0x18];
} SWR_BLOCK(swr_own_swrObjHang_lastMenuScreen) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrObjHang_lastMenuScreen) == 0x1c, "swr_own_swrObjHang_lastMenuScreen size");
_Static_assert(offsetof(struct swr_own_swrObjHang_lastMenuScreen, swrObjHang_lastMenuScreen) == 0x0, "swrObjHang_lastMenuScreen");
#pragma pop_macro("swrObjHang_lastMenuScreen")

// 0x00e2a698, 0x18 bytes
#pragma push_macro("swrObjHang_menuAcceptLock")
#undef swrObjHang_menuAcceptLock
struct __attribute__((packed)) swr_own_swrObjHang_menuAcceptLock {
    int swrObjHang_menuAcceptLock;
    unsigned char DAT_00e2a69c[0x14];
} SWR_BLOCK(swr_own_swrObjHang_menuAcceptLock) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrObjHang_menuAcceptLock) == 0x18, "swr_own_swrObjHang_menuAcceptLock size");
_Static_assert(offsetof(struct swr_own_swrObjHang_menuAcceptLock, swrObjHang_menuAcceptLock) == 0x0, "swrObjHang_menuAcceptLock");
#pragma pop_macro("swrObjHang_menuAcceptLock")

// 0x00e99300, 0x20 bytes
#pragma push_macro("swrObjHang_displayPodBoundsEngineL")
#undef swrObjHang_displayPodBoundsEngineL
struct __attribute__((packed)) swr_own_swrObjHang_displayPodBoundsEngineL {
    float swrObjHang_displayPodBoundsEngineL[6];
    unsigned char DAT_00e99318[0x8];
} SWR_BLOCK(swr_own_swrObjHang_displayPodBoundsEngineL) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrObjHang_displayPodBoundsEngineL) == 0x20, "swr_own_swrObjHang_displayPodBoundsEngineL size");
_Static_assert(offsetof(struct swr_own_swrObjHang_displayPodBoundsEngineL, swrObjHang_displayPodBoundsEngineL) == 0x0, "swrObjHang_displayPodBoundsEngineL");
#pragma pop_macro("swrObjHang_displayPodBoundsEngineL")

// 0x00e99320, 0x20 bytes
#pragma push_macro("swrObjHang_displayPodBoundsEngineR")
#undef swrObjHang_displayPodBoundsEngineR
struct __attribute__((packed)) swr_own_swrObjHang_displayPodBoundsEngineR {
    float swrObjHang_displayPodBoundsEngineR[6];
    unsigned char DAT_00e99338[0x8];
} SWR_BLOCK(swr_own_swrObjHang_displayPodBoundsEngineR) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrObjHang_displayPodBoundsEngineR) == 0x20, "swr_own_swrObjHang_displayPodBoundsEngineR size");
_Static_assert(offsetof(struct swr_own_swrObjHang_displayPodBoundsEngineR, swrObjHang_displayPodBoundsEngineR) == 0x0, "swrObjHang_displayPodBoundsEngineR");
#pragma pop_macro("swrObjHang_displayPodBoundsEngineR")

// 0x00e99360, 0x24 bytes
#pragma push_macro("swrObjHang_displayPodPos")
#undef swrObjHang_displayPodPos
struct __attribute__((packed)) swr_own_swrObjHang_displayPodPos {
    rdVector3 swrObjHang_displayPodPos;
    unsigned char DAT_00e9936c[0x18];
} SWR_BLOCK(swr_own_swrObjHang_displayPodPos) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrObjHang_displayPodPos) == 0x24, "swr_own_swrObjHang_displayPodPos size");
_Static_assert(offsetof(struct swr_own_swrObjHang_displayPodPos, swrObjHang_displayPodPos) == 0x0, "swrObjHang_displayPodPos");
#pragma pop_macro("swrObjHang_displayPodPos")

// 0x004b7a08
char*SWR_DATA(swrObjHang_cinematicFiles)[11] = {
    (void*)((unsigned char*)&swr_own_swrMain2_firstFrame + 0x88) /* "PlanetTAT.znm" */,
    (void*)((unsigned char*)&swr_own_swrMain2_firstFrame + 0x7c) /* "PlanetA.znm" */,
    (void*)((unsigned char*)&swr_own_swrMain2_firstFrame + 0x70) /* "PlanetB.znm" */,
    (void*)((unsigned char*)&swr_own_swrMain2_firstFrame + 0x64) /* "PlanetC.znm" */,
    (void*)((unsigned char*)&swr_own_swrMain2_firstFrame + 0x58) /* "PlanetD.znm" */,
    (void*)((unsigned char*)&swr_own_swrMain2_firstFrame + 0x4c) /* "PlanetE.znm" */,
    (void*)((unsigned char*)&swr_own_swrMain2_firstFrame + 0x40) /* "PlanetF.znm" */,
    (void*)((unsigned char*)&swr_own_swrMain2_firstFrame + 0x34) /* "PlanetJ.znm" */,
    (void*)((unsigned char*)&swr_own_swrMain2_firstFrame + 0x28) /* "Goldie.znm" */,
    (void*)((unsigned char*)&swr_own_swrMain2_firstFrame + 0x18) /* "TextCrawl.znm" */,
    (void*)((unsigned char*)&swr_own_swrMain2_firstFrame + 0x8) /* "IntroScene.znm" */,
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
    (void*)((unsigned char*)&swr_own_swrObjHang_inspectIdleDelay + 0x418) /* "~f4~o~cI could run faster than your podracer." */,
    (void*)((unsigned char*)&swr_own_swrObjHang_inspectIdleDelay + 0x3e8) /* "~f4~o~cFollow too close and you\"ll get cooked." */,
    (void*)((unsigned char*)&swr_own_swrObjHang_inspectIdleDelay + 0x3c0) /* "~f4~o~cYou smell like Bantha Poodoo." */,
    (void*)((unsigned char*)&swr_own_swrObjHang_inspectIdleDelay + 0x394) /* "~f4~o~cYou\"re headed for a burnout, pally!" */,
    (void*)((unsigned char*)&swr_own_swrObjHang_inspectIdleDelay + 0x34c) /* "~f4~o~cYou\"ll get real used~n~cto the glow of my afterburners, friend." */,
    (void*)((unsigned char*)&swr_own_swrObjHang_inspectIdleDelay + 0x320) /* "~f4~o~cYou\"re just a little gravel-maggot." */,
    (void*)((unsigned char*)&swr_own_swrObjHang_inspectIdleDelay + 0x2fc) /* "~f4~o~cYou\"ll end up womp rat food." */,
    (void*)((unsigned char*)&swr_own_swrObjHang_inspectIdleDelay + 0x2cc) /* "~f4~o~cYou race like an old moisture farmer." */,
    (void*)((unsigned char*)&swr_own_swrObjHang_inspectIdleDelay + 0x2b0) /* "~f4~o~cYou\"re gonna fry." */,
    (void*)((unsigned char*)&swr_own_swrObjHang_inspectIdleDelay + 0x280) /* "~f4~o~cYou need to go back to racing school." */,
    (void*)((unsigned char*)&swr_own_swrObjHang_inspectIdleDelay + 0x24c) /* "~f4~o~cLooks like Watto cheated you on that part." */,
    (void*)((unsigned char*)&swr_own_swrObjHang_inspectIdleDelay + 0x21c) /* "~f4~o~cI\"ve seen better in Watto\"s junkyard." */,
    (void*)((unsigned char*)&swr_own_swrObjHang_inspectIdleDelay + 0x1f0) /* "~f4~o~cMy engines are faster than yours!" */,
    (void*)((unsigned char*)&swr_own_swrObjHang_inspectIdleDelay + 0x1c0) /* "~f4~o~cDid Watto charge you for those parts\?" */,
    (void*)((unsigned char*)&swr_own_swrObjHang_inspectIdleDelay + 0x198) /* "~f4~o~cWatto sell you that podracer\?" */,
    (void*)((unsigned char*)&swr_own_swrObjHang_inspectIdleDelay + 0x15c) /* "~f4~o~cI hope Watto gave you a good deal for that junkpile!" */,
    (void*)((unsigned char*)&swr_own_swrObjHang_inspectIdleDelay + 0x12c) /* "~f4~o~cI\"ve seen better parts at a junk market!" */,
    (void*)((unsigned char*)&swr_own_swrObjHang_inspectIdleDelay + 0xfc) /* "~f4~o~cI\"ve seen better parts at a waste dump." */,
    (void*)((unsigned char*)&swr_own_swrObjHang_inspectIdleDelay + 0xd0) /* "~f4~o~cFirst time racing, Rookie Poodoo\?" */,
    (void*)((unsigned char*)&swr_own_swrObjHang_inspectIdleDelay + 0x90) /* "~f4~o~cWhat\"s the matter\?~n~cYour pit droids take the day off\?" */,
    (void*)((unsigned char*)&swr_own_swrObjHang_inspectIdleDelay + 0x64) /* "~f4~o~cLook for my podracer when I lap you!" */,
    (void*)((unsigned char*)&swr_own_swrObjHang_inspectIdleDelay + 0x48) /* "~f4~o~cNice cropduster!!!" */,
    (void*)((unsigned char*)&swr_own_swrObjHang_inspectIdleDelay + 0x4) /* "~f4~o~cIs that your podracer,~n~cor are you selling scrap metal\?" */,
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
