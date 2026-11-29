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

// 0x004ac630, 0x148 bytes
#pragma push_macro("swrText_designHeightRecip")
#undef swrText_designHeightRecip
struct __attribute__((packed)) swr_own_swrText_designHeightRecip {
    double swrText_designHeightRecip;
    unsigned char DAT_004ac638[4];
    float DAT_004ac63c[5];
    unsigned int DAT_004ac650[4];
    float DAT_004ac660[4];
    unsigned int DAT_004ac670[2];
    unsigned char DAT_004ac678[4];
    float DAT_004ac67c[4];
    unsigned int DAT_004ac68c;
    float DAT_004ac690;
    unsigned int DAT_004ac694;
    float DAT_004ac698;
    unsigned char DAT_004ac69c[4];
    unsigned int DAT_004ac6a0[2];
    float DAT_004ac6a8[2];
    unsigned int DAT_004ac6b0;
    float DAT_004ac6b4;
    unsigned int DAT_004ac6b8;
    float DAT_004ac6bc;
    unsigned int DAT_004ac6c0[2];
    float DAT_004ac6c8[3];
    unsigned char DAT_004ac6d4[4];
    float DAT_004ac6d8;
    unsigned char DAT_004ac6dc[4];
    float DAT_004ac6e0[2];
    unsigned char DAT_004ac6e8[4];
    float DAT_004ac6ec[2];
    unsigned char DAT_004ac6f4[8];
    float DAT_004ac6fc[4];
    unsigned char DAT_004ac70c[8];
    float DAT_004ac714[3];
    unsigned char DAT_004ac720[4];
    float DAT_004ac724[2];
    unsigned int DAT_004ac72c[2];
    float DAT_004ac734[3];
    unsigned int DAT_004ac740;
    float DAT_004ac744;
    unsigned int DAT_004ac748[2];
    unsigned char DAT_004ac750[4];
    unsigned int DAT_004ac754[2];
    float DAT_004ac75c[7];
} SWR_BLOCK(swr_own_swrText_designHeightRecip) __attribute__((aligned(16))) = {
    .swrText_designHeightRecip = 0.004166666666666667,
    .DAT_004ac63c = {1.875f, 1.0f, 0.015625f, 0.0078125f, 0.5f},
    .DAT_004ac650 = {0x54442d18, 0x400921fb, 0x16c16c17, 0x3f76c16c},
    .DAT_004ac660 = {0.999999f, 90.0f, -0.999999f, -90.0f},
    .DAT_004ac670 = {0x3f3504f3, 0xbf3504f3},
    .DAT_004ac67c = {1.0f, 0.001f, -0.001f, -0.047446f},
    .DAT_004ac68c = 0xbe2aaaab,
    .DAT_004ac690 = -0.075f,
    .DAT_004ac694 = 0xbd36db6e,
    .DAT_004ac698 = 180.0f,
    .DAT_004ac6a0 = {0x6dc9c883, 0x3fd45f30},
    .DAT_004ac6a8 = {0.0001f, -0.0001f},
    .DAT_004ac6b0 = 0x3eaaaaab,
    .DAT_004ac6b4 = -0.2f,
    .DAT_004ac6b8 = 0x3e124925,
    .DAT_004ac6bc = -0.063235f,
    .DAT_004ac6c0 = {0xd2f1a9fc, 0x3f50624d},
    .DAT_004ac6c8 = {-1.0f, 0.999f, -0.999f},
    .DAT_004ac6d8 = 1.0f,
    .DAT_004ac6e0 = {100.0f, 0.5f},
    .DAT_004ac6ec = {1.625f, 4.0f},
    .DAT_004ac6fc = {1.8125f, 2.0f, 3.0f, 0.75f},
    .DAT_004ac714 = {2.25f, 50.0f, 0.1f},
    .DAT_004ac724 = {-1.0f, 1.0f},
    .DAT_004ac72c = {0x39800000, 0x3b808081},
    .DAT_004ac734 = {255.0f, 4096.0f, 0.0078125f},
    .DAT_004ac740 = 0x47ae147b,
    .DAT_004ac744 = 1.035f,
    .DAT_004ac748 = {0x9999999a, 0xbfb99999},
    .DAT_004ac754 = {0x40768000, 0x33333333},
    .DAT_004ac75c = {1.65f, 5.0f, 1.0f, 0.2f, 1.5f, 0.1f, 10.0f},
};
_Static_assert(sizeof(struct swr_own_swrText_designHeightRecip) == 0x148, "swr_own_swrText_designHeightRecip size");
_Static_assert(offsetof(struct swr_own_swrText_designHeightRecip, swrText_designHeightRecip) == 0x0, "swrText_designHeightRecip");
#pragma pop_macro("swrText_designHeightRecip")

// 0x004acd08, 0x528 bytes
#pragma push_macro("swrText_minTimedMessageDuration")
#undef swrText_minTimedMessageDuration
struct __attribute__((packed)) swr_own_swrText_minTimedMessageDuration {
    double swrText_minTimedMessageDuration;
    float DAT_004acd10;
    unsigned char DAT_004acd14[8];
    float DAT_004acd1c;
    unsigned char DAT_004acd20[4];
    float DAT_004acd24[2];
    unsigned int DAT_004acd2c;
    float DAT_004acd30[4];
    unsigned char DAT_004acd40[4];
    unsigned int DAT_004acd44;
    unsigned char DAT_004acd48[4];
    float DAT_004acd4c[5];
    unsigned int DAT_004acd60;
    float DAT_004acd64[5];
    unsigned char DAT_004acd78[16];
    float DAT_004acd88[6];
    unsigned char DAT_004acda0[4];
    float DAT_004acda4[4];
    unsigned char DAT_004acdb4[8];
    float DAT_004acdbc[2];
    unsigned int DAT_004acdc4;
    float DAT_004acdc8[4];
    unsigned char DAT_004acdd8[4];
    float DAT_004acddc[3];
    unsigned int DAT_004acde8;
    float DAT_004acdec;
    unsigned char DAT_004acdf0[4];
    float DAT_004acdf4;
    unsigned char DAT_004acdf8[4];
    float DAT_004acdfc;
    unsigned char DAT_004ace00[4];
    float DAT_004ace04;
    unsigned char DAT_004ace08[4];
    float DAT_004ace0c[2];
    unsigned char DAT_004ace14[8];
    float DAT_004ace1c;
    unsigned char DAT_004ace20[4];
    float DAT_004ace24[2];
    unsigned char DAT_004ace2c[8];
    float DAT_004ace34;
    unsigned int DAT_004ace38[2];
    unsigned char DAT_004ace40[4];
    float DAT_004ace44;
    unsigned char DAT_004ace48[4];
    float DAT_004ace4c;
    unsigned char DAT_004ace50[8];
    float DAT_004ace58[2];
    unsigned int DAT_004ace60;
    float DAT_004ace64[5];
    unsigned char DAT_004ace78[4];
    float DAT_004ace7c[3];
    unsigned int DAT_004ace88[2];
    unsigned char DAT_004ace90[4];
    float DAT_004ace94[6];
    unsigned char DAT_004aceac[8];
    float DAT_004aceb4[2];
    unsigned int DAT_004acebc;
    unsigned char DAT_004acec0[4];
    float DAT_004acec4[2];
    unsigned char DAT_004acecc[4];
    unsigned int DAT_004aced0[2];
    float DAT_004aced8;
    unsigned char DAT_004acedc[8];
    float DAT_004acee4;
    unsigned char DAT_004acee8[4];
    float DAT_004aceec;
    unsigned char DAT_004acef0[4];
    float DAT_004acef4[2];
    unsigned char DAT_004acefc[8];
    unsigned int DAT_004acf04;
    unsigned char DAT_004acf08[4];
    unsigned int DAT_004acf0c;
    unsigned char DAT_004acf10[4];
    unsigned int DAT_004acf14;
    unsigned char DAT_004acf18[4];
    float DAT_004acf1c;
    unsigned char DAT_004acf20[4];
    unsigned int DAT_004acf24;
    float DAT_004acf28[3];
    unsigned char DAT_004acf34[4];
    float DAT_004acf38[6];
    unsigned char DAT_004acf50[4];
    float DAT_004acf54[21];
    unsigned int DAT_004acfa8;
    float DAT_004acfac[10];
    unsigned int DAT_004acfd4;
    float DAT_004acfd8;
    unsigned char DAT_004acfdc[4];
    float DAT_004acfe0;
    unsigned int DAT_004acfe4;
    unsigned char DAT_004acfe8[4];
    float DAT_004acfec[2];
    unsigned int DAT_004acff4;
    float DAT_004acff8[3];
    unsigned char DAT_004ad004[8];
    float DAT_004ad00c;
    unsigned char DAT_004ad010[4];
    float DAT_004ad014[3];
    unsigned char DAT_004ad020[4];
    float DAT_004ad024;
    unsigned char DAT_004ad028[4];
    float DAT_004ad02c[5];
    unsigned int DAT_004ad040;
    float DAT_004ad044[5];
    unsigned char DAT_004ad058[4];
    float DAT_004ad05c[16];
    unsigned char DAT_004ad09c[12];
    float DAT_004ad0a8[9];
    unsigned char DAT_004ad0cc[8];
    unsigned int DAT_004ad0d4;
    unsigned char DAT_004ad0d8[4];
    unsigned int DAT_004ad0dc;
    float DAT_004ad0e0[5];
    unsigned char DAT_004ad0f4[8];
    unsigned int DAT_004ad0fc;
    float DAT_004ad100[14];
    unsigned char DAT_004ad138[4];
    unsigned int DAT_004ad13c;
    unsigned char DAT_004ad140[4];
    unsigned int DAT_004ad144;
    unsigned char DAT_004ad148[4];
    unsigned int DAT_004ad14c;
    float DAT_004ad150;
    unsigned char DAT_004ad154[8];
    float DAT_004ad15c;
    unsigned char DAT_004ad160[4];
    float DAT_004ad164;
    unsigned char DAT_004ad168[4];
    float DAT_004ad16c;
    unsigned char DAT_004ad170[4];
    float DAT_004ad174;
    unsigned char DAT_004ad178[4];
    unsigned int DAT_004ad17c;
    unsigned char DAT_004ad180[4];
    float DAT_004ad184;
    unsigned char DAT_004ad188[4];
    unsigned int DAT_004ad18c;
    unsigned char DAT_004ad190[4];
    float DAT_004ad194;
    unsigned char DAT_004ad198[4];
    float DAT_004ad19c;
    unsigned char DAT_004ad1a0[4];
    unsigned int DAT_004ad1a4;
    unsigned char DAT_004ad1a8[4];
    float DAT_004ad1ac;
    unsigned int DAT_004ad1b0;
    float DAT_004ad1b4;
    unsigned int DAT_004ad1b8;
    float DAT_004ad1bc;
    unsigned int DAT_004ad1c0;
    float DAT_004ad1c4[18];
    unsigned char DAT_004ad20c[8];
    float DAT_004ad214;
    unsigned char DAT_004ad218[4];
    float DAT_004ad21c[5];
} SWR_BLOCK(swr_own_swrText_minTimedMessageDuration) __attribute__((aligned(16))) = {
    .DAT_004acd10 = 1.0f,
    .DAT_004acd1c = 2.25f,
    .DAT_004acd24 = {1.875f, 255.0f},
    .DAT_004acd2c = 0x30000000,
    .DAT_004acd30 = {55.0f, -200.0f, 20.0f, -215.0f},
    .DAT_004acd44 = 0x406fe000,
    .DAT_004acd4c = {2.0f, 0.5f, -0.5f, 0.78f, 0.83f},
    .DAT_004acd60 = 0x3c888889,
    .DAT_004acd64 = {60.0f, -0.005f, 100.0f, -0.0005f, 1000.0f},
    .DAT_004acd88 = {0.00390625f, 0.999999f, -1.0f, -2.0f, 6.0f, 100.0f},
    .DAT_004acda4 = {0.01f, 0.999999f, 50.0f, 0.02f},
    .DAT_004acdbc = {2.0f, 1.0f},
    .DAT_004acdc4 = 0x30000000,
    .DAT_004acdc8 = {0.5f, -0.5f, 200.0f, 255.0f},
    .DAT_004acddc = {-1.875f, 1200.0f, 996.0f},
    .DAT_004acde8 = 0x33333333,
    .DAT_004acdec = 1.65f,
    .DAT_004acdf4 = 1.8125f,
    .DAT_004acdfc = -2.0f,
    .DAT_004ace04 = 1.875f,
    .DAT_004ace0c = {-2.25f, 2.0f},
    .DAT_004ace1c = 1.75f,
    .DAT_004ace24 = {-2.0625f, -5.0f},
    .DAT_004ace34 = 2.125f,
    .DAT_004ace38 = {0x55555555, 0x3fd55555},
    .DAT_004ace44 = 2.375f,
    .DAT_004ace4c = 2.5f,
    .DAT_004ace58 = {180.0f, 90.0f},
    .DAT_004ace60 = 0x3399999a,
    .DAT_004ace64 = {1.8375f, 30.0f, 3.0f, 1.9f, 0.3f},
    .DAT_004ace7c = {-2.8125f, 15.0f, 8.0f},
    .DAT_004ace88 = {0x308158ed, 0x3f658ed2},
    .DAT_004ace94 = {-1.8125f, 1.3f, 0.7f, 0.6f, -0.8f, -0.9f},
    .DAT_004aceb4 = {2.8125f, 20.0f},
    .DAT_004acebc = 0x3bb60b61,
    .DAT_004acec4 = {1.625f, 0.2f},
    .DAT_004aced0 = {0xd2f1a9fc, 0x3f50624d},
    .DAT_004aced8 = 0.01f,
    .DAT_004acee4 = -2.3125f,
    .DAT_004aceec = -2.4375f,
    .DAT_004acef4 = {-2.125f, 1.5f},
    .DAT_004acf04 = 0x40590000,
    .DAT_004acf0c = 0x409f4000,
    .DAT_004acf14 = 0xc09f4000,
    .DAT_004acf1c = 2.3125f,
    .DAT_004acf24 = 0x40686000,
    .DAT_004acf28 = {7.0f, -3.0f, 1000.0f},
    .DAT_004acf38 = {-1.0f, 1.0f, 0.05f, 0.01f, 50000.0f, 2.0f},
    .DAT_004acf54 = {
        1.0f, 2.5f, 255.0f, 254.0f, -5.0f, 4.0f, -9.5f, -7.0f, -16.5f, -26.0f, -35.5f, -45.0f,
        -54.5f, -64.0f, -69.0f, -65.0f, -167.0f, 6.0f, -67.0f, 12.0f, -96.0f,
    },
    .DAT_004acfa8 = 0x30000000,
    .DAT_004acfac = {155.0f, -100.0f, 0.375f, 3.75f, 2.0f, 0.125f, -2.0f, -1.0f, 5.0f, 7.0f},
    .DAT_004acfd4 = 0x3b808080,
    .DAT_004acfd8 = -36.0f,
    .DAT_004acfe0 = -0.0143125f,
    .DAT_004acfe4 = 0x3f689374,
    .DAT_004acfec = {2.34375f, 0.05f},
    .DAT_004acff4 = 0x3c23d70b,
    .DAT_004acff8 = {80.0f, 75.0f, 50.0f},
    .DAT_004ad00c = 2.0625f,
    .DAT_004ad014 = {-2.0f, -157.0f, 0.0666f},
    .DAT_004ad024 = 3.46875f,
    .DAT_004ad02c = {2.96875f, -50.0f, -30.0f, 30.0f, -13.0f},
    .DAT_004ad040 = 0x41f00001,
    .DAT_004ad044 = {200.0f, -40000.0f, 0.1f, 360.0f, -360.0f},
    .DAT_004ad05c = {
        1.9375f, 0.0018f, 1.5f, 1.2f, 0.8f, 1.3f, 1.7f, 2.2f, 1.8f, 2.3f, 60.0f, -170.0f, -18.0f,
        20.0f, 0.01f, 40.0f,
    },
    .DAT_004ad0a8 = {-22.0f, 23.0f, 11000.0f, 10.0f, -3.0f, 84000.0f, -116.0f, -40.0f, 90.0f},
    .DAT_004ad0d4 = 0xc0490000,
    .DAT_004ad0dc = 0x40690000,
    .DAT_004ad0e0 = {-60.0f, -281.6f, 120.0f, 135.0f, 140.0f},
    .DAT_004ad0fc = 0xc06ac000,
    .DAT_004ad100 = {
        -180.0f, -125.0f, -90.0f, -150.0f, -450.0f, 180.0f, 0.5f, -256.0f, 45.0f, -4.3f, 7.7f,
        3.8f, 9.0f, 4.1f,
    },
    .DAT_004ad13c = 0x40768000,
    .DAT_004ad144 = 0x40468000,
    .DAT_004ad14c = 0x406c2000,
    .DAT_004ad150 = 315.0f,
    .DAT_004ad15c = 2.5625f,
    .DAT_004ad164 = -2.3125f,
    .DAT_004ad16c = 2.3125f,
    .DAT_004ad174 = -2.5625f,
    .DAT_004ad17c = 0xc0768000,
    .DAT_004ad184 = 2.71875f,
    .DAT_004ad18c = 0xc0468000,
    .DAT_004ad194 = 2.8125f,
    .DAT_004ad19c = -3.0625f,
    .DAT_004ad1a4 = 0xc0504000,
    .DAT_004ad1ac = 3.0625f,
    .DAT_004ad1b0 = 0x47ae147a,
    .DAT_004ad1b4 = 1.035f,
    .DAT_004ad1b8 = 0x47ae147b,
    .DAT_004ad1bc = -0.955f,
    .DAT_004ad1c0 = 0x47ae147b,
    .DAT_004ad1c4 = {
        -1.035f, 15.0f, 25.0f, 500.0f, -500.0f, 0.3f, 1600.0f, 60000.0f, 320.0f, 0.2f, 80.0f,
        -2000.0f, 8.0f, 125.0f, 375.0f, -145.0f, -129.0f, 16.0f,
    },
    .DAT_004ad214 = 2.0f,
    .DAT_004ad21c = {24.0f, 240.0f, -1.0f, 0.5f, 1.0f},
};
_Static_assert(sizeof(struct swr_own_swrText_minTimedMessageDuration) == 0x528, "swr_own_swrText_minTimedMessageDuration size");
_Static_assert(offsetof(struct swr_own_swrText_minTimedMessageDuration, swrText_minTimedMessageDuration) == 0x0, "swrText_minTimedMessageDuration");
#pragma pop_macro("swrText_minTimedMessageDuration")

// 0x004bfa10, 0x49 bytes
#pragma push_macro("swrText_extCharComposePairs")
#undef swrText_extCharComposePairs
struct __attribute__((packed)) swr_own_swrText_extCharComposePairs {
    uint8_t swrText_extCharComposePairs[72];
    unsigned char DAT_004bfa58[1];
} SWR_BLOCK(swr_own_swrText_extCharComposePairs) __attribute__((aligned(16))) = {
    .swrText_extCharComposePairs = {
        0, 255, 1, 255, 2, 255, 3, 255, 13, 255, 4, 255, 14, 255, 5, 255, 6, 65, 7, 65, 8, 65, 9,
        65, 10, 65, 11, 67, 6, 69, 7, 69, 8, 69, 10, 69, 6, 73, 7, 73, 8, 73, 10, 73, 9, 78, 6, 79,
        7, 79, 8, 79, 9, 79, 10, 79, 6, 85, 7, 85, 8, 85, 10, 85, 12, 255,
    },
    .DAT_004bfa58 = {0xff},
};
_Static_assert(sizeof(struct swr_own_swrText_extCharComposePairs) == 0x49, "swr_own_swrText_extCharComposePairs size");
_Static_assert(offsetof(struct swr_own_swrText_extCharComposePairs, swrText_extCharComposePairs) == 0x0, "swrText_extCharComposePairs");
#pragma pop_macro("swrText_extCharComposePairs")

// 0x004bfa59, 0x467 bytes
#pragma push_macro("swrText_extCharComposeIndex")
#undef swrText_extCharComposeIndex
struct __attribute__((packed)) swr_own_swrText_extCharComposeIndex {
    uint8_t swrText_extCharComposeIndex[105];
    unsigned char DAT_004bfac2[10];
    unsigned int DAT_004bfacc;
    unsigned char DAT_004bfad0[4];
    unsigned int DAT_004bfad4;
    unsigned char DAT_004bfad8[4];
    unsigned int DAT_004bfadc;
    unsigned char DAT_004bfae0[4];
    unsigned int DAT_004bfae4;
    unsigned char DAT_004bfae8[4];
    unsigned int DAT_004bfaec;
    unsigned char DAT_004bfaf0[4];
    unsigned int DAT_004bfaf4;
    unsigned char DAT_004bfaf8[4];
    unsigned int DAT_004bfafc;
    unsigned char DAT_004bfb00[4];
    unsigned int DAT_004bfb04;
    unsigned char DAT_004bfb08[16];
    unsigned int DAT_004bfb18[4];
    unsigned char DAT_004bfb28[8];
    unsigned int DAT_004bfb30[2];
    unsigned char DAT_004bfb38[8];
    unsigned int DAT_004bfb40[2];
    unsigned char DAT_004bfb48[4];
    unsigned int DAT_004bfb4c;
    unsigned char DAT_004bfb50[4];
    unsigned int DAT_004bfb54;
    unsigned char DAT_004bfb58[4];
    unsigned int DAT_004bfb5c;
    unsigned char DAT_004bfb60[4];
    unsigned int DAT_004bfb64[9];
    unsigned char DAT_004bfb88[16];
    unsigned int DAT_004bfb98[4];
    unsigned char DAT_004bfba8[8];
    unsigned int DAT_004bfbb0[2];
    unsigned char DAT_004bfbb8[8];
    unsigned int DAT_004bfbc0[2];
    unsigned char DAT_004bfbc8[4];
    unsigned int DAT_004bfbcc;
    unsigned char DAT_004bfbd0[4];
    unsigned int DAT_004bfbd4;
    unsigned char DAT_004bfbd8[4];
    unsigned int DAT_004bfbdc;
    unsigned char DAT_004bfbe0[4];
    unsigned int DAT_004bfbe4[9];
    unsigned char DAT_004bfc08[16];
    unsigned int DAT_004bfc18[4];
    unsigned char DAT_004bfc28[8];
    unsigned int DAT_004bfc30[2];
    unsigned char DAT_004bfc38[8];
    unsigned int DAT_004bfc40[2];
    unsigned char DAT_004bfc48[4];
    unsigned int DAT_004bfc4c;
    unsigned char DAT_004bfc50[4];
    unsigned int DAT_004bfc54;
    unsigned char DAT_004bfc58[4];
    unsigned int DAT_004bfc5c;
    unsigned char DAT_004bfc60[4];
    unsigned int DAT_004bfc64[9];
    unsigned char DAT_004bfc88[16];
    unsigned int DAT_004bfc98[4];
    unsigned char DAT_004bfca8[8];
    unsigned int DAT_004bfcb0[2];
    unsigned char DAT_004bfcb8[8];
    unsigned int DAT_004bfcc0[2];
    unsigned char DAT_004bfcc8[4];
    unsigned int DAT_004bfccc;
    unsigned char DAT_004bfcd0[4];
    unsigned int DAT_004bfcd4;
    unsigned char DAT_004bfcd8[4];
    unsigned int DAT_004bfcdc;
    unsigned char DAT_004bfce0[4];
    unsigned int DAT_004bfce4[15];
    char DAT_004bfd20[10];
    unsigned char DAT_004bfd2a[6];
    char DAT_004bfd30[6];
    unsigned char DAT_004bfd36[6];
    unsigned int DAT_004bfd3c;
    unsigned char DAT_004bfd40[4];
    void* DAT_004bfd44[5];
    unsigned int DAT_004bfd58[2];
    unsigned char DAT_004bfd60[4];
    unsigned int DAT_004bfd64;
    unsigned char DAT_004bfd68[4];
    void* DAT_004bfd6c;
    unsigned char DAT_004bfd70[4];
    void* DAT_004bfd74[3];
    char DAT_004bfd80[6];
    unsigned char DAT_004bfd86[6];
    unsigned int DAT_004bfd8c;
    unsigned char DAT_004bfd90[4];
    void* DAT_004bfd94;
    unsigned char DAT_004bfd98[4];
    void* DAT_004bfd9c[3];
    char DAT_004bfda8[6];
    unsigned char DAT_004bfdae[6];
    unsigned int DAT_004bfdb4;
    unsigned char DAT_004bfdb8[4];
    void* DAT_004bfdbc;
    unsigned char DAT_004bfdc0[4];
    void* DAT_004bfdc4[3];
    char DAT_004bfdd0[6];
    unsigned char DAT_004bfdd6[6];
    unsigned int DAT_004bfddc;
    unsigned char DAT_004bfde0[4];
    void* DAT_004bfde4;
    unsigned char DAT_004bfde8[4];
    void* DAT_004bfdec[3];
    char DAT_004bfdf8[6];
    unsigned char DAT_004bfdfe[6];
    unsigned int DAT_004bfe04;
    unsigned char DAT_004bfe08[4];
    void* DAT_004bfe0c;
    unsigned char DAT_004bfe10[4];
    void* DAT_004bfe14[3];
    char DAT_004bfe20[6];
    unsigned char DAT_004bfe26[6];
    unsigned int DAT_004bfe2c;
    unsigned char DAT_004bfe30[4];
    void* DAT_004bfe34;
    unsigned char DAT_004bfe38[4];
    void* DAT_004bfe3c[3];
    char DAT_004bfe48[6];
    unsigned char DAT_004bfe4e[6];
    unsigned int DAT_004bfe54;
    unsigned char DAT_004bfe58[4];
    void* DAT_004bfe5c;
    unsigned char DAT_004bfe60[4];
    void* DAT_004bfe64[3];
    char DAT_004bfe70[6];
    unsigned char DAT_004bfe76[6];
    unsigned int DAT_004bfe7c;
    unsigned char DAT_004bfe80[4];
    void* DAT_004bfe84;
    unsigned char DAT_004bfe88[4];
    void* DAT_004bfe8c[12];
    unsigned char DAT_004bfebc[4];
} SWR_BLOCK(swr_own_swrText_extCharComposeIndex) __attribute__((aligned(16))) = {
    .swrText_extCharComposeIndex = {
        255, 255, 0, 255, 255, 255, 255, 255, 255, 255, 1, 255, 2, 255, 255, 255, 255, 255, 255, 3,
        4, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 5, 6, 255, 255,
        255, 7, 8, 9, 10, 11, 12, 255, 255, 13, 14, 15, 16, 17, 18, 19, 20, 21, 255, 22, 23, 24,
        25, 26, 27, 255, 255, 28, 29, 30, 31, 255, 255, 32, 8, 9, 10, 11, 12, 255, 255, 13, 14, 15,
        16, 17, 18, 19, 20, 21, 255, 22, 23, 24, 25, 26, 27, 255, 255, 28, 29, 30, 31, 255, 255,
        255,
    },
    .DAT_004bfacc = 0x0000fff6,
    .DAT_004bfad4 = 0xffffffff,
    .DAT_004bfadc = 0x0000fff6,
    .DAT_004bfae4 = 0xffffffff,
    .DAT_004bfaec = 0x0000fff6,
    .DAT_004bfaf4 = 0xffffffff,
    .DAT_004bfafc = 0x0000fff6,
    .DAT_004bfb04 = 0xffffffff,
    .DAT_004bfb18 = {0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff},
    .DAT_004bfb30 = {0xffffffff, 0xffffffff},
    .DAT_004bfb40 = {0xffffffff, 0xffffffff},
    .DAT_004bfb4c = 0xffffffff,
    .DAT_004bfb54 = 0xffffffff,
    .DAT_004bfb5c = 0xffffffff,
    .DAT_004bfb64 = {
        0xffffffff, 0xffff0000, 0xffff0000, 0xffff0000, 0xffff0000, 0xffff0000, 0xffff0000,
        0xffff0000, 0xffff0000,
    },
    .DAT_004bfb98 = {0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff},
    .DAT_004bfbb0 = {0xffffffff, 0xffffffff},
    .DAT_004bfbc0 = {0xffffffff, 0xffffffff},
    .DAT_004bfbcc = 0xffffffff,
    .DAT_004bfbd4 = 0xffffffff,
    .DAT_004bfbdc = 0xffffffff,
    .DAT_004bfbe4 = {
        0xffffffff, 0xffff0000, 0xffff0000, 0xffff0000, 0xffff0000, 0xffff0000, 0xffff0000,
        0xffff0000, 0xffff0000,
    },
    .DAT_004bfc18 = {0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff},
    .DAT_004bfc30 = {0xffffffff, 0xffffffff},
    .DAT_004bfc40 = {0xffffffff, 0xffffffff},
    .DAT_004bfc4c = 0xffffffff,
    .DAT_004bfc54 = 0xffffffff,
    .DAT_004bfc5c = 0xffffffff,
    .DAT_004bfc64 = {
        0xffffffff, 0xffff0000, 0xffff0000, 0xffff0000, 0xffff0000, 0xffff0000, 0xffff0000,
        0xffff0000, 0xffff0000,
    },
    .DAT_004bfc98 = {0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff},
    .DAT_004bfcb0 = {0xffffffff, 0xffffffff},
    .DAT_004bfcc0 = {0xffffffff, 0xffffffff},
    .DAT_004bfccc = 0xffffffff,
    .DAT_004bfcd4 = 0xffffffff,
    .DAT_004bfcdc = 0xffffffff,
    .DAT_004bfce4 = {
        0xffffffff, 0xffff0000, 0xffff0000, 0xffff0000, 0xffff0000, 0xffff0000, 0xffff0000,
        0xffff0000, 0xffff0000, 0x65766e69, 0x00007472, 0x63766e69, 0x00006c6f, 0x6c616f6e,
        0x00616870,
    },
    .DAT_004bfd20 = "saturate",
    .DAT_004bfd30 = "tseT1",
    .DAT_004bfd3c = 0x00001f28,
    .DAT_004bfd44 = {
        (void*)swrObjTest_F0, (void*)swrObjTest_UpdateControlAndMove,
        (void*)swrObjTest_UpdatePhysicsContact, (void*)swrObjTest_F3, (void*)swrObjTest_F4,
    },
    .DAT_004bfd58 = {0x546f7373, 0x00000001},
    .DAT_004bfd64 = 0x0000007c,
    .DAT_004bfd6c = (void*)swr_noop2,
    .DAT_004bfd74 = {(void*)swrObjToss_F2, (void*)swrObjToss_F3, (void*)swrObjToss_F4},
    .DAT_004bfd80 = "girT",
    .DAT_004bfd8c = 0x00000058,
    .DAT_004bfd94 = (void*)swrObjTrig_F0,
    .DAT_004bfd9c = {(void*)swrObjTrig_F2, (void*)swr_noop2, (void*)swrObjTrig_F4},
    .DAT_004bfda8 = "gnaH",
    .DAT_004bfdb4 = 0x000000d0,
    .DAT_004bfdbc = (void*)swrObjHang_F0,
    .DAT_004bfdc4 = {(void*)swrObjHang_F2, (void*)swrObjHang_F3, (void*)swrObjHang_F4},
    .DAT_004bfdd0 = "egdJ1",
    .DAT_004bfddc = 0x000001e8,
    .DAT_004bfde4 = (void*)swrObjJdge_F0,
    .DAT_004bfdec = {(void*)swrObjJdge_F2, (void*)swrObjJdge_F3, (void*)swrObjJdge_F4},
    .DAT_004bfdf8 = "necS",
    .DAT_004bfe04 = 0x00001b4c,
    .DAT_004bfe0c = (void*)swrObjScene_F0,
    .DAT_004bfe14 = {(void*)swr_noop2, (void*)swr_noop2, (void*)swrObjScene_F4},
    .DAT_004bfe20 = "omlE1",
    .DAT_004bfe2c = 0x000000c0,
    .DAT_004bfe34 = (void*)swrObjElmo_F0,
    .DAT_004bfe3c = {(void*)swr_noop2, (void*)swrObjElmo_F3, (void*)swrObjElmo_F4},
    .DAT_004bfe48 = "komS1",
    .DAT_004bfe54 = 0x00000108,
    .DAT_004bfe5c = (void*)swrObjSmok_F0,
    .DAT_004bfe64 = {(void*)swr_noop2, (void*)swrObjSmok_F3, (void*)swrObjSmok_F4},
    .DAT_004bfe70 = "naMc1",
    .DAT_004bfe7c = 0x000003a8,
    .DAT_004bfe84 = (void*)swrObjcMan_F0,
    .DAT_004bfe8c = {
        (void*)swrObjcMan_F2, (void*)swrObjcMan_F3, (void*)swrObjcMan_F4,
        (void*)((unsigned char*)&swr_own_swrText_extCharComposeIndex + 0x2d7),
        (void*)((unsigned char*)&swr_own_swrText_extCharComposeIndex + 0x2ff),
        (void*)((unsigned char*)&swr_own_swrText_extCharComposeIndex + 0x327),
        (void*)((unsigned char*)&swr_own_swrText_extCharComposeIndex + 0x34f),
        (void*)((unsigned char*)&swr_own_swrText_extCharComposeIndex + 0x377),
        (void*)((unsigned char*)&swr_own_swrText_extCharComposeIndex + 0x39f),
        (void*)((unsigned char*)&swr_own_swrText_extCharComposeIndex + 0x3c7),
        (void*)((unsigned char*)&swr_own_swrText_extCharComposeIndex + 0x3ef),
        (void*)((unsigned char*)&swr_own_swrText_extCharComposeIndex + 0x417),
    },
};
_Static_assert(sizeof(struct swr_own_swrText_extCharComposeIndex) == 0x467, "swr_own_swrText_extCharComposeIndex size");
_Static_assert(offsetof(struct swr_own_swrText_extCharComposeIndex, swrText_extCharComposeIndex) == 0x0, "swrText_extCharComposeIndex");
#pragma pop_macro("swrText_extCharComposeIndex")

// 0x0050c09c, 0x4 bytes
#pragma push_macro("swrText_bboxMinY")
#undef swrText_bboxMinY
struct __attribute__((packed)) swr_own_swrText_bboxMinY {
    int16_t swrText_bboxMinY;
    unsigned char DAT_0050c09e[0x2];
} SWR_BLOCK(swr_own_swrText_bboxMinY) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrText_bboxMinY) == 0x4, "swr_own_swrText_bboxMinY size");
_Static_assert(offsetof(struct swr_own_swrText_bboxMinY, swrText_bboxMinY) == 0x0, "swrText_bboxMinY");
#pragma pop_macro("swrText_bboxMinY")

// 0x0050c0a0, 0x4 bytes
#pragma push_macro("swrText_bboxMinX")
#undef swrText_bboxMinX
struct __attribute__((packed)) swr_own_swrText_bboxMinX {
    int16_t swrText_bboxMinX;
    unsigned char DAT_0050c0a2[0x2];
} SWR_BLOCK(swr_own_swrText_bboxMinX) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrText_bboxMinX) == 0x4, "swr_own_swrText_bboxMinX size");
_Static_assert(offsetof(struct swr_own_swrText_bboxMinX, swrText_bboxMinX) == 0x0, "swrText_bboxMinX");
#pragma pop_macro("swrText_bboxMinX")

// 0x0050c0a4, 0x4 bytes
#pragma push_macro("swrText_bboxMaxY")
#undef swrText_bboxMaxY
struct __attribute__((packed)) swr_own_swrText_bboxMaxY {
    int16_t swrText_bboxMaxY;
    unsigned char DAT_0050c0a6[0x2];
} SWR_BLOCK(swr_own_swrText_bboxMaxY) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrText_bboxMaxY) == 0x4, "swr_own_swrText_bboxMaxY size");
_Static_assert(offsetof(struct swr_own_swrText_bboxMaxY, swrText_bboxMaxY) == 0x0, "swrText_bboxMaxY");
#pragma pop_macro("swrText_bboxMaxY")

// 0x0050c0a8, 0x4 bytes
#pragma push_macro("swrText_bboxMaxX")
#undef swrText_bboxMaxX
struct __attribute__((packed)) swr_own_swrText_bboxMaxX {
    int16_t swrText_bboxMaxX;
    unsigned char DAT_0050c0aa[0x2];
} SWR_BLOCK(swr_own_swrText_bboxMaxX) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrText_bboxMaxX) == 0x4, "swr_own_swrText_bboxMaxX size");
_Static_assert(offsetof(struct swr_own_swrText_bboxMaxX, swrText_bboxMaxX) == 0x0, "swrText_bboxMaxX");
#pragma pop_macro("swrText_bboxMaxX")

// 0x0050c0ac, 0x4 bytes
#pragma push_macro("swrText_halfScale")
#undef swrText_halfScale
struct __attribute__((packed)) swr_own_swrText_halfScale {
    uint8_t swrText_halfScale;
    unsigned char DAT_0050c0ad[0x3];
} SWR_BLOCK(swr_own_swrText_halfScale) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrText_halfScale) == 0x4, "swr_own_swrText_halfScale size");
_Static_assert(offsetof(struct swr_own_swrText_halfScale, swrText_halfScale) == 0x0, "swrText_halfScale");
#pragma pop_macro("swrText_halfScale")

// 0x0050c0b0, 0x4 bytes
#pragma push_macro("swrText_clipEnabled")
#undef swrText_clipEnabled
struct __attribute__((packed)) swr_own_swrText_clipEnabled {
    uint8_t swrText_clipEnabled;
    unsigned char DAT_0050c0b1[0x3];
} SWR_BLOCK(swr_own_swrText_clipEnabled) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrText_clipEnabled) == 0x4, "swr_own_swrText_clipEnabled size");
_Static_assert(offsetof(struct swr_own_swrText_clipEnabled, swrText_clipEnabled) == 0x0, "swrText_clipEnabled");
#pragma pop_macro("swrText_clipEnabled")

// 0x00e9970c, 0x14 bytes
#pragma push_macro("swrText_glyphWidth")
#undef swrText_glyphWidth
struct __attribute__((packed)) swr_own_swrText_glyphWidth {
    int swrText_glyphWidth;
    unsigned char DAT_00e99710[0x10];
} SWR_BLOCK(swr_own_swrText_glyphWidth) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrText_glyphWidth) == 0x14, "swr_own_swrText_glyphWidth size");
_Static_assert(offsetof(struct swr_own_swrText_glyphWidth, swrText_glyphWidth) == 0x0, "swrText_glyphWidth");
#pragma pop_macro("swrText_glyphWidth")

// 0x00e99720, 0x20 bytes
#pragma push_macro("swrText_fontsByIndex")
#undef swrText_fontsByIndex
struct __attribute__((packed)) swr_own_swrText_fontsByIndex {
    swrFont*swrText_fontsByIndex[7];
    unsigned char DAT_00e9973c[0x4];
} SWR_BLOCK(swr_own_swrText_fontsByIndex) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrText_fontsByIndex) == 0x20, "swr_own_swrText_fontsByIndex size");
_Static_assert(offsetof(struct swr_own_swrText_fontsByIndex, swrText_fontsByIndex) == 0x0, "swrText_fontsByIndex");
#pragma pop_macro("swrText_fontsByIndex")

// 0x00e99740, 0x10 bytes
#pragma push_macro("swrText_glyphOriginX")
#undef swrText_glyphOriginX
struct __attribute__((packed)) swr_own_swrText_glyphOriginX {
    int swrText_glyphOriginX;
    unsigned char DAT_00e99744[0xc];
} SWR_BLOCK(swr_own_swrText_glyphOriginX) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrText_glyphOriginX) == 0x10, "swr_own_swrText_glyphOriginX size");
_Static_assert(offsetof(struct swr_own_swrText_glyphOriginX, swrText_glyphOriginX) == 0x0, "swrText_glyphOriginX");
#pragma pop_macro("swrText_glyphOriginX")

// 0x00e99768, 0x18 bytes
#pragma push_macro("swrText_hasBoldCode")
#undef swrText_hasBoldCode
struct __attribute__((packed)) swr_own_swrText_hasBoldCode {
    int swrText_hasBoldCode;
    unsigned char DAT_00e9976c[0x14];
} SWR_BLOCK(swr_own_swrText_hasBoldCode) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrText_hasBoldCode) == 0x18, "swr_own_swrText_hasBoldCode size");
_Static_assert(offsetof(struct swr_own_swrText_hasBoldCode, swrText_hasBoldCode) == 0x0, "swrText_hasBoldCode");
#pragma pop_macro("swrText_hasBoldCode")

// 0x004ac628
double SWR_DATA(swrText_designWidthRecip) = 0.003125;

// 0x004bf7e0
swrFont SWR_DATA(swrText_fonts)[5] = {
    {
        .unk00 = 1, .pageCount = 3,
        .pages = {
            (void*)((unsigned char*)&swr_own_swrPlayerHUD_lightStreakParam + 0xa8),
            (void*)((unsigned char*)&swr_own_swrPlayerHUD_lightStreakParam + 0x10a8),
            (void*)((unsigned char*)&swr_own_swrPlayerHUD_lightStreakParam + 0x20a8),
        },
        .lineHeight = 13, .firstChar = 32, .lastChar = 93,
        .glyphs = (void*)((unsigned char*)&swr_own_swrPlayerHUD_lightStreakParam + 0x50a8),
        .extGlyphs = (void*)((unsigned char*)&swr_own_swrPlayerHUD_lightStreakParam + 0x5478),
    },
    {
        .unk00 = 1, .pageCount = 1,
        .pages = {(void*)((unsigned char*)&swr_own_swrPlayerHUD_lightStreakParam + 0x20a8)},
        .lineHeight = 13, .firstChar = 32, .lastChar = 58,
        .glyphs = (void*)((unsigned char*)&swr_own_swrPlayerHUD_lightStreakParam + 0x5568),
    },
    {
        .unk00 = 1, .pageCount = 1,
        .pages = {(void*)((unsigned char*)&swr_own_swrPlayerHUD_lightStreakParam + 0x20a8)},
        .lineHeight = 13, .firstChar = 32, .lastChar = 58,
        .glyphs = (void*)((unsigned char*)&swr_own_swrPlayerHUD_lightStreakParam + 0x5718),
    },
    {
        .unk00 = 1, .pageCount = 1,
        .pages = {(void*)((unsigned char*)&swr_own_swrPlayerHUD_lightStreakParam + 0x30a8)},
        .lineHeight = 13, .firstChar = 32, .lastChar = 93,
        .glyphs = (void*)((unsigned char*)&swr_own_swrPlayerHUD_lightStreakParam + 0x58c8),
        .extGlyphs = (void*)((unsigned char*)&swr_own_swrPlayerHUD_lightStreakParam + 0x5ca8),
    },
    {
        .unk00 = 1, .pageCount = 1,
        .pages = {(void*)((unsigned char*)&swr_own_swrPlayerHUD_lightStreakParam + 0x40a8)},
        .lineHeight = 13, .firstChar = 32, .lastChar = 93,
        .glyphs = (void*)((unsigned char*)&swr_own_swrPlayerHUD_lightStreakParam + 0x5d98),
        .extGlyphs = (void*)((unsigned char*)&swr_own_swrPlayerHUD_lightStreakParam + 0x6178),
    },
};

// 0x004bf9e8
uint8_t SWR_DATA(swrText_paletteColors)[12][3] = {
    {0}, {255, 255, 255}, {110, 180, 255}, {255, 255, 156}, {150, 255, 150}, {255, 100, 80},
    {188, 134, 94}, {110, 110, 128}, {255, 167, 209}, {152, 94, 255}, {255, 255, 140},
    {130, 201, 255},
};

// 0x004c3e40
float SWR_DATA(swrText_timedMessageTimer) = 3.0f;

// 0x004c3e44
float SWR_DATA(swrText_timedMessageAlpha) = 1.0f;

// 0x004d5f38
char SWR_DATA(swrText_keyNameText)[128];

// 0x004eb3c4
char**SWR_DATA(swrText_racerTab_array);

// 0x004eb3c8
char*SWR_DATA(swrText_racerTab_buffer);

// 0x004eb3cc
int SWR_DATA(swrText_nbLinesRacerTab);

// 0x0050c0b4
int SWR_DATA(swrText_boldSegment);

// 0x0050c0c0
int SWR_DATA(swrText_fontCount);

// 0x0050c0c4
swrFont*SWR_DATA(swrText_currentFont);

// 0x0050c0c8
int SWR_DATA(swrText_orientation);

// 0x0050c770
char SWR_DATA(swrText_timedMessageBuffer)[256];

// 0x0050c870
int SWR_DATA(swrText_timedMessageCentered);

// 0x0050c874
float SWR_DATA(swrText_timedMessageBlink);

// 0x00e996fc
int SWR_DATA(swrText_glyphV);

// 0x00e99700
int SWR_DATA(swrText_glyphU);

// 0x00e99704
int SWR_DATA(swrText_glyphHeight);

// 0x00e99708
int SWR_DATA(swrText_glyphOriginY);

// 0x00e99750
int SWR_DATA(swrText_clipLeft);

// 0x00e99754
int SWR_DATA(swrText_clipTop);

// 0x00e99758
int SWR_DATA(swrText_clipRight);

// 0x00e9975c
int SWR_DATA(swrText_clipBottom);

// 0x00e99760
int SWR_DATA(swrText_glyphUnk01);
