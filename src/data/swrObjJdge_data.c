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

// 0x004ad230, 0xd4 bytes
#pragma push_macro("swrObjJdge_maxRaceTime")
#undef swrObjJdge_maxRaceTime
struct __attribute__((packed)) swr_own_swrObjJdge_maxRaceTime {
    float swrObjJdge_maxRaceTime;
    float DAT_004ad234[3];
    unsigned int DAT_004ad240;
    unsigned char DAT_004ad244[8];
    float DAT_004ad24c[8];
    unsigned char DAT_004ad26c[8];
    unsigned int DAT_004ad274;
    unsigned char DAT_004ad278[8];
    float DAT_004ad280;
    unsigned int DAT_004ad284;
    float DAT_004ad288[7];
    unsigned char DAT_004ad2a4[8];
    unsigned int DAT_004ad2ac;
    float DAT_004ad2b0[3];
    unsigned char DAT_004ad2bc[8];
    unsigned int DAT_004ad2c4;
    float DAT_004ad2c8[2];
    unsigned char DAT_004ad2d0[4];
    unsigned int DAT_004ad2d4;
    float DAT_004ad2d8[5];
    unsigned int DAT_004ad2ec;
    float DAT_004ad2f0[5];
} SWR_BLOCK(swr_own_swrObjJdge_maxRaceTime) __attribute__((aligned(16))) = {
    .swrObjJdge_maxRaceTime = 10000.0f,
    .DAT_004ad234 = {0.1f, 1500.0f, 2.0f},
    .DAT_004ad240 = 0x30000000,
    .DAT_004ad24c = {1.75f, 3.0f, 0.05f, 0.3f, -0.01f, -0.03f, 3000.0f, 0.25f},
    .DAT_004ad274 = 0x407f4000,
    .DAT_004ad280 = -0.5f,
    .DAT_004ad284 = 0x3cb60b61,
    .DAT_004ad288 = {-119.0f, 164.0f, 74.0f, 920.0f, 260.0f, -20.0f, 15.0f},
    .DAT_004ad2ac = 0x40704000,
    .DAT_004ad2b0 = {460.0f, 280.0f, -15.0f},
    .DAT_004ad2c4 = 0x407cc000,
    .DAT_004ad2c8 = {720.0f, 215.0f},
    .DAT_004ad2d4 = 0x40868000,
    .DAT_004ad2d8 = {20.0f, 900.0f, 120.0f, 108.0f, 114.0f},
    .DAT_004ad2ec = 0x3e93fa15,
    .DAT_004ad2f0 = {5.0f, 500.0f, 8.0f, 25.0f, 82.0f},
};
_Static_assert(sizeof(struct swr_own_swrObjJdge_maxRaceTime) == 0xd4, "swr_own_swrObjJdge_maxRaceTime size");
_Static_assert(offsetof(struct swr_own_swrObjJdge_maxRaceTime, swrObjJdge_maxRaceTime) == 0x0, "swrObjJdge_maxRaceTime");
#pragma pop_macro("swrObjJdge_maxRaceTime")

// 0x004ad304, 0x160 bytes
#pragma push_macro("swrObjJdge_minimapAnchorX")
#undef swrObjJdge_minimapAnchorX
struct __attribute__((packed)) swr_own_swrObjJdge_minimapAnchorX {
    float swrObjJdge_minimapAnchorX;
    float DAT_004ad308[2];
    unsigned char DAT_004ad310[4];
    float DAT_004ad314;
    unsigned char DAT_004ad318[4];
    float DAT_004ad31c[3];
    unsigned char DAT_004ad328[4];
    float DAT_004ad32c;
    unsigned char DAT_004ad330[4];
    float DAT_004ad334[5];
    unsigned int DAT_004ad348[2];
    float DAT_004ad350[24];
    unsigned int DAT_004ad3b0;
    float DAT_004ad3b4;
    unsigned char DAT_004ad3b8[4];
    float DAT_004ad3bc[5];
    unsigned char DAT_004ad3d0[4];
    float DAT_004ad3d4;
    unsigned char DAT_004ad3d8[4];
    unsigned int DAT_004ad3dc[3];
    float DAT_004ad3e8[3];
    unsigned int DAT_004ad3f4;
    unsigned char DAT_004ad3f8[4];
    unsigned int DAT_004ad3fc;
    unsigned char DAT_004ad400[4];
    float DAT_004ad404[4];
    unsigned char DAT_004ad414[4];
    float DAT_004ad418;
    unsigned int DAT_004ad41c;
    float DAT_004ad420[17];
} SWR_BLOCK(swr_own_swrObjJdge_minimapAnchorX) __attribute__((aligned(16))) = {
    .swrObjJdge_minimapAnchorX = -264.0f,
    .DAT_004ad308 = {1.5f, 0.05f},
    .DAT_004ad314 = -2.0f,
    .DAT_004ad31c = {2.0f, 492.0f, 242.0f},
    .DAT_004ad32c = -2.25f,
    .DAT_004ad334 = {2.25f, 0.7f, -3.0f, 255.0f, 2.5f},
    .DAT_004ad348 = {0x80000000, 0x3fd554c9},
    .DAT_004ad350 = {
        0.01f, 80.0f, 90.0f, 254.0f, -30.0f, 30.0f, 4.0f, 190.0f, 277.0f, 160.0f, 23.0f, 127.0f,
        -128.0f, 223.25f, -17.0f, 16.0f, -25.0f, 191.25f, 36.0f, 62.0f, 42.0f, 175.0f, 65.0f,
        50.0f,
    },
    .DAT_004ad3b0 = 0x33333333,
    .DAT_004ad3b4 = 1.775f,
    .DAT_004ad3bc = {1.9375f, 64.0f, -64.0f, 112.0f, 510.0f},
    .DAT_004ad3d4 = 1.875f,
    .DAT_004ad3dc = {0x406fe000, 0x9999999a, 0x3fe99999},
    .DAT_004ad3e8 = {45.0f, -48.0f, 0.75f},
    .DAT_004ad3f4 = 0xbd088889,
    .DAT_004ad3fc = 0x405fc000,
    .DAT_004ad404 = {-3.5f, 0.2f, 12.0f, 0.8f},
    .DAT_004ad418 = -2.0f,
    .DAT_004ad41c = 0x3ffccccc,
    .DAT_004ad420 = {
        200.0f, 150.0f, 128.0f, 96.0f, -4.0f, -2.0f, 92.0f, -12.0f, 60.0f, 600.0f, 6000.0f,
        60000.0f, 26.0f, -24.0f, 43.5f, 380.0f, 7.5f,
    },
};
_Static_assert(sizeof(struct swr_own_swrObjJdge_minimapAnchorX) == 0x160, "swr_own_swrObjJdge_minimapAnchorX size");
_Static_assert(offsetof(struct swr_own_swrObjJdge_minimapAnchorX, swrObjJdge_minimapAnchorX) == 0x0, "swrObjJdge_minimapAnchorX");
#pragma pop_macro("swrObjJdge_minimapAnchorX")

// 0x004ad470, 0x8 bytes
#pragma push_macro("swrObjJdge_notRacingZoneMaxY")
#undef swrObjJdge_notRacingZoneMaxY
struct __attribute__((packed)) swr_own_swrObjJdge_notRacingZoneMaxY {
    float swrObjJdge_notRacingZoneMaxY;
    unsigned char DAT_004ad474[0x4];
} SWR_BLOCK(swr_own_swrObjJdge_notRacingZoneMaxY) __attribute__((aligned(16))) = {
    .swrObjJdge_notRacingZoneMaxY = -1182.0f,
};
_Static_assert(sizeof(struct swr_own_swrObjJdge_notRacingZoneMaxY) == 0x8, "swr_own_swrObjJdge_notRacingZoneMaxY size");
_Static_assert(offsetof(struct swr_own_swrObjJdge_notRacingZoneMaxY, swrObjJdge_notRacingZoneMaxY) == 0x0, "swrObjJdge_notRacingZoneMaxY");
#pragma pop_macro("swrObjJdge_notRacingZoneMaxY")

// 0x004ad478, 0xaf8 bytes
#pragma push_macro("swrObjJdge_notRacingSpeedThreshold")
#undef swrObjJdge_notRacingSpeedThreshold
struct __attribute__((packed)) swr_own_swrObjJdge_notRacingSpeedThreshold {
    double swrObjJdge_notRacingSpeedThreshold;
    float DAT_004ad480[2];
    unsigned int DAT_004ad488;
    float DAT_004ad48c[13];
    unsigned int DAT_004ad4c0;
    float DAT_004ad4c4[3];
    unsigned int DAT_004ad4d0;
    float DAT_004ad4d4[17];
    unsigned int DAT_004ad518;
    float DAT_004ad51c[15];
    unsigned int DAT_004ad558[3];
    float DAT_004ad564[11];
    unsigned char DAT_004ad590[4];
    unsigned int DAT_004ad594;
    float DAT_004ad598;
    unsigned char DAT_004ad59c[4];
    unsigned int DAT_004ad5a0;
    float DAT_004ad5a4;
    unsigned char DAT_004ad5a8[4];
    float DAT_004ad5ac;
    unsigned char DAT_004ad5b0[4];
    float DAT_004ad5b4[16];
    unsigned char DAT_004ad5f4[8];
    float DAT_004ad5fc[4];
    unsigned char DAT_004ad60c[8];
    float DAT_004ad614;
    unsigned char DAT_004ad618[4];
    float DAT_004ad61c[4];
    unsigned char DAT_004ad62c[4];
    unsigned int DAT_004ad630[2];
    float DAT_004ad638[5];
    unsigned char DAT_004ad64c[4];
    unsigned int DAT_004ad650[4];
    float DAT_004ad660[5];
    unsigned int DAT_004ad674;
    float DAT_004ad678;
    unsigned int DAT_004ad67c;
    unsigned char DAT_004ad680[4];
    float DAT_004ad684;
    unsigned char DAT_004ad688[4];
    float DAT_004ad68c[15];
    unsigned char DAT_004ad6c8[4];
    float DAT_004ad6cc[10];
    unsigned char DAT_004ad6f4[8];
    float DAT_004ad6fc;
    unsigned char DAT_004ad700[4];
    float DAT_004ad704[2];
    unsigned char DAT_004ad70c[4];
    unsigned int DAT_004ad710[2];
    float DAT_004ad718[2];
    unsigned char DAT_004ad720[4];
    float DAT_004ad724[2];
    unsigned char DAT_004ad72c[8];
    float DAT_004ad734[4];
    unsigned char DAT_004ad744[8];
    float DAT_004ad74c;
    unsigned char DAT_004ad750[8];
    unsigned int DAT_004ad758[2];
    float DAT_004ad760[2];
    unsigned int DAT_004ad768;
    float DAT_004ad76c[3];
    unsigned char DAT_004ad778[4];
    float DAT_004ad77c;
    unsigned int DAT_004ad780[2];
    float DAT_004ad788;
    unsigned char DAT_004ad78c[8];
    float DAT_004ad794[22];
    unsigned int DAT_004ad7ec;
    float DAT_004ad7f0[3];
    unsigned int DAT_004ad7fc;
    float DAT_004ad800[11];
    unsigned char DAT_004ad82c[12];
    unsigned int DAT_004ad838[2];
    float DAT_004ad840;
    unsigned char DAT_004ad844[8];
    unsigned int DAT_004ad84c;
    float DAT_004ad850[16];
    unsigned int DAT_004ad890[3];
    float DAT_004ad89c;
    unsigned int DAT_004ad8a0[2];
    unsigned char DAT_004ad8a8[4];
    float DAT_004ad8ac[2];
    unsigned char DAT_004ad8b4[4];
    unsigned int DAT_004ad8b8[3];
    float DAT_004ad8c4;
    unsigned int DAT_004ad8c8;
    float DAT_004ad8cc;
    unsigned char DAT_004ad8d0[4];
    float DAT_004ad8d4[12];
    unsigned char DAT_004ad904[4];
    unsigned int DAT_004ad908[2];
    float DAT_004ad910;
    unsigned char DAT_004ad914[8];
    unsigned int DAT_004ad91c[2];
    unsigned char DAT_004ad924[8];
    float DAT_004ad92c;
    unsigned char DAT_004ad930[4];
    float DAT_004ad934[8];
    unsigned int DAT_004ad954;
    float DAT_004ad958[4];
    unsigned char DAT_004ad968[4];
    float DAT_004ad96c;
    unsigned int DAT_004ad970;
    float DAT_004ad974[6];
    unsigned char DAT_004ad98c[4];
    unsigned int DAT_004ad990[3];
    float DAT_004ad99c;
    unsigned int DAT_004ad9a0;
    float DAT_004ad9a4;
    unsigned char DAT_004ad9a8[4];
    float DAT_004ad9ac[3];
    unsigned int DAT_004ad9b8;
    float DAT_004ad9bc[3];
    unsigned char DAT_004ad9c8[4];
    unsigned int DAT_004ad9cc;
    unsigned char DAT_004ad9d0[4];
    unsigned int DAT_004ad9d4;
    unsigned char DAT_004ad9d8[4];
    float DAT_004ad9dc[6];
    unsigned int DAT_004ad9f4;
    float DAT_004ad9f8[4];
    unsigned char DAT_004ada08[4];
    float DAT_004ada0c;
    unsigned int DAT_004ada10;
    float DAT_004ada14[2];
    unsigned int DAT_004ada1c;
    float DAT_004ada20;
    unsigned int DAT_004ada24;
    float DAT_004ada28[2];
    unsigned char DAT_004ada30[4];
    float DAT_004ada34;
    unsigned int DAT_004ada38;
    float DAT_004ada3c[40];
    unsigned char DAT_004adadc[8];
    unsigned int DAT_004adae4;
    float DAT_004adae8[2];
    unsigned char DAT_004adaf0[4];
    unsigned int DAT_004adaf4;
    unsigned char DAT_004adaf8[4];
    unsigned int DAT_004adafc;
    float DAT_004adb00[4];
    unsigned int DAT_004adb10;
    float DAT_004adb14;
    unsigned char DAT_004adb18[12];
    float DAT_004adb24[8];
    unsigned char DAT_004adb44[4];
    unsigned int DAT_004adb48;
    float DAT_004adb4c[3];
    unsigned int DAT_004adb58[2];
    float DAT_004adb60;
    unsigned char DAT_004adb64[8];
    unsigned int DAT_004adb6c;
    unsigned char DAT_004adb70[4];
    unsigned int DAT_004adb74;
    float DAT_004adb78;
    unsigned char DAT_004adb7c[8];
    unsigned int DAT_004adb84;
    unsigned char DAT_004adb88[4];
    unsigned int DAT_004adb8c;
    unsigned char DAT_004adb90[4];
    unsigned int DAT_004adb94;
    float DAT_004adb98[2];
    unsigned char DAT_004adba0[4];
    float DAT_004adba4[2];
    unsigned int DAT_004adbac;
    float DAT_004adbb0[3];
    unsigned char DAT_004adbbc[4];
    unsigned int DAT_004adbc0[4];
    float DAT_004adbd0[8];
    unsigned char DAT_004adbf0[4];
    float DAT_004adbf4[4];
    unsigned char DAT_004adc04[8];
    unsigned int DAT_004adc0c;
    float DAT_004adc10[4];
    unsigned char DAT_004adc20[4];
    float DAT_004adc24;
    unsigned int DAT_004adc28;
    float DAT_004adc2c[4];
    unsigned int DAT_004adc3c;
    float DAT_004adc40[2];
    unsigned char DAT_004adc48[4];
    float DAT_004adc4c[4];
    unsigned int DAT_004adc5c;
    float DAT_004adc60[10];
    unsigned int DAT_004adc88;
    unsigned char DAT_004adc8c[8];
    float DAT_004adc94[4];
    unsigned char DAT_004adca4[4];
    unsigned int DAT_004adca8[2];
    float DAT_004adcb0[5];
    unsigned char DAT_004adcc4[8];
    unsigned int DAT_004adccc;
    unsigned char DAT_004adcd0[4];
    float DAT_004adcd4[2];
    unsigned int DAT_004adcdc;
    float DAT_004adce0[6];
    unsigned char DAT_004adcf8[4];
    float DAT_004adcfc[5];
    unsigned int DAT_004add10[3];
    float DAT_004add1c[23];
    unsigned int DAT_004add78;
    float DAT_004add7c[2];
    unsigned char DAT_004add84[4];
    float DAT_004add88[6];
    unsigned int DAT_004adda0;
    float DAT_004adda4;
    unsigned int DAT_004adda8;
    float DAT_004addac;
    unsigned int DAT_004addb0;
    float DAT_004addb4[2];
    unsigned int DAT_004addbc[2];
    float DAT_004addc4[5];
    unsigned int DAT_004addd8;
    float DAT_004adddc;
    unsigned char DAT_004adde0[12];
    unsigned int DAT_004addec;
    float DAT_004addf0;
    unsigned char DAT_004addf4[8];
    float DAT_004addfc[2];
    unsigned int DAT_004ade04;
    float DAT_004ade08[5];
    unsigned char DAT_004ade1c[8];
    unsigned int DAT_004ade24;
    unsigned char DAT_004ade28[4];
    unsigned int DAT_004ade2c;
    float DAT_004ade30;
    unsigned char DAT_004ade34[4];
    float DAT_004ade38[6];
    unsigned char DAT_004ade50[4];
    float DAT_004ade54[13];
    unsigned int DAT_004ade88;
    unsigned char DAT_004ade8c[4];
    unsigned int DAT_004ade90;
    float DAT_004ade94;
    unsigned char DAT_004ade98[4];
    float DAT_004ade9c;
    unsigned int DAT_004adea0[2];
    float DAT_004adea8;
    unsigned char DAT_004adeac[8];
    float DAT_004adeb4[13];
    unsigned int DAT_004adee8;
    float DAT_004adeec[7];
    unsigned int DAT_004adf08[2];
    float DAT_004adf10[3];
    unsigned int DAT_004adf1c;
    float DAT_004adf20;
    unsigned int DAT_004adf24;
    float DAT_004adf28[2];
    unsigned int DAT_004adf30;
    float DAT_004adf34[3];
    unsigned char DAT_004adf40[4];
    float DAT_004adf44[11];
} SWR_BLOCK(swr_own_swrObjJdge_notRacingSpeedThreshold) __attribute__((aligned(16))) = {
    .swrObjJdge_notRacingSpeedThreshold = 60.0,
    .DAT_004ad480 = {8.8f, 9.1f},
    .DAT_004ad488 = 0x40555555,
    .DAT_004ad48c = {
        1.4f, -360.0f, 512.0f, -220.0f, 1.2f, 278.13f, -121.01f, 213.05f, 230.0f, 1.44f, -144.9f,
        84.0f, 35.0f,
    },
    .DAT_004ad4c0 = 0x3ef5c290,
    .DAT_004ad4c4 = {-145.08f, 69.15f, 126.97f},
    .DAT_004ad4d0 = 0x3e75c290,
    .DAT_004ad4d4 = {
        5000.0f, 4500.0f, 11000.0f, 3500.0f, 1200.0f, 8000.0f, 2500.0f, 4000.0f, 100.0f, 10.0f,
        -10.0f, -22.0f, -100.0f, 8.64f, 11.2f, 38.0f, 8.784f,
    },
    .DAT_004ad518 = 0x411b3334,
    .DAT_004ad51c = {
        10.8f, 11.35f, 32.0f, 8.775f, 9.991f, 40.0f, 9.9328f, 10.85f, 10.3f, 10.0395f, 37.0f,
        34.0f, 10.05f, 10.45f, 27.0f,
    },
    .DAT_004ad558 = {0x41075c28, 0x41139999, 0x410cd4fd},
    .DAT_004ad564 = {10.4f, 10.6f, 33.0f, 8.865f, 9.9425f, 10.1f, 0.97f, 0.9f, 1.1f, 0.1f, 0.2f},
    .DAT_004ad594 = 0x30000000,
    .DAT_004ad598 = 5.0f,
    .DAT_004ad5a0 = 0x33333333,
    .DAT_004ad5a4 = 1.65f,
    .DAT_004ad5ac = 2.25f,
    .DAT_004ad5b4 = {
        -2.5f, -180.0f, -360.0f, 180.0f, 360.0f, -5.0f, 85.0f, 175.0f, -85.0f, -175.0f, -1.0f,
        0.05f, 0.5f, 0.001f, 0.15f, 0.998f,
    },
    .DAT_004ad5fc = {1.8125f, 0.8f, 2.0f, -3.0f},
    .DAT_004ad614 = 2.0f,
    .DAT_004ad61c = {-2.125f, 0.25f, -0.1f, 3.0f},
    .DAT_004ad630 = {0x9999999a, 0x3fb99999},
    .DAT_004ad638 = {101.0f, 130.0f, -116.0f, 12.0f, 6.0f},
    .DAT_004ad650 = {0xcccccccc, 0x3fd99999, 0x9999999a, 0xbfe99999},
    .DAT_004ad660 = {0.0666f, 0.0333f, 10.0f, 35.0f, 1.0f},
    .DAT_004ad674 = 0x3c360b61,
    .DAT_004ad678 = 6.26666f,
    .DAT_004ad67c = 0x3e236788,
    .DAT_004ad684 = -1.75f,
    .DAT_004ad68c = {
        1.75f, 90.0f, -90.0f, 80.0f, 75.0f, 50.0f, 235.0f, 100.0f, -100.0f, 400.0f, 20.0f, 65.0f,
        40.0f, 255.0f, 200.0f,
    },
    .DAT_004ad6cc = {1.875f, -9.0f, 24.0f, -8.0f, 117.0f, -10.0f, 4.0f, 0.6f, 3.3f, -3.3f},
    .DAT_004ad6fc = 1.0f,
    .DAT_004ad704 = {-2.25f, 0.999999f},
    .DAT_004ad710 = {0xcccccccd, 0x3feccccc},
    .DAT_004ad718 = {0.01f, 255.0f},
    .DAT_004ad724 = {1.875f, 4.0f},
    .DAT_004ad734 = {-2.5625f, 3.0f, 10.0f, 5.0f},
    .DAT_004ad74c = 2.5625f,
    .DAT_004ad758 = {0x9999999a, 0x3fe99999},
    .DAT_004ad760 = {0.33f, -0.33f},
    .DAT_004ad768 = 0x30000000,
    .DAT_004ad76c = {0.1f, -0.1f, 0.5f},
    .DAT_004ad77c = 1.75f,
    .DAT_004ad780 = {0xeb851eb8, 0x3f9eb851},
    .DAT_004ad788 = 0.15f,
    .DAT_004ad794 = {
        1.875f, 4.0f, -6.0f, 500.0f, 400.0f, 0.01f, 2.0f, 0.999999f, 0.07f, 0.14f, 0.53f, 0.54f,
        0.55f, 0.57f, 0.27f, 0.29f, 0.72f, 0.73f, 0.063f, 0.072f, 0.093f, 0.108f,
    },
    .DAT_004ad7ec = 0x3ada740e,
    .DAT_004ad7f0 = {-0.01f, 1.0f, 0.02f},
    .DAT_004ad7fc = 0xbfb6db6e,
    .DAT_004ad800 = {0.3f, -0.02f, -0.3f, -1.0f, 50.0f, 0.2f, 0.1f, 8.0f, 200.0f, -3.2f, 3.2f},
    .DAT_004ad838 = {0x9999999a, 0x3fb99999},
    .DAT_004ad840 = 5625.0f,
    .DAT_004ad84c = 0x40590000,
    .DAT_004ad850 = {
        500000.0f, 0.0001f, 1.06f, 3.0f, 1.4f, 1.1f, 10.0f, -8.0f, 0.85f, 0.0008f, 0.25f, 10.3f,
        10.02f, 40.0f, -1.045f, 1.6f,
    },
    .DAT_004ad890 = {0xa0000000, 0x3fc99999, 0x47ae147c},
    .DAT_004ad89c = 1.285f,
    .DAT_004ad8a0 = {0xd70a3d71, 0xbfcd70a3},
    .DAT_004ad8ac = {1.8125f, 0.7f},
    .DAT_004ad8b8 = {0x9999999c, 0x3fb99999, 0x70a3d70a},
    .DAT_004ad8c4 = -1.555f,
    .DAT_004ad8c8 = 0x33333333,
    .DAT_004ad8cc = 1.775f,
    .DAT_004ad8d4 = {1.625f, 0.8f, -0.8f, -0.5f, -0.6f, -0.2f, 0.2f, 1.5f, -30.0f, 60.0f, 0.05f, 1.25f},
    .DAT_004ad908 = {0x9999999a, 0x3fc99999},
    .DAT_004ad910 = 290.0f,
    .DAT_004ad91c = {0x40518000, 0x3f969696},
    .DAT_004ad92c = -1.75f,
    .DAT_004ad934 = {2.8125f, 0.4f, 100.0f, -0.4f, 1.2f, 1.25f, 5.0f, 50.0f},
    .DAT_004ad954 = 0x3d321643,
    .DAT_004ad958 = {1.0f, 0.5f, -0.75f, 0.1f},
    .DAT_004ad96c = -0.1f,
    .DAT_004ad970 = 0x30000000,
    .DAT_004ad974 = {0.05f, 1.5f, 0.25f, 0.2f, 1.3f, 0.3f},
    .DAT_004ad990 = {0x9999999a, 0x3fb99999, 0x33333333},
    .DAT_004ad99c = -1.525f,
    .DAT_004ad9a0 = 0x33333334,
    .DAT_004ad9a4 = 1.65f,
    .DAT_004ad9ac = {-1.75f, -15.0f, 100.0f},
    .DAT_004ad9b8 = 0x3cb60b61,
    .DAT_004ad9bc = {2.0f, -1.0f, 0.01f},
    .DAT_004ad9cc = 0xc0768000,
    .DAT_004ad9d4 = 0xc082c000,
    .DAT_004ad9dc = {1.75f, 200.0f, -0.5f, 0.4f, 72.0f, -30.0f},
    .DAT_004ad9f4 = 0x429e6667,
    .DAT_004ad9f8 = {86.4f, 0.99f, -0.01f, -50000.0f},
    .DAT_004ada0c = -1.8125f,
    .DAT_004ada10 = 0x3e4ccccc,
    .DAT_004ada14 = {-0.3f, 0.01f},
    .DAT_004ada1c = 0x3e4cccd0,
    .DAT_004ada20 = 30.0f,
    .DAT_004ada24 = 0x3dccccd0,
    .DAT_004ada28 = {-0.9f, 255.0f},
    .DAT_004ada34 = 1.625f,
    .DAT_004ada38 = 0x3f333330,
    .DAT_004ada3c = {
        -3.5f, -2.0f, 3.0f, 0.005f, 170.0f, 120.0f, 150.0f, 182.0f, 164.0f, 136.0f, 220.0f, 250.0f,
        75.0f, 64.0f, 16.0f, 190.0f, 110.0f, 175.0f, 135.0f, 85.0f, 70.0f, 90.0f, 80.0f, 210.0f,
        130.0f, 60.0f, 186.0f, 179.0f, 137.0f, 122.0f, 104.0f, 203.0f, 204.0f, 230.0f, 128.0f,
        0.8f, 254.0f, 0.001f, 4.0f, 0.999999f,
    },
    .DAT_004adae4 = 0x407f4000,
    .DAT_004adae8 = {0.005f, 20.0f},
    .DAT_004adaf4 = 0x40490000,
    .DAT_004adafc = 0xc0490000,
    .DAT_004adb00 = {-50.0f, 12.0f, -12.0f, 0.001f},
    .DAT_004adb10 = 0x3c888889,
    .DAT_004adb14 = -9.0f,
    .DAT_004adb24 = {1.875f, -255.0f, 240.0f, 0.02f, 3.5f, -0.03f, 0.03f, 1000.0f},
    .DAT_004adb48 = 0x47ae147b,
    .DAT_004adb4c = {1.035f, 8.0f, 0.05f},
    .DAT_004adb58 = {0x9999999a, 0xbfa99999},
    .DAT_004adb60 = 40.0f,
    .DAT_004adb6c = 0x40590000,
    .DAT_004adb74 = 0x4085e000,
    .DAT_004adb78 = 700.0f,
    .DAT_004adb84 = 0xc0668000,
    .DAT_004adb8c = 0x40668000,
    .DAT_004adb94 = 0x40768000,
    .DAT_004adb98 = {-1000.0f, 1500.0f},
    .DAT_004adba4 = {-1.0f, -20.0f},
    .DAT_004adbac = 0x30000000,
    .DAT_004adbb0 = {-2.0f, 0.33f, 0.66f},
    .DAT_004adbc0 = {0x99999999, 0x3fc99999, 0x9999999a, 0xbfb99999},
    .DAT_004adbd0 = {-10.0f, 0.999999f, 0.1f, 1.0f, 5000.0f, -0.04f, -0.1f, 0.09f},
    .DAT_004adbf4 = {1.75f, 0.1f, 4.0f, 0.0005f},
    .DAT_004adc0c = 0x407f4000,
    .DAT_004adc10 = {0.3f, 0.002f, -0.75f, 0.15f},
    .DAT_004adc24 = 1.625f,
    .DAT_004adc28 = 0x3eaaaaab,
    .DAT_004adc2c = {6.0f, 40.0f, 60.0f, 0.004f},
    .DAT_004adc3c = 0x3b6bedfb,
    .DAT_004adc40 = {90.0f, 0.01f},
    .DAT_004adc4c = {0.25f, 1.0f, 85.0f, -85.0f},
    .DAT_004adc5c = 0x3eaaaaab,
    .DAT_004adc60 = {0.5f, 0.125f, -0.125f, -37.0f, -22.0f, -10.0f, 20.0f, 0.05f, -0.05f, 40.0f},
    .DAT_004adc88 = 0x3c888889,
    .DAT_004adc94 = {1.875f, 100000.0f, 2.0f, 150.0f},
    .DAT_004adca8 = {0xd2f1a9fc, 0x3f50624d},
    .DAT_004adcb0 = {75.0f, 200.0f, 0.75f, 0.1f, 0.2f},
    .DAT_004adccc = 0x40390000,
    .DAT_004adcd4 = {1.75f, 400.0f},
    .DAT_004adcdc = 0x3ada740e,
    .DAT_004adce0 = {10000.0f, -1.0f, 3.0f, 99999.0f, 30.0f, 12.0f},
    .DAT_004adcfc = {-2.0f, 0.9f, 8.0f, 0.2f, 4.0f},
    .DAT_004add10 = {0x9999999a, 0x3fc99999, 0x30000000},
    .DAT_004add1c = {
        -0.25f, 1.5f, 50.0f, 0.002f, 300.0f, 70.0f, 80.0f, 0.99f, -0.1f, -0.6f, 15.0f, -0.5f, 1.9f,
        1.3f, 0.001f, -0.33f, 100.0f, -3.0f, 6.0f, 0.996666f, 0.8f, 0.45f, -2.0f,
    },
    .DAT_004add78 = 0x3e0c2f84,
    .DAT_004add7c = {60.0f, 0.01f},
    .DAT_004add88 = {0.05875f, -1.87375f, 0.05875f, 1.87375f, 0.02f, 0.707f},
    .DAT_004adda0 = 0x4022d991,
    .DAT_004adda4 = -0.15f,
    .DAT_004adda8 = 0x3f969696,
    .DAT_004addac = 600.0f,
    .DAT_004addb0 = 0xbf8e38e4,
    .DAT_004addb4 = {250.0f, 25.0f},
    .DAT_004addbc = {0x3faaaaab, 0x3fd55555},
    .DAT_004addc4 = {350.0f, 2.5f, 5.0f, 87.0f, 0.7f},
    .DAT_004addd8 = 0x3fb6db6e,
    .DAT_004adddc = -150.0f,
    .DAT_004addec = 0x40590000,
    .DAT_004addf0 = -100.0f,
    .DAT_004addfc = {1.625f, 7.0f},
    .DAT_004ade04 = 0x3c6a0ea1,
    .DAT_004ade08 = {18000.0f, -0.01f, 90000.0f, 10.0f, -1000.0f},
    .DAT_004ade24 = 0x40668000,
    .DAT_004ade2c = 0xc0668000,
    .DAT_004ade30 = 0.98f,
    .DAT_004ade38 = {1.0f, 6.0f, -0.5f, 0.25f, 4.0f, 7.5f},
    .DAT_004ade54 = {1.5f, 0.5f, 2.2f, 4.0f, 20.0f, 2.0f, 255.0f, 24.0f, -8.0f, 0.001f, 100.0f, 600.0f, 300.0f},
    .DAT_004ade88 = 0x30000000,
    .DAT_004ade90 = 0x33333334,
    .DAT_004ade94 = 1.525f,
    .DAT_004ade9c = -1.625f,
    .DAT_004adea0 = {0xa0000000, 0x3fe99999},
    .DAT_004adea8 = 3.0f,
    .DAT_004adeb4 = {
        1.75f, 0.05f, 0.25f, 8.0f, 1.0f, -8500.0f, 3500.0f, 2500.0f, -5500.0f, -9300.0f, 9000.0f,
        7500.0f, -7500.0f,
    },
    .DAT_004adee8 = 0x3eaaaaab,
    .DAT_004adeec = {0.125f, -2.0f, -3.0f, -4.0f, -5.0f, -6.0f, 6.0f},
    .DAT_004adf08 = {0x3e924925, 0x3b5a740e},
    .DAT_004adf10 = {1.2f, 200.0f, 0.8f},
    .DAT_004adf1c = 0x3dccccce,
    .DAT_004adf20 = -0.2f,
    .DAT_004adf24 = 0x3e4ccccc,
    .DAT_004adf28 = {-0.5f, -0.8f},
    .DAT_004adf30 = 0x3da3d70b,
    .DAT_004adf34 = {-0.1f, 10.0f, 0.1f},
    .DAT_004adf44 = {-1.0f, 5000.0f, 1.0f, -0.01f, 0.01f, 0.5f, 4.0f, 0.9999f, 0.999999f, 0.1f, 0.8f},
};
_Static_assert(sizeof(struct swr_own_swrObjJdge_notRacingSpeedThreshold) == 0xaf8, "swr_own_swrObjJdge_notRacingSpeedThreshold size");
_Static_assert(offsetof(struct swr_own_swrObjJdge_notRacingSpeedThreshold, swrObjJdge_notRacingSpeedThreshold) == 0x0, "swrObjJdge_notRacingSpeedThreshold");
#pragma pop_macro("swrObjJdge_notRacingSpeedThreshold")

// 0x004b91c8, 0x2e8 bytes
#pragma push_macro("swrObjJdge_singleLocalViewport")
#undef swrObjJdge_singleLocalViewport
struct __attribute__((packed)) swr_own_swrObjJdge_singleLocalViewport {
    int swrObjJdge_singleLocalViewport;
    char DAT_004b91cc[16];
    char DAT_004b91dc[16];
    char DAT_004b91ec[16];
    char DAT_004b91fc[16];
    char DAT_004b920c[12];
    char DAT_004b9218[12];
    char DAT_004b9224[16];
    char DAT_004b9234[12];
    char DAT_004b9240[12];
    char DAT_004b924c[16];
    char DAT_004b925c[12];
    char DAT_004b9268[16];
    char DAT_004b9278[12];
    char DAT_004b9284[16];
    char DAT_004b9294[16];
    char DAT_004b92a4[16];
    char DAT_004b92b4[12];
    char DAT_004b92c0[12];
    char DAT_004b92cc[20];
    char DAT_004b92e0[20];
    char DAT_004b92f4[20];
    char DAT_004b9308[20];
    char DAT_004b931c[20];
    char DAT_004b9330[16];
    char DAT_004b9340[16];
    char DAT_004b9350[12];
    char DAT_004b935c[16];
    char DAT_004b936c[20];
    char DAT_004b9380[20];
    unsigned int DAT_004b9394[2];
    char DAT_004b939c[12];
    char DAT_004b93a8[28];
    char DAT_004b93c4[16];
    char DAT_004b93d4[24];
    char DAT_004b93ec[32];
    char DAT_004b940c[24];
    char DAT_004b9424[28];
    char DAT_004b9440[8];
    char DAT_004b9448[32];
    char DAT_004b9468[28];
    char DAT_004b9484[8];
    char DAT_004b948c[12];
    char DAT_004b9498[12];
    char DAT_004b94a4[8];
    unsigned char DAT_004b94ac[4];
} SWR_BLOCK(swr_own_swrObjJdge_singleLocalViewport) __attribute__((aligned(16))) = {
    .swrObjJdge_singleLocalViewport = 1,
    .DAT_004b91cc = "Unimplemented",
    .DAT_004b91dc = "AI Look Ahead",
    .DAT_004b91ec = "ISect Radius",
    .DAT_004b91fc = "Dmg Immunity",
    .DAT_004b920c = "Bump Mass",
    .DAT_004b9218 = "Repair Rate",
    .DAT_004b9224 = "Hover Height",
    .DAT_004b9234 = "Cool Rate",
    .DAT_004b9240 = "Heat Rate",
    .DAT_004b924c = "Boost Thrust",
    .DAT_004b925c = "Decel Inv",
    .DAT_004b9268 = "AirBrake Inv",
    .DAT_004b9278 = "Max Speed",
    .DAT_004b9284 = "Acceleration",
    .DAT_004b9294 = "Max Turn Rate",
    .DAT_004b92a4 = "Turn Response",
    .DAT_004b92b4 = "Anti Skid",
    .DAT_004b92c0 = "Name: %s %s",
    .DAT_004b92cc = "Edit Vehicle Stats",
    .DAT_004b92e0 = "Mirrored Mode Off",
    .DAT_004b92f4 = "Mirrored Mode On",
    .DAT_004b9308 = "Spline Markers Off",
    .DAT_004b931c = "Spline Markers On",
    .DAT_004b9330 = "Death SpeedDrop",
    .DAT_004b9340 = "Death SpeedMin",
    .DAT_004b9350 = "AI SPREAD",
    .DAT_004b935c = "AI Level x10",
    .DAT_004b936c = "Invincibility Off",
    .DAT_004b9380 = "Invincibility On",
    .DAT_004b9394 = {0x2d2d2d2d, 0x00002d2d},
    .DAT_004b939c = "Debug Level",
    .DAT_004b93a8 = "/SCREENTEXT_658/~cQuit Game",
    .DAT_004b93c4 = "~cGame Cheats",
    .DAT_004b93d4 = "/SCREENTEXT_367/~~Yes",
    .DAT_004b93ec = "/SCREENTEXT_536/~cRestart Race",
    .DAT_004b940c = "/SCREENTEXT_368/~~No",
    .DAT_004b9424 = "/SCREENTEXT_657/~cQuit Race",
    .DAT_004b9440 = "~c%s",
    .DAT_004b9448 = "/SCREENTEXT_366/~~Are you sure\?",
    .DAT_004b9468 = "/SCREENTEXT_535/~cContinue",
    .DAT_004b9484 = "~f4%s",
    .DAT_004b948c = "~s%s: %d\n",
    .DAT_004b9498 = "~s%s: %.2f\n",
    .DAT_004b94a4 = "~s%s\n",
};
_Static_assert(sizeof(struct swr_own_swrObjJdge_singleLocalViewport) == 0x2e8, "swr_own_swrObjJdge_singleLocalViewport size");
_Static_assert(offsetof(struct swr_own_swrObjJdge_singleLocalViewport, swrObjJdge_singleLocalViewport) == 0x0, "swrObjJdge_singleLocalViewport");
#pragma pop_macro("swrObjJdge_singleLocalViewport")

// 0x0050ca20, 0x4 bytes
#pragma push_macro("swrObjJdge_lowMemTextBlink")
#undef swrObjJdge_lowMemTextBlink
struct __attribute__((packed)) swr_own_swrObjJdge_lowMemTextBlink {
    char swrObjJdge_lowMemTextBlink;
    unsigned char DAT_0050ca21[0x3];
} SWR_BLOCK(swr_own_swrObjJdge_lowMemTextBlink) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrObjJdge_lowMemTextBlink) == 0x4, "swr_own_swrObjJdge_lowMemTextBlink size");
_Static_assert(offsetof(struct swr_own_swrObjJdge_lowMemTextBlink, swrObjJdge_lowMemTextBlink) == 0x0, "swrObjJdge_lowMemTextBlink");
#pragma pop_macro("swrObjJdge_lowMemTextBlink")

// 0x0050ccf0, 0x8 bytes
#pragma push_macro("swrObjJdge_splitscreenActive")
#undef swrObjJdge_splitscreenActive
struct __attribute__((packed)) swr_own_swrObjJdge_splitscreenActive {
    int swrObjJdge_splitscreenActive;
    unsigned char DAT_0050ccf4[0x4];
} SWR_BLOCK(swr_own_swrObjJdge_splitscreenActive) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrObjJdge_splitscreenActive) == 0x8, "swr_own_swrObjJdge_splitscreenActive size");
_Static_assert(offsetof(struct swr_own_swrObjJdge_splitscreenActive, swrObjJdge_splitscreenActive) == 0x0, "swrObjJdge_splitscreenActive");
#pragma pop_macro("swrObjJdge_splitscreenActive")

// 0x00e27240, 0x20 bytes
#pragma push_macro("swrObjJdge_testObjBufferBytes")
#undef swrObjJdge_testObjBufferBytes
struct __attribute__((packed)) swr_own_swrObjJdge_testObjBufferBytes {
    int swrObjJdge_testObjBufferBytes;
    unsigned char DAT_00e27244[0x1c];
} SWR_BLOCK(swr_own_swrObjJdge_testObjBufferBytes) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrObjJdge_testObjBufferBytes) == 0x20, "swr_own_swrObjJdge_testObjBufferBytes size");
_Static_assert(offsetof(struct swr_own_swrObjJdge_testObjBufferBytes, swrObjJdge_testObjBufferBytes) == 0x0, "swrObjJdge_testObjBufferBytes");
#pragma pop_macro("swrObjJdge_testObjBufferBytes")

// 0x00e27894, 0xc bytes
#pragma push_macro("swrObjJdge_raceBufferFree")
#undef swrObjJdge_raceBufferFree
struct __attribute__((packed)) swr_own_swrObjJdge_raceBufferFree {
    int swrObjJdge_raceBufferFree;
    unsigned char DAT_00e27898[0x8];
} SWR_BLOCK(swr_own_swrObjJdge_raceBufferFree) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrObjJdge_raceBufferFree) == 0xc, "swr_own_swrObjJdge_raceBufferFree size");
_Static_assert(offsetof(struct swr_own_swrObjJdge_raceBufferFree, swrObjJdge_raceBufferFree) == 0x0, "swrObjJdge_raceBufferFree");
#pragma pop_macro("swrObjJdge_raceBufferFree")

// 0x00e28660, 0x70 bytes
#pragma push_macro("swrObjJdge_podReflectionRootNode")
#undef swrObjJdge_podReflectionRootNode
struct __attribute__((packed)) swr_own_swrObjJdge_podReflectionRootNode {
    swrModel_Node swrObjJdge_podReflectionRootNode;
    unsigned char DAT_00e2867c[0x54];
} SWR_BLOCK(swr_own_swrObjJdge_podReflectionRootNode) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrObjJdge_podReflectionRootNode) == 0x70, "swr_own_swrObjJdge_podReflectionRootNode size");
_Static_assert(offsetof(struct swr_own_swrObjJdge_podReflectionRootNode, swrObjJdge_podReflectionRootNode) == 0x0, "swrObjJdge_podReflectionRootNode");
#pragma pop_macro("swrObjJdge_podReflectionRootNode")

// 0x00e286d0, 0x10 bytes
#pragma push_macro("swrObjJdge_trackAssetStats2")
#undef swrObjJdge_trackAssetStats2
struct __attribute__((packed)) swr_own_swrObjJdge_trackAssetStats2 {
    int swrObjJdge_trackAssetStats2;
    unsigned char DAT_00e286d4[0xc];
} SWR_BLOCK(swr_own_swrObjJdge_trackAssetStats2) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrObjJdge_trackAssetStats2) == 0x10, "swr_own_swrObjJdge_trackAssetStats2 size");
_Static_assert(offsetof(struct swr_own_swrObjJdge_trackAssetStats2, swrObjJdge_trackAssetStats2) == 0x0, "swrObjJdge_trackAssetStats2");
#pragma pop_macro("swrObjJdge_trackAssetStats2")

// 0x00e288b4, 0xc bytes
#pragma push_macro("swrObjJdge_splineBufferBytes")
#undef swrObjJdge_splineBufferBytes
struct __attribute__((packed)) swr_own_swrObjJdge_splineBufferBytes {
    int swrObjJdge_splineBufferBytes;
    unsigned char DAT_00e288b8[0x8];
} SWR_BLOCK(swr_own_swrObjJdge_splineBufferBytes) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrObjJdge_splineBufferBytes) == 0xc, "swr_own_swrObjJdge_splineBufferBytes size");
_Static_assert(offsetof(struct swr_own_swrObjJdge_splineBufferBytes, swrObjJdge_splineBufferBytes) == 0x0, "swrObjJdge_splineBufferBytes");
#pragma pop_macro("swrObjJdge_splineBufferBytes")

// 0x00e289a8, 0x18 bytes
#pragma push_macro("swrObjJdge_raceBufferStart")
#undef swrObjJdge_raceBufferStart
struct __attribute__((packed)) swr_own_swrObjJdge_raceBufferStart {
    char*swrObjJdge_raceBufferStart;
    unsigned char DAT_00e289ac[0x14];
} SWR_BLOCK(swr_own_swrObjJdge_raceBufferStart) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrObjJdge_raceBufferStart) == 0x18, "swr_own_swrObjJdge_raceBufferStart size");
_Static_assert(offsetof(struct swr_own_swrObjJdge_raceBufferStart, swrObjJdge_raceBufferStart) == 0x0, "swrObjJdge_raceBufferStart");
#pragma pop_macro("swrObjJdge_raceBufferStart")

// 0x00e28a60, 0x20 bytes
#pragma push_macro("swrObjJdge_raceBufferEnd")
#undef swrObjJdge_raceBufferEnd
struct __attribute__((packed)) swr_own_swrObjJdge_raceBufferEnd {
    char*swrObjJdge_raceBufferEnd;
    unsigned char DAT_00e28a64[0x1c];
} SWR_BLOCK(swr_own_swrObjJdge_raceBufferEnd) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrObjJdge_raceBufferEnd) == 0x20, "swr_own_swrObjJdge_raceBufferEnd size");
_Static_assert(offsetof(struct swr_own_swrObjJdge_raceBufferEnd, swrObjJdge_raceBufferEnd) == 0x0, "swrObjJdge_raceBufferEnd");
#pragma pop_macro("swrObjJdge_raceBufferEnd")

// 0x004ad464
float SWR_DATA(swrObjJdge_notRacingZoneMinX) = -6081.0f;

// 0x004ad468
float SWR_DATA(swrObjJdge_notRacingZoneMaxX) = -5086.0f;

// 0x004ad46c
float SWR_DATA(swrObjJdge_notRacingZoneMinY) = -2801.0f;

// 0x004c4a68
short SWR_DATA(swrObjJdge_tauntSoundIdsDelayed)[24] = {3, 22, 20, 19, 2, 16, 8, 24, 15, 11, 10, 14, 9, 12, 17, 6, 5, 18, 13, 4, 21, 23, 7};

// 0x004c4a98
short SWR_DATA(swrObjJdge_tauntSoundIds)[24] = {
    153, -146, 151, 141, 143, 0, -142, -160, -156, -150, 147, 145, 149, 164, -157, 139, -144, -148,
    162, -140, 158, 159, 155,
};

// 0x004c4ac8
char*SWR_DATA(swrObjJdge_creditsPage1)[74] = {
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1aa8) /* "Project Leaders/Design" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1a9c) /* "Jon Knoles" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1a8c) /* "Eric Johnston" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1a80) /* "Producer" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1a70) /* "Brett Tosti " */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1a64) /* "Programmers" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1a8c) /* "Eric Johnston" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1a58) /* "Amit Shalev" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1a48) /* "Sun-Inn Shih" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1a38) /* "Justin Graham" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1a2c) /* "Brad Post" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1a1c) /* "Mark Blattel" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1a0c) /* "Darren Johnson" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x19f8) /* "Installer/Launcher" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x19ec) /* "Nolan Erck" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x19d8) /* "Tools Programming" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1a58) /* "Amit Shalev" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x19c8) /* "Hwei-Li Tsao" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x19b0) /* "Additional Programming" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1998) /* "Mark Haigh-Hutchinson" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1988) /* "Paul LeFevre" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1974) /* "Gary Keith Brubaker" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1958) /* "Insane Video Compression" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x194c) /* "Vince Lee" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x193c) /* "Andre Bremer" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1928) /* "Course Designers" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1918) /* "Duncan Brown" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1908) /* "Jacob Stephens" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1a9c) /* "Jon Knoles" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x18f8) /* "Japeth Pieper" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x18e8) /* "Livia Mackin" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x18dc) /* "Paul Zinnes" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x18d0) /* "Trey Turner" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x18c0) /* "Stephen Hwang" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x18a0) /* "Real-time 3D Artists/Animators" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1894) /* "Jim Rice" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1888) /* "Clint Young" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1a9c) /* "Jon Knoles" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x187c) /* "Lisa Wong" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1868) /* "Christina Napier" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1858) /* "Armando Lluch" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1838) /* "Rendered 3D Artists/Animators" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1894) /* "Jim Rice" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1888) /* "Clint Young" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x182c) /* "Lisa Wong " */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x181c) /* "Bill Stoneham" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1808) /* "Daniel Colon, Jr." */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1a9c) /* "Jon Knoles" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x17f8) /* "Texture Artists" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x18f8) /* "Japeth Pieper" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x17e8) /* "Nathan Stapley" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x17d8) /* "Paul Topolos" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x17c8) /* "Additional Art" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x17b8) /* "Arnaud Mayet" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x17a4) /* "Storyboard Artist" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x17d8) /* "Paul Topolos" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1790) /* "Conceptual Artist" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1784) /* "Peter Chan" */,
    wuRegistry_lpClass,
};

// 0x004c4bf0
char*SWR_DATA(swrObjJdge_creditsPage2)[112] = {
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1768) /* "Voice Department Manager" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1758) /* "Tamlynn Niglio" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1740) /* "Voice Producer/Director" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x172c) /* "Darragh O'Farrell" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x171c) /* "Voice Editors" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x170c) /* "Will Beckman" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x16fc) /* "Coya Elliott" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x16e4) /* "Assistant Voice Editor " */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x16d8) /* "Cindy Wong" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x16b8) /* "Voice Production Coordinator" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x16a8) /* "Peggy Bartlett" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x169c) /* "Voice Cast" */,
    (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x290),
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x167c) /* "Anakin Skywalker:  Jake Lloyd" */,
    (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x290),
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1664) /* "Watto:  Andy Secombe" */,
    (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x290),
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x164c) /* "Sebulba:  Lewis Macleod" */,
    (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x290),
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1634) /* "Fode:  Scott Carpurro" */,
    (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x290),
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1620) /* "Beed:  Greg Proops" */,
    (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x290),
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1600) /* "Ben Quadinaros:  Dominic Armato" */,
    (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x290),
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x15e0) /* "Clegg Holdfast:  Dominic Armato" */,
    (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x290),
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x15c8) /* "Gasgano:  Bob Bergen" */,
    (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x290),
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x15ac) /* "Ody Mandrell:  Bob Bergen" */,
    (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x290),
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1594) /* "Cy Yunga:  Gregg Berger" */,
    (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x290),
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1578) /* "Wan Sandage:  Gregg Berger" */,
    (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x290),
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x155c) /* "Jinn Reeso:  Gregg Berger" */,
    (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x290),
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1540) /* "Toy Dampner:  Dave Fennoy" */,
    (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x290),
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1518) /* "Ark \"Bumpy\" Roose:  Roger L. Jackson" */,
    (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x290),
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x14f8) /* "Ebe Endocott:  Roger L. Jackson" */,
    (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x290),
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x14dc) /* "Aldar Beedo:  Nick Jameson" */,
    (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x290),
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x14b8) /* "'Bullseye' Navior:  David Jeremiah" */,
    (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x290),
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x149c) /* "Dud Bolt:  David Jeremiah" */,
    (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x290),
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1488) /* "Elan Mak:  Tom Kane" */,
    (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x290),
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x146c) /* "Slide Paramita:  Tom Kane" */,
    (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x290),
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1450) /* "Boles Roor:  Peter Lurie" */,
    (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x290),
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1438) /* "Neva Kee:  Peter Lurie" */,
    (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x290),
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1418) /* "Bozzie Baranta:  Terry McGovern" */,
    (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x290),
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x13f8) /* "Ratts Tyerell:  Terry McGovern" */,
    (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x290),
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x13dc) /* "Mawhonic:  Michael Sorich" */,
    (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x290),
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x13b8) /* "Teemto Pagalies:  Michael Sorich" */,
    (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x290),
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x13a4) /* "Fud Sang:  Jim Ward" */,
    (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x290),
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1390) /* "Mars Guo:  Jim Ward" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x137c) /* "Voices Recorded at" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1364) /* "ScreenMusic Studios," */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x134c) /* "Studio City, California" */,
    (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x290),
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1334) /* "LucasArts Entertainment" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1328) /* "Company LLC" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1310) /* "San Rafael, California" */,
    (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x290),
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x12f4) /* "The Sound Company, London" */,
    (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x290),
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x12d4) /* "Music Composed and Conducted by" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x12c4) /* "John Williams " */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x12a4) /* "Additional Music Composed by" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1294) /* "Peter McConnell" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1280) /* "Lead Sound Designer" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1270) /* "Jeff Kliment" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1258) /* "Additional Sound Design" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1248) /* "Dave Levison" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1220) /* "Original Star Wars Sound Effects by " */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1214) /* "Ben Burtt" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1200) /* "Sound Assistants" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x11f0) /* "Michael Frayne" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x11e4) /* "Jory Prum" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x11c8) /* "Sound Department Manager" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x11b8) /* "Michael Land" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1198) /* "Sound Department Coordinator" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1188) /* "Kristen Becht" */,
    wuRegistry_lpClass,
};

// 0x004c4db0
char*SWR_DATA(swrObjJdge_creditsPage3)[60] = {
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x117c) /* "Lead Tester" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1170) /* "Aaron Young" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1168) /* "Testers" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x115c) /* "Alex Neuse" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x114c) /* "Brian Watson" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1140) /* "Bryan Erck" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1130) /* "Chuck McFadden" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1120) /* "Erik Ellicock" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1114) /* "Hans Larson" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1108) /* "John Feil" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x10f8) /* "Julio Torres" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x10e8) /* "Marcus Gaines" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x10d8) /* "Matt McManus" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x10cc) /* "Sean Blair" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x10bc) /* "Todd Stritter" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x10ac) /* "Torii Swader" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x109c) /* "Johnny Szary" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1080) /* "International Lead Tester" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1074) /* "Dana Fong" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1058) /* "Compatibility Supervisor" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1048) /* "Chip Hinnenberg" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x102c) /* "Compatibility Technicians" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x101c) /* "Charlie Smith" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x100c) /* "Dan Mihoerck" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xffc) /* "Darren Brown" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xfe8) /* "Jason Lauborough" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xfd8) /* "Karsten Agler" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xfcc) /* "Jim Davison" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x10e8) /* "Marcus Gaines" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xfc0) /* "Lynn Taylor" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xfb0) /* "Scott Tingley" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xf98) /* "Lead Technical Writer" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xfc0) /* "Lynn Taylor" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xf84) /* "Technical Writers" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1170) /* "Aaron Young" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1048) /* "Chip Hinnenberg" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xf74) /* "Doyle Gilstrap" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xf5c) /* "Network Compatibility " */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xf74) /* "Doyle Gilstrap" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xfb0) /* "Scott Tingley" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xf48) /* "Burning Goddesses" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xf38) /* "Wendy Kaplan " */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xf28) /* "Kellie Walker" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xf0c) /* "Quality Assurance Manager" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xefc) /* "Mark Cartwright" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xedc) /* "Quality Assurance Supervisor" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xed0) /* "Dan Pettit" */,
    wuRegistry_lpClass,
};

// 0x004c4ea0
char*SWR_DATA(swrObjJdge_creditsPage4)[178] = {
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xebc) /* "Production Manager" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xeac) /* "Camela Martin" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xe94) /* "Production Coordinator" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xe88) /* "Dino Ago" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xe70) /* "Development Coordinator" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xe64) /* "Peggy Stok" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xe48) /* "Product Marketing Manager" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xe3c) /* "Tom Byron" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xe24) /* "Marketing Coordinator" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xe18) /* "Anne Barson" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xe08) /* "Manual Writers" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xdf8) /* "Victor Cross" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xde8) /* "Mollie Boero" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xdd4) /* "Manual Designers" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xdc8) /* "Patty Hill" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xdb4) /* "Shepard Associates" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xda4) /* "Package Design" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xd8c) /* "B.D. Fox and Friends" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xd84) /* "Box Art" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1888) /* "Clint Young" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xd8c) /* "B.D. Fox and Friends" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xd68) /* "Public Relations Manager" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xd5c) /* "Tom Sarris" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xd3c) /* "Public Relations Specialist " */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xd2c) /* "Heather Twist" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xd0c) /* "Public Relations Coordinator" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xd00) /* "Josh Moore" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xcec) /* "Internet Marketing" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xcdc) /* "Jason Deadrich" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xcd0) /* "Zach Small" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xcb8) /* "International Manager" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xca8) /* "Carole Degoulet" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xc80) /* "International Production Coordinator" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xc70) /* "Adam Pasztory" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xc4c) /* "International Production Assistant" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xc3c) /* "Jennifer Bencal" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xc14) /* "International Development Specialist" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xc04) /* "Gwen Musengwa" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xbe0) /* "International Development Manager" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xbd0) /* "Aric Wilmunder" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xbac) /* "International Marketing Coordinator" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xba0) /* "Lee Susen" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xb7c) /* "Art Department Technical Manager" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xb6c) /* "Jessica Forys" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xb50) /* "Art Department Coordinator" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xb44) /* "Lisa Henley" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xb24) /* "Art Department Administrator" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xb14) /* "Allison Purdy" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xafc) /* "Product Support Manager" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xaf0) /* "Dan Gossett" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xad4) /* "Product Support Supervisor" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xac8) /* "Dave Harris" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xab8) /* "Product Support" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xaa4) /* "Alejandro Romero" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xa98) /* "Bob McGehee" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xa88) /* "Brad Grantham" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xa78) /* "Brian Carlson" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xa68) /* "Brian Chumney" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xa58) /* "David Leighton" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xa48) /* "Eric Knudson" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xa38) /* "Jason Patnode" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xa2c) /* "Jason Smith" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xa20) /* "Jay Geraci" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xa10) /* "Larry Collins" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x9fc) /* "Matt Stasukevich" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x9f0) /* "Paul Purdy" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x9e0) /* "Scott Taylor" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x9d0) /* "Steven Young" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x9c0) /* "Tony Burquez" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x9b0) /* "Wesley Anderson" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x9a4) /* "Logan Parr" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x98c) /* "Hint Line Supervisor" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x97c) /* "Tabitha Tosti" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x968) /* "I.S. Special Thanks" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x95c) /* "Dick Blair" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x950) /* "Jim Gordon" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x940) /* "Ian Campbell" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x91c) /* "Manager of Admin. and Facilities" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x908) /* "Catherine Durand" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x8f0) /* "Facilities Department" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x8e0) /* "Sherri Bridge" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x8d0) /* "Denise Gollaher" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x8c0) /* "Sandi Manesis" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x8b0) /* "John Knowles" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x8a4) /* "Lisa Swart" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x888) /* "Deathstar Shipping Services" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x874) /* "Gabriel MacDonald" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x868) /* "Chris Brody" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x858) /* "Chris Howard" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x844) /* "Business Affairs" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x834) /* "Jocelyn Lamm" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x820) /* "Matthew Fillbrandt" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x808) /* "Jannett Shirley-Paul" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x7fc) /* "Anne Barker" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x7f4) /* "Finance" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x7e8) /* "Dan Nystrom" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x7d8) /* "Melissa Galicia" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x7c8) /* "Neena Bonetti" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x7b8) /* "Teena Gaulke" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x7a8) /* "Mary Beth Ratto" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x79c) /* "Greg Robles" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x78c) /* "Robin Visaya" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x780) /* "Matt Urban" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x76c) /* "Cynthia Rodriguez" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x75c) /* "Sharon Lengele" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x754) /* "Dan Tye" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x744) /* "Laurie Baggs" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x734) /* "Annie Loughran" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x720) /* "Debbie Epidendio" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x70c) /* "Kathleen Gallagher" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x6f8) /* "Michelle Lessley" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x6ec) /* "Heidi Hess" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x6d8) /* "Richard Quinones" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x6c8) /* "John Benassini" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x6b8) /* "Gemma Baiocchi" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x6a8) /* "Christine Price" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x698) /* "Diana Banuelos" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x68c) /* "President" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x67c) /* "Jack Sorensen" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x664) /* "Director of Development" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x654) /* "Steve Dauterman" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x634) /* "Director of Sales and Marketing" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x628) /* "Mary Bihr" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x608) /* "Director of Business Affairs" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x5f4) /* "Jeremy R. Salesin" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x5d8) /* "Director of International" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x5c8) /* "Simon Jeffery" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x5b8) /* "Director of Art" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x5a8) /* "Karen Chelini" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x590) /* "Director of Technology" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x580) /* "Malcolm Johnson" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x564) /* "Director of Human Resources" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x554) /* "Edie Dykstra" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x548) /* "Controller" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x538) /* "Tom McCarthy" */,
    wuRegistry_lpClass,
};

// 0x004c5168
char*SWR_DATA(swrObjJdge_creditsPage5)[75] = {
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x528) /* "Lucas Licensing" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x518) /* "Stacy Mollema" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x508) /* "Chris Gollaher" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x4f8) /* "Athena Portillo" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x4dc) /* "Industrial Light and Magic " */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x4cc) /* "Christine Owens" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x4c0) /* "Fay David" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x4b4) /* "John Knoll" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x4a8) /* "Nelson Hall" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x49c) /* "Thanks to" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x494) /* "Kinetix" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x464) /* "Never actively tried to sabotage the project" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x458) /* "Tim Schafer" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x448) /* "Special Thanks" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x434) /* "Abacus and Tangent" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x424) /* "Andrea Villegas" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x408) /* "Arcanine, Exile and Blitz" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x400),
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x3e0) /* "Buster-Boo and LittleSweetOne" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x3d0) /* "Dawn and Cole" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x3c4) /* "Dawn Young" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x3b8) /* "Don James" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x3ac) /* "Donald Ago" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x394) /* "Eiran, Roni, and Ori" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x388) /* "Eric Bush" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x37c) /* "Factor 5" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x360) /* "Far's Water and Solutions" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x344) /* "George and Norman Stephens" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x324) /* "Good ol' Chuck [cat] 1976-1995" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x314) /* "Indica the Cat" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x304) /* "Jeanine Anton" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x2f0) /* "Jessica Rebekah Sci" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x2e0) /* "Joe D. Young" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x2c0) /* "Jon Stone. Rod Ninov. Nique." */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x2b8),
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x2a0) /* "Karla [with a K] Moran" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x28c) /* "Katharine Larson" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x280) /* "Kelly G." */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x274) /* "Ken Lobb" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x260) /* "Kristin Bauersfeld" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x250) /* "Lindsey Hurley" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x240) /* "Lois Johnson" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x22c) /* "Melanie and Emma" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x21c) /* "Michelle Totten" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x200) /* "Mimi, Teto and Jeff White" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1ec) /* "Mom, Dad, Curtis," */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1d4) /* "and the snack machine" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1c4) /* "Princess Zelda" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x1a8) /* "Rachel and Daniel Shalev" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x18c) /* "Big Ape Productions Inc." */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x174) /* "[Ray West, Mike Ebert]" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x154) /* "S.K.E. Happy Mother's Day Mom" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x13c) /* "Sam and Sandra Payne" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x120) /* "Stacey and Natalie Knoles " */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x10c) /* "Stephanie Simborg" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xf0) /* "Stephanie and Marissa Colon" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xe0) /* "Stephanie Post" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xd0) /* "Suneil Mishra" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xc0) /* "Susan Graham" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0xa0) /* "Ted Bahora and Stevie the Cat" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x8c) /* "The New Zoo Review " */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x80) /* "Tiffany D. " */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x6c) /* "Tom and Ana Blattel" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x50) /* "Yoko Ballard and Ian Berry" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x38) /* "Zimbo the Magnificent" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x2c) /* "Zypriane" */,
    wuRegistry_lpClass,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x18) /* "Very Special Thanks" */,
    (void*)((unsigned char*)&swr_own_swrRace_engineUiHoldTimer + 0x8) /* "George Lucas" */,
    wuRegistry_lpClass,
};

// 0x004c5294
int SWR_DATA(swrObjJdge_finishTriggered) = 1;

// 0x0050c9d0
short SWR_DATA(swrObjJdge_prevRacePositions)[20];

// 0x0050c9f8
int SWR_DATA(swrObjJdge_teardownFlags);

// 0x0050ca0c
int SWR_DATA(swrObjJdge_unkCa0c);

// 0x0050ca10
int SWR_DATA(swrObjJdge_postRaceHudState);

// 0x0050ca14
int SWR_DATA(swrObjJdge_splitscreenWideFov);

// 0x0050ca1c
int SWR_DATA(swrObjJdge_duplicatePods);

// 0x0050ca30
int SWR_DATA(swrObjJdge_localRacerId);

// 0x0050ca40
int SWR_DATA(swrObjJdge_creditsHudCycleIndex);

// 0x0050ca44
int SWR_DATA(swrObjJdge_creditsHudCycled);

// 0x0050ca48
float SWR_DATA(swrObjJdge_creditsScrollState);

// 0x0050ca50
int SWR_DATA(swrObjJdge_goAcknowledged);

// 0x0050ca54
float SWR_DATA(swrObjJdge_postRaceDelay);

// 0x0050ca58
int SWR_DATA(swrObjJdge_boostHintBlinkCounter);

// 0x0050ca88
int SWR_DATA(swrObjJdge_musicFadedForPause);

// 0x0050cd08
swrModel_Node*SWR_DATA(swrObjJdge_splitSkyboxNode);

// 0x00e27800
swrModel_Node SWR_DATA(swrObjJdge_podRootNode);

// 0x00e27840
char SWR_DATA(swrObjJdge_racerNameTags)[80];

// 0x00e286e0
swrModel_Node*SWR_DATA(swrObjJdge_podRootChildren)[24];

// 0x00e2875c
int SWR_DATA(swrObjJdge_raceBufferOtherBytes);

// 0x00e28760
int SWR_DATA(swrObjJdge_raceBufferSlack);

// 0x00e28780
swrModel_Node*SWR_DATA(swrObjJdge_podReflectionRootChildren)[24];

// 0x00e28860
int SWR_DATA(swrObjJdge_racerBufferBytes)[20];

// 0x00e288b0
int SWR_DATA(swrObjJdge_trackAssetStats4);

// 0x00e289a0
int SWR_DATA(swrObjJdge_trackAssetStats1);

// 0x00e289a4
int SWR_DATA(swrObjJdge_trackModelBufferBytes);

// 0x00e28a80
swrModel_NodeTransformedWithPivot SWR_DATA(swrObjJdge_podReflectionNodes)[20];
