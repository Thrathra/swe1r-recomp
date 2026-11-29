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

// 0x004ac7a4, 0xc8 bytes
#pragma push_macro("DAT_004ac7a4")
#undef DAT_004ac7a4
struct __attribute__((packed)) swr_own_DAT_004ac7a4 {
    float DAT_004ac7a4;
    float DAT_004ac7a8[5];
    char DAT_004ac7bc[8];
    float DAT_004ac7c4;
    unsigned char DAT_004ac7c8[4];
    float DAT_004ac7cc[10];
    unsigned int DAT_004ac7f4;
    float DAT_004ac7f8[10];
    unsigned int DAT_004ac820;
    float DAT_004ac824[5];
    unsigned char DAT_004ac838[4];
    unsigned int DAT_004ac83c;
    unsigned char DAT_004ac840[8];
    float DAT_004ac848[6];
    unsigned char DAT_004ac860[4];
    unsigned int DAT_004ac864;
    float DAT_004ac868;
} SWR_BLOCK(swr_own_DAT_004ac7a4) __attribute__((aligned(16))) = {
    .DAT_004ac7a4 = 254.0f,
    .DAT_004ac7a8 = {320.0f, 12.0f, 360.0f, -0.05f, 0.025f},
    .DAT_004ac7bc = "33S@",
    .DAT_004ac7c4 = 1.75f,
    .DAT_004ac7cc = {3.5625f, -90.0f, 1800.0f, 4.0f, 0.001f, 540.0f, 100.08f, 900.0f, 180.0f, 1440.0f},
    .DAT_004ac7f4 = 0x438c0a3e,
    .DAT_004ac7f8 = {-360.0f, -180.0f, 90.0f, -0.1f, 105.0f, -67.5f, 45.0f, -45.0f, 165.0f, 70.0f},
    .DAT_004ac820 = 0xbd20a0a1,
    .DAT_004ac824 = {0.125f, -12.0f, -84.0f, -15.0f, -27.0f},
    .DAT_004ac83c = 0x406fe000,
    .DAT_004ac848 = {-300.0f, -60.0f, -116.0f, 50.0f, 5.5f, -1.0f},
    .DAT_004ac864 = 0xc0a38800,
    .DAT_004ac868 = -50.0f,
};
_Static_assert(sizeof(struct swr_own_DAT_004ac7a4) == 0xc8, "swr_own_DAT_004ac7a4 size");
_Static_assert(offsetof(struct swr_own_DAT_004ac7a4, DAT_004ac7a4) == 0x0, "DAT_004ac7a4");
#pragma pop_macro("DAT_004ac7a4")

// 0x004ac86c, 0xd0 bytes
#pragma push_macro("DAT_004ac86c")
#undef DAT_004ac86c
struct __attribute__((packed)) swr_own_DAT_004ac86c {
    float DAT_004ac86c;
    unsigned int DAT_004ac870[6];
    unsigned char DAT_004ac888[4];
    float DAT_004ac88c[2];
    unsigned char DAT_004ac894[8];
    float DAT_004ac89c;
    unsigned int DAT_004ac8a0[2];
    float DAT_004ac8a8[24];
    unsigned char DAT_004ac908[4];
    float DAT_004ac90c;
    unsigned char DAT_004ac910[4];
    float DAT_004ac914;
    unsigned char DAT_004ac918[4];
    float DAT_004ac91c;
    unsigned char DAT_004ac920[4];
    unsigned int DAT_004ac924;
    unsigned char DAT_004ac928[4];
    float DAT_004ac92c[4];
} SWR_BLOCK(swr_own_DAT_004ac86c) __attribute__((aligned(16))) = {
    .DAT_004ac86c = 4.656613e-10f,
    .DAT_004ac870 = {0x9999999a, 0x3fd99999, 0x9999999a, 0x3fc99999, 0x9999999a, 0x3fb99999},
    .DAT_004ac88c = {1.9375f, -157.0f},
    .DAT_004ac89c = -2.0f,
    .DAT_004ac8a0 = {0x55555555, 0x3fd55555},
    .DAT_004ac8a8 = {
        32.0f, -30.0f, 20.0f, -500.0f, -1500.0f, 2000.0f, 1000.0f, 500.0f, -1000.0f, 0.4f, -70.0f,
        89.0f, -89.0f, 800.0f, -800.0f, 1336.0f, -147.0f, 1066.0f, -200.0f, 300.0f, -152.0f,
        -100.0f, 3599.99f, 150.0f,
    },
    .DAT_004ac90c = -2.96875f,
    .DAT_004ac914 = -1.75f,
    .DAT_004ac91c = 1.875f,
    .DAT_004ac924 = 0x40468000,
    .DAT_004ac92c = {2.5f, 160.0f, -10.0f, -9.0f},
};
_Static_assert(sizeof(struct swr_own_DAT_004ac86c) == 0xd0, "swr_own_DAT_004ac86c size");
_Static_assert(offsetof(struct swr_own_DAT_004ac86c, DAT_004ac86c) == 0x0, "DAT_004ac86c");
#pragma pop_macro("DAT_004ac86c")

// 0x004ac93c, 0x148 bytes
#pragma push_macro("DAT_004ac93c")
#undef DAT_004ac93c
struct __attribute__((packed)) swr_own_DAT_004ac93c {
    float DAT_004ac93c;
    float DAT_004ac940[5];
    unsigned int DAT_004ac954;
    unsigned char DAT_004ac958[4];
    unsigned int DAT_004ac95c;
    float DAT_004ac960[15];
    unsigned char DAT_004ac99c[8];
    float DAT_004ac9a4[3];
    unsigned char DAT_004ac9b0[4];
    float DAT_004ac9b4[3];
    unsigned int DAT_004ac9c0[2];
    float DAT_004ac9c8[3];
    unsigned int DAT_004ac9d4[3];
    float DAT_004ac9e0;
    unsigned char DAT_004ac9e4[8];
    unsigned int DAT_004ac9ec;
    unsigned char DAT_004ac9f0[4];
    float DAT_004ac9f4[10];
    unsigned int DAT_004aca1c;
    unsigned char DAT_004aca20[4];
    float DAT_004aca24[2];
    unsigned char DAT_004aca2c[4];
    unsigned int DAT_004aca30;
    float DAT_004aca34;
    unsigned int DAT_004aca38;
    float DAT_004aca3c;
    unsigned int DAT_004aca40[4];
    unsigned char DAT_004aca50[4];
    float DAT_004aca54;
    unsigned char DAT_004aca58[8];
    float DAT_004aca60[2];
    unsigned int DAT_004aca68[4];
    float DAT_004aca78[3];
} SWR_BLOCK(swr_own_DAT_004ac93c) __attribute__((aligned(16))) = {
    .DAT_004ac93c = 256.0f,
    .DAT_004ac940 = {3.0f, 8.0f, 0.8f, 60.0f, 0.03315f},
    .DAT_004ac954 = 0x3fe5559b,
    .DAT_004ac95c = 0x4063a000,
    .DAT_004ac960 = {
        200.0f, 400.0f, 4.5f, 2.75f, 0.25f, 33.0f, 0.75f, -125.0f, -150.0f, 23.0f, 14.0f, 9.0f,
        -0.5f, -15.0f, -97.0f,
    },
    .DAT_004ac9a4 = {2.5625f, -52.0f, 7.0f},
    .DAT_004ac9b4 = {2.25f, 0.2f, -256.0f},
    .DAT_004ac9c0 = {0xc4547fff, 0x44547fff},
    .DAT_004ac9c8 = {157.0f, 145.0f, -5.0f},
    .DAT_004ac9d4 = {0x3e2aaaab, 0xbb808080, 0x3b808080},
    .DAT_004ac9e0 = 6.0f,
    .DAT_004ac9ec = 0x40348000,
    .DAT_004ac9f4 = {-2.125f, -400.0f, 250.0f, -254.0f, 163.0f, 190.0f, 17.0f, 838.2f, -838.2f, 0.3333f},
    .DAT_004aca1c = 0x3b808081,
    .DAT_004aca24 = {1.8125f, 0.01f},
    .DAT_004aca30 = 0x33333333,
    .DAT_004aca34 = 1.65f,
    .DAT_004aca38 = 0x33333333,
    .DAT_004aca3c = -1.65f,
    .DAT_004aca40 = {0x9999999a, 0xbfc99999, 0x9999999a, 0x3fc99999},
    .DAT_004aca54 = 0.0001f,
    .DAT_004aca60 = {0.001f, 0.01f},
    .DAT_004aca68 = {0xeb1c432d, 0xbf1a36e2, 0xeb1c432d, 0x3f1a36e2},
    .DAT_004aca78 = {-1.0f, 1.1f, 1.0f},
};
_Static_assert(sizeof(struct swr_own_DAT_004ac93c) == 0x148, "swr_own_DAT_004ac93c size");
_Static_assert(offsetof(struct swr_own_DAT_004ac93c, DAT_004ac93c) == 0x0, "DAT_004ac93c");
#pragma pop_macro("DAT_004ac93c")

// 0x004acca0, 0x38 bytes
#pragma push_macro("oneOver255f")
#undef oneOver255f
struct __attribute__((packed)) swr_own_oneOver255f {
    float oneOver255f;
    unsigned char DAT_004acca4[4];
    float DAT_004acca8;
    unsigned char DAT_004accac[4];
    float DAT_004accb0;
    unsigned char DAT_004accb4[4];
    unsigned int DAT_004accb8[2];
    float DAT_004accc0;
    unsigned char DAT_004accc4[4];
    float DAT_004accc8[3];
    unsigned int DAT_004accd4;
} SWR_BLOCK(swr_own_oneOver255f) __attribute__((aligned(16))) = {
    .oneOver255f = 0.003921569f,
    .DAT_004acca8 = 1.0f,
    .DAT_004accb0 = -1.0f,
    .DAT_004accb8 = {0xeb1c432d, 0x3f1a36e2},
    .DAT_004accc0 = 0.5f,
    .DAT_004accc8 = {0.5f, -0.5f, 4.0f},
    .DAT_004accd4 = 0x3a800000,
};
_Static_assert(sizeof(struct swr_own_oneOver255f) == 0x38, "swr_own_oneOver255f size");
_Static_assert(offsetof(struct swr_own_oneOver255f, oneOver255f) == 0x0, "oneOver255f");
#pragma pop_macro("oneOver255f")

// 0x004b2304, 0x60c bytes
#pragma push_macro("swrTextFmtString1")
#undef swrTextFmtString1
struct __attribute__((packed)) swr_own_swrTextFmtString1 {
    char swrTextFmtString1[4];
    char DAT_004b2308[64];
    char DAT_004b2348[64];
    char DAT_004b2388[64];
    char DAT_004b23c8[64];
    char DAT_004b2408[4];
    char DAT_004b240c[72];
    char DAT_004b2454[60];
    char DAT_004b2490[84];
    char DAT_004b24e4[64];
    char DAT_004b2524[8];
    char DAT_004b252c[16];
    char DAT_004b253c[32];
    char DAT_004b255c[68];
    char DAT_004b25a0[68];
    char DAT_004b25e4[40];
    char DAT_004b260c[44];
    char DAT_004b2638[8];
    char DAT_004b2640[8];
    char DAT_004b2648[40];
    char DAT_004b2670[28];
    char DAT_004b268c[32];
    char DAT_004b26ac[28];
    char DAT_004b26c8[28];
    char DAT_004b26e4[32];
    unsigned int DAT_004b2704[6];
    char DAT_004b271c[24];
    char DAT_004b2734[36];
    char DAT_004b2758[28];
    char DAT_004b2774[28];
    char DAT_004b2790[32];
    char DAT_004b27b0[28];
    unsigned int DAT_004b27cc[6];
    char DAT_004b27e4[24];
    char DAT_004b27fc[28];
    unsigned int DAT_004b2818[6];
    char DAT_004b2830[28];
    char DAT_004b284c[32];
    char DAT_004b286c[20];
    char DAT_004b2880[56];
    char DAT_004b28b8[88];
} SWR_BLOCK(swr_own_swrTextFmtString1) __attribute__((aligned(16))) = {
    .swrTextFmtString1 = "%s",
    .DAT_004b2308 = "/MONDOTEXT_H_0540/                       Saved settings file.",
    .DAT_004b2348 = "/MONDOTEXT_H_0534/                     Filename already exists.",
    .DAT_004b2388 = "/MONDOTEXT_H_0008/\t            Enter a filename or press ESC.",
    .DAT_004b23c8 = "/MONDOTEXT_H_0539/                       Loaded settings file.",
    .DAT_004b2408 = "map",
    .DAT_004b240c = "/MONDOTEXT_H_0533/Are you sure you want to delete this configuration\?",
    .DAT_004b2454 = "/MONDOTEXT_H_0542/                       No file selected.",
    .DAT_004b2490 = "/MONDOTEXT_H_0010/This is a pre-installed, non-writable ~nfile.  Use another name.",
    .DAT_004b24e4 = "/MONDOTEXT_H_0541/                       Removed settings file.",
    .DAT_004b2524 = "%s%s",
    .DAT_004b252c = ".\\data\\config\\",
    .DAT_004b253c = "/MONDOTEXT_H_0037/~nDeleted.",
    .DAT_004b255c = "elfControl_RemoveMapping(cid, TXT_ROLL_RIGHT, 1, whichOne, TRUE)",
    .DAT_004b25a0 = "D:\\devel.QA5\\pc_gnome\\SpecPlat\\rdroid_gnome\\Source\\elfCallback.c",
    .DAT_004b25e4 = "/MONDOTEXT_H_0036/~nNO MOUSE DETECTED.",
    .DAT_004b260c = "/MONDOTEXT_H_0035/~nNO JOYSTICK DETECTED.",
    .DAT_004b2638 = "wheel",
    .DAT_004b2640 = "current",
    .DAT_004b2648 = "/MONDOTEXT_H_0031/~sSave any changes\?",
    .DAT_004b2670 = "/MONDOTEXT_H_0034/~sCancel",
    .DAT_004b268c = "/MONDOTEXT_H_0030/TURN_RIGHT",
    .DAT_004b26ac = "/MONDOTEXT_H_0029/TURN_LEFT",
    .DAT_004b26c8 = "/MONDOTEXT_H_0028/PITCH_UP",
    .DAT_004b26e4 = "/MONDOTEXT_H_0027/PITCH_DOWN",
    .DAT_004b2704 = {0x4e4f4d2f, 0x45544f44, 0x485f5458, 0x3230305f, 0x49502f36, 0x00484354},
    .DAT_004b271c = "/MONDOTEXT_H_0025/TURN",
    .DAT_004b2734 = "/MONDOTEXT_H_0024/ANALOG_THROTTLE",
    .DAT_004b2758 = "/MONDOTEXT_H_0023/REPAIR",
    .DAT_004b2774 = "/MONDOTEXT_H_0022/SPECIAL",
    .DAT_004b2790 = "/MONDOTEXT_H_0021/ROLL_RIGHT",
    .DAT_004b27b0 = "/MONDOTEXT_H_0020/ROLL_LEFT",
    .DAT_004b27cc = {0x4e4f4d2f, 0x45544f44, 0x485f5458, 0x3130305f, 0x4c532f39, 0x00454449},
    .DAT_004b27e4 = "/MONDOTEXT_H_0018/BOOST",
    .DAT_004b27fc = "/MONDOTEXT_H_0017/THRUST",
    .DAT_004b2818 = {0x4e4f4d2f, 0x45544f44, 0x485f5458, 0x3130305f, 0x52422f36, 0x00454b41},
    .DAT_004b2830 = "/MONDOTEXT_H_0015/LOOK_BACK",
    .DAT_004b284c = "/MONDOTEXT_H_0014/CAMERA_CYCLE",
    .DAT_004b286c = "sfx_crash_wood.wav",
    .DAT_004b2880 = "/MONDOTEXT_H_0042/~nNo Force Feedback device detected.",
    .DAT_004b28b8 = "/MONDOTEXT_H_0334/~s  SHIFT, 4 and F4 shows you the money!, where\?  You figure it out!",
};
_Static_assert(sizeof(struct swr_own_swrTextFmtString1) == 0x60c, "swr_own_swrTextFmtString1 size");
_Static_assert(offsetof(struct swr_own_swrTextFmtString1, swrTextFmtString1) == 0x0, "swrTextFmtString1");
#pragma pop_macro("swrTextFmtString1")

// 0x004b4774, 0x1c4 bytes
#pragma push_macro("zNearEpsilon")
#undef zNearEpsilon
struct __attribute__((packed)) swr_own_zNearEpsilon {
    float zNearEpsilon;
    char DAT_004b4778[16];
    char DAT_004b4788[16];
    char DAT_004b4798[16];
    char DAT_004b47a8[20];
    char DAT_004b47bc[16];
    char DAT_004b47cc[12];
    char DAT_004b47d8[20];
    char DAT_004b47ec[12];
    char DAT_004b47f8[16];
    unsigned int DAT_004b4808[2];
    char DAT_004b4810[24];
    char DAT_004b4828[8];
    char DAT_004b4830[8];
    char DAT_004b4838[12];
    char DAT_004b4844[16];
    char DAT_004b4854[16];
    char DAT_004b4864[12];
    char DAT_004b4870[16];
    char DAT_004b4880[12];
    char DAT_004b488c[8];
    char DAT_004b4894[20];
    char DAT_004b48a8[12];
    char DAT_004b48b4[12];
    char DAT_004b48c0[12];
    char DAT_004b48cc[20];
    char DAT_004b48e0[32];
    char DAT_004b4900[40];
    char DAT_004b4928[12];
    unsigned char DAT_004b4934[4];
} SWR_BLOCK(swr_own_zNearEpsilon) __attribute__((aligned(16))) = {
    .zNearEpsilon = 0.001f,
    .DAT_004b4778 = "DRAWDISTANCE=%i",
    .DAT_004b4788 = "MODEL_DETAIL=%i",
    .DAT_004b4798 = "TEXTURE_RES=%i",
    .DAT_004b47a8 = "ENGINEEXHAUST=%s",
    .DAT_004b47bc = "LENSFLARE=%s",
    .DAT_004b47cc = "VSYNC=%s",
    .DAT_004b47d8 = "DYNAMIC_LIGHTING=%s",
    .DAT_004b47ec = "ZEFFECTS=%s",
    .DAT_004b47f8 = "REFLECTIONS=%s",
    .DAT_004b4808 = {0x0046464f, 0x00004e4f},
    .DAT_004b4810 = "\n\n####### %s SETTINGS\n\n",
    .DAT_004b4828 = "VIDEO",
    .DAT_004b4830 = "%s%s\\%s",
    .DAT_004b4838 = "video.cfg",
    .DAT_004b4844 = "DRAWDISTANCE",
    .DAT_004b4854 = "MODEL_DETAIL",
    .DAT_004b4864 = "TEXTURE_RES",
    .DAT_004b4870 = "ENGINEEXHAUST",
    .DAT_004b4880 = "LENSFLARE",
    .DAT_004b488c = "VSYNC",
    .DAT_004b4894 = "DYNAMIC_LIGHTING",
    .DAT_004b48a8 = "ZEFFECTS",
    .DAT_004b48b4 = "REFLECTIONS",
    .DAT_004b48c0 = "Rovermatic",
    .DAT_004b48cc = ".\\data\\default.mat",
    .DAT_004b48e0 = "ERROR: No 3D Hardware Found.\n%s",
    .DAT_004b4900 = "Direct3D Failure\n\nNo 3D Hardware Found\n",
    .DAT_004b4928 = "Racer Error",
};
_Static_assert(sizeof(struct swr_own_zNearEpsilon) == 0x1c4, "swr_own_zNearEpsilon size");
_Static_assert(offsetof(struct swr_own_zNearEpsilon, zNearEpsilon) == 0x0, "zNearEpsilon");
#pragma pop_macro("zNearEpsilon")

// 0x004b8928, 0x3a0 bytes
#pragma push_macro("swrSfxCuesAndoPrimeTrack3")
#undef swrSfxCuesAndoPrimeTrack3
struct __attribute__((packed)) swr_own_swrSfxCuesAndoPrimeTrack3 {
    swrSfxCue swrSfxCuesAndoPrimeTrack3[8];
    float DAT_004b8988[2];
    unsigned int DAT_004b8990;
    float DAT_004b8994[2];
    unsigned int DAT_004b899c;
    float DAT_004b89a0[2];
    unsigned int DAT_004b89a8;
    float DAT_004b89ac[2];
    unsigned int DAT_004b89b4;
    float DAT_004b89b8[2];
    unsigned int DAT_004b89c0;
    float DAT_004b89c4[2];
    unsigned int DAT_004b89cc;
    float DAT_004b89d0[2];
    unsigned int DAT_004b89d8;
    float DAT_004b89dc[2];
    unsigned int DAT_004b89e4;
    float DAT_004b89e8;
    unsigned char DAT_004b89ec[12];
    float DAT_004b89f8[2];
    unsigned int DAT_004b8a00;
    float DAT_004b8a04[2];
    unsigned int DAT_004b8a0c;
    float DAT_004b8a10[2];
    unsigned int DAT_004b8a18;
    float DAT_004b8a1c[2];
    unsigned int DAT_004b8a24;
    float DAT_004b8a28[2];
    unsigned int DAT_004b8a30;
    float DAT_004b8a34[2];
    unsigned int DAT_004b8a3c;
    float DAT_004b8a40[2];
    unsigned int DAT_004b8a48;
    float DAT_004b8a4c[2];
    unsigned int DAT_004b8a54;
    float DAT_004b8a58[2];
    unsigned int DAT_004b8a60;
    float DAT_004b8a64[2];
    unsigned int DAT_004b8a6c;
    float DAT_004b8a70;
    unsigned char DAT_004b8a74[12];
    float DAT_004b8a80[2];
    unsigned int DAT_004b8a88;
    float DAT_004b8a8c[2];
    unsigned int DAT_004b8a94;
    float DAT_004b8a98[2];
    unsigned int DAT_004b8aa0;
    float DAT_004b8aa4[2];
    unsigned int DAT_004b8aac;
    float DAT_004b8ab0[2];
    unsigned int DAT_004b8ab8;
    float DAT_004b8abc[2];
    unsigned int DAT_004b8ac4;
    float DAT_004b8ac8;
    unsigned char DAT_004b8acc[12];
    float DAT_004b8ad8[2];
    unsigned int DAT_004b8ae0;
    float DAT_004b8ae4[2];
    unsigned int DAT_004b8aec;
    float DAT_004b8af0;
    unsigned char DAT_004b8af4[12];
    float DAT_004b8b00[2];
    unsigned int DAT_004b8b08;
    float DAT_004b8b0c[2];
    unsigned int DAT_004b8b14;
    float DAT_004b8b18[2];
    unsigned int DAT_004b8b20;
    float DAT_004b8b24[2];
    unsigned int DAT_004b8b2c;
    float DAT_004b8b30;
    unsigned char DAT_004b8b34[12];
    float DAT_004b8b40[2];
    unsigned int DAT_004b8b48;
    float DAT_004b8b4c[2];
    unsigned int DAT_004b8b54;
    float DAT_004b8b58[2];
    unsigned int DAT_004b8b60;
    float DAT_004b8b64[2];
    unsigned int DAT_004b8b6c;
    float DAT_004b8b70;
    unsigned char DAT_004b8b74[12];
    float DAT_004b8b80[2];
    unsigned int DAT_004b8b88;
    float DAT_004b8b8c[2];
    unsigned int DAT_004b8b94;
    float DAT_004b8b98[2];
    unsigned int DAT_004b8ba0;
    float DAT_004b8ba4[2];
    unsigned int DAT_004b8bac;
    float DAT_004b8bb0[2];
    unsigned int DAT_004b8bb8;
    float DAT_004b8bbc[2];
    unsigned int DAT_004b8bc4;
    float DAT_004b8bc8;
    unsigned char DAT_004b8bcc[12];
    float DAT_004b8bd8[2];
    unsigned int DAT_004b8be0;
    float DAT_004b8be4[2];
    unsigned int DAT_004b8bec;
    float DAT_004b8bf0[2];
    unsigned int DAT_004b8bf8;
    float DAT_004b8bfc[2];
    unsigned int DAT_004b8c04;
    float DAT_004b8c08[2];
    unsigned int DAT_004b8c10;
    float DAT_004b8c14[2];
    unsigned int DAT_004b8c1c;
    float DAT_004b8c20[2];
    unsigned int DAT_004b8c28;
    float DAT_004b8c2c;
    unsigned char DAT_004b8c30[8];
    float DAT_004b8c38[2];
    unsigned int DAT_004b8c40;
    float DAT_004b8c44[2];
    unsigned int DAT_004b8c4c;
    float DAT_004b8c50[2];
    unsigned int DAT_004b8c58;
    float DAT_004b8c5c[2];
    unsigned int DAT_004b8c64;
    float DAT_004b8c68[2];
    unsigned int DAT_004b8c70;
    float DAT_004b8c74[2];
    unsigned int DAT_004b8c7c;
    float DAT_004b8c80[2];
    unsigned int DAT_004b8c88;
    float DAT_004b8c8c[2];
    unsigned int DAT_004b8c94;
    float DAT_004b8c98[2];
    unsigned int DAT_004b8ca0;
    float DAT_004b8ca4[2];
    unsigned int DAT_004b8cac;
    float DAT_004b8cb0[2];
    unsigned int DAT_004b8cb8;
    float DAT_004b8cbc;
    unsigned char DAT_004b8cc0[8];
} SWR_BLOCK(swr_own_swrSfxCuesAndoPrimeTrack3) __attribute__((aligned(16))) = {
    .swrSfxCuesAndoPrimeTrack3 = {
        {.startProgress = 0.96f, .endProgress = 0.02f, .soundId = 5},
        {.startProgress = 0.1105f, .endProgress = 0.1305f, .soundId = 16},
        {.startProgress = 0.251f, .endProgress = 0.326f, .soundId = 5},
        {.startProgress = 0.4285f, .endProgress = 0.4575f, .soundId = 5},
        {.startProgress = 0.38f, .endProgress = 0.40545f, .soundId = 5},
        {.startProgress = 0.67216f, .endProgress = 0.72f, .soundId = 5},
        {.startProgress = 0.9425f, .endProgress = 0.975f, .soundId = 27},
        {.startProgress = -1.0f},
    },
    .DAT_004b8988 = {0.985f, 0.035f},
    .DAT_004b8990 = 0x00000005,
    .DAT_004b8994 = {0.051f, 0.099f},
    .DAT_004b899c = 0x00000001,
    .DAT_004b89a0 = {0.125f, 0.198f},
    .DAT_004b89a8 = 0x00000015,
    .DAT_004b89ac = {0.245f, 0.302f},
    .DAT_004b89b4 = 0x00000015,
    .DAT_004b89b8 = {0.395f, 0.495f},
    .DAT_004b89c0 = 0x00000016,
    .DAT_004b89c4 = {0.606f, 0.681f},
    .DAT_004b89cc = 0x00000016,
    .DAT_004b89d0 = {0.735f, 0.841f},
    .DAT_004b89d8 = 0x00000016,
    .DAT_004b89dc = {0.87f, 0.976f},
    .DAT_004b89e4 = 0x00000001,
    .DAT_004b89e8 = -1.0f,
    .DAT_004b89f8 = {0.991f, 0.021f},
    .DAT_004b8a00 = 0x00000005,
    .DAT_004b8a04 = {0.0305f, 0.06f},
    .DAT_004b8a0c = 0x00000001,
    .DAT_004b8a10 = {0.075f, 0.119f},
    .DAT_004b8a18 = 0x00000015,
    .DAT_004b8a1c = {0.146f, 0.181f},
    .DAT_004b8a24 = 0x00000015,
    .DAT_004b8a28 = {0.237f, 0.299f},
    .DAT_004b8a30 = 0x00000016,
    .DAT_004b8a34 = {0.496f, 0.54f},
    .DAT_004b8a3c = 0x00000016,
    .DAT_004b8a40 = {0.609f, 0.737f},
    .DAT_004b8a48 = 0x00000005,
    .DAT_004b8a4c = {0.78f, 0.813f},
    .DAT_004b8a54 = 0x00000016,
    .DAT_004b8a58 = {0.841f, 0.906f},
    .DAT_004b8a60 = 0x00000016,
    .DAT_004b8a64 = {0.922f, 0.986f},
    .DAT_004b8a6c = 0x00000001,
    .DAT_004b8a70 = -1.0f,
    .DAT_004b8a80 = {0.909f, 0.027f},
    .DAT_004b8a88 = 0x00000005,
    .DAT_004b8a8c = {0.155f, 0.324f},
    .DAT_004b8a94 = 0x00000014,
    .DAT_004b8a98 = {0.3765f, 0.385f},
    .DAT_004b8aa0 = 0x0000001a,
    .DAT_004b8aa4 = {0.544f, 0.601f},
    .DAT_004b8aac = 0x00000016,
    .DAT_004b8ab0 = {0.775f, 0.815f},
    .DAT_004b8ab8 = 0x00000016,
    .DAT_004b8abc = {0.844f, 0.873f},
    .DAT_004b8ac4 = 0x00000016,
    .DAT_004b8ac8 = -1.0f,
    .DAT_004b8ad8 = {0.15151f, 0.32996f},
    .DAT_004b8ae0 = 0x00000010,
    .DAT_004b8ae4 = {0.86691f, 0.9601f},
    .DAT_004b8aec = 0x00010003,
    .DAT_004b8af0 = -1.0f,
    .DAT_004b8b00 = {0.15954f, 0.20905f},
    .DAT_004b8b08 = 0x00000010,
    .DAT_004b8b0c = {0.35318f, 0.48418f},
    .DAT_004b8b14 = 0x00000010,
    .DAT_004b8b18 = {0.63438f, 0.74456f},
    .DAT_004b8b20 = 0x0000001c,
    .DAT_004b8b24 = {0.88962f, 0.96129f},
    .DAT_004b8b2c = 0x00010003,
    .DAT_004b8b30 = -1.0f,
    .DAT_004b8b40 = {0.17583f, 0.24942f},
    .DAT_004b8b48 = 0x00000010,
    .DAT_004b8b4c = {0.54193f, 0.63771f},
    .DAT_004b8b54 = 0x00000010,
    .DAT_004b8b58 = {0.79499f, 0.84198f},
    .DAT_004b8b60 = 0x00000002,
    .DAT_004b8b64 = {0.91428f, 0.97092f},
    .DAT_004b8b6c = 0x00010003,
    .DAT_004b8b70 = -1.0f,
    .DAT_004b8b80 = {0.99804f, 0.007f},
    .DAT_004b8b88 = 0x00000005,
    .DAT_004b8b8c = {0.105f, 0.175f},
    .DAT_004b8b94 = 0x0000001c,
    .DAT_004b8b98 = {0.29f, 0.42f},
    .DAT_004b8ba0 = 0x00000014,
    .DAT_004b8ba4 = {0.72f, 0.8f},
    .DAT_004b8bac = 0x0001000e,
    .DAT_004b8bb0 = {0.81f, 0.87f},
    .DAT_004b8bb8 = 0x0000001c,
    .DAT_004b8bbc = {0.965f, 0.99804f},
    .DAT_004b8bc4 = 0x00000005,
    .DAT_004b8bc8 = -1.0f,
    .DAT_004b8bd8 = {0.99843f, 0.008f},
    .DAT_004b8be0 = 0x00000005,
    .DAT_004b8be4 = {0.097f, 0.195f},
    .DAT_004b8bec = 0x0000001c,
    .DAT_004b8bf0 = {0.25f, 0.4f},
    .DAT_004b8bf8 = 0x0001001d,
    .DAT_004b8bfc = {0.49f, 0.61f},
    .DAT_004b8c04 = 0x00000009,
    .DAT_004b8c08 = {0.6f, 0.75f},
    .DAT_004b8c10 = 0x0000000a,
    .DAT_004b8c14 = {0.8f, 0.87f},
    .DAT_004b8c1c = 0x0000001c,
    .DAT_004b8c20 = {0.965f, 0.99843f},
    .DAT_004b8c28 = 0x00000005,
    .DAT_004b8c2c = -1.0f,
    .DAT_004b8c38 = {0.99901f, 0.028f},
    .DAT_004b8c40 = 0x00000005,
    .DAT_004b8c44 = {0.107f, 0.16f},
    .DAT_004b8c4c = 0x0000001c,
    .DAT_004b8c50 = {0.18f, 0.192f},
    .DAT_004b8c58 = 0x00000019,
    .DAT_004b8c5c = {0.35f, 0.4f},
    .DAT_004b8c64 = 0x00000014,
    .DAT_004b8c68 = {0.41f, 0.44f},
    .DAT_004b8c70 = 0x00000017,
    .DAT_004b8c74 = {0.445f, 0.485f},
    .DAT_004b8c7c = 0x00000014,
    .DAT_004b8c80 = {0.51f, 0.595f},
    .DAT_004b8c88 = 0x00000017,
    .DAT_004b8c8c = {0.61f, 0.62f},
    .DAT_004b8c94 = 0x00000017,
    .DAT_004b8c98 = {0.66f, 0.8f},
    .DAT_004b8ca0 = 0x0001001d,
    .DAT_004b8ca4 = {0.855f, 0.92f},
    .DAT_004b8cac = 0x0000001c,
    .DAT_004b8cb0 = {0.993f, 0.99901f},
    .DAT_004b8cb8 = 0x00000005,
    .DAT_004b8cbc = -1.0f,
};
_Static_assert(sizeof(struct swr_own_swrSfxCuesAndoPrimeTrack3) == 0x3a0, "swr_own_swrSfxCuesAndoPrimeTrack3 size");
_Static_assert(offsetof(struct swr_own_swrSfxCuesAndoPrimeTrack3, swrSfxCuesAndoPrimeTrack3) == 0x0, "swrSfxCuesAndoPrimeTrack3");
#pragma pop_macro("swrSfxCuesAndoPrimeTrack3")

// 0x004b8cc8, 0x2e0 bytes
#pragma push_macro("swrSfxCuesBaroondaTrack3")
#undef swrSfxCuesBaroondaTrack3
struct __attribute__((packed)) swr_own_swrSfxCuesBaroondaTrack3 {
    swrSfxCue swrSfxCuesBaroondaTrack3[4];
    unsigned char DAT_004b8cf8[4];
    float DAT_004b8cfc;
    unsigned int DAT_004b8d00;
    float DAT_004b8d04;
    unsigned char DAT_004b8d08[8];
    float DAT_004b8d10[2];
    unsigned int DAT_004b8d18;
    float DAT_004b8d1c[2];
    unsigned int DAT_004b8d24;
    float DAT_004b8d28[2];
    unsigned int DAT_004b8d30;
    float DAT_004b8d34[2];
    unsigned int DAT_004b8d3c;
    float DAT_004b8d40[2];
    unsigned int DAT_004b8d48;
    float DAT_004b8d4c[2];
    unsigned char DAT_004b8d54[4];
    float DAT_004b8d58[2];
    unsigned int DAT_004b8d60;
    float DAT_004b8d64[2];
    unsigned int DAT_004b8d6c;
    float DAT_004b8d70[2];
    unsigned int DAT_004b8d78;
    float DAT_004b8d7c[2];
    unsigned int DAT_004b8d84;
    float DAT_004b8d88[2];
    unsigned int DAT_004b8d90;
    float DAT_004b8d94;
    unsigned char DAT_004b8d98[8];
    float DAT_004b8da0[2];
    unsigned int DAT_004b8da8;
    float DAT_004b8dac[2];
    unsigned int DAT_004b8db4;
    float DAT_004b8db8[2];
    unsigned int DAT_004b8dc0;
    float DAT_004b8dc4[2];
    unsigned int DAT_004b8dcc;
    float DAT_004b8dd0[2];
    unsigned int DAT_004b8dd8;
    float DAT_004b8ddc[2];
    unsigned int DAT_004b8de4;
    float DAT_004b8de8[2];
    unsigned int DAT_004b8df0;
    float DAT_004b8df4[2];
    unsigned int DAT_004b8dfc;
    float DAT_004b8e00[2];
    unsigned char DAT_004b8e08[4];
    float DAT_004b8e0c[2];
    unsigned int DAT_004b8e14;
    float DAT_004b8e18[2];
    unsigned int DAT_004b8e20;
    float DAT_004b8e24[2];
    unsigned int DAT_004b8e2c;
    float DAT_004b8e30;
    unsigned char DAT_004b8e34[12];
    float DAT_004b8e40[2];
    unsigned int DAT_004b8e48;
    float DAT_004b8e4c[2];
    unsigned int DAT_004b8e54;
    float DAT_004b8e58[2];
    unsigned int DAT_004b8e60;
    float DAT_004b8e64[2];
    unsigned int DAT_004b8e6c;
    float DAT_004b8e70[2];
    unsigned int DAT_004b8e78;
    float DAT_004b8e7c[2];
    unsigned int DAT_004b8e84;
    float DAT_004b8e88;
    unsigned char DAT_004b8e8c[12];
    float DAT_004b8e98[2];
    unsigned int DAT_004b8ea0;
    float DAT_004b8ea4[2];
    unsigned int DAT_004b8eac;
    float DAT_004b8eb0[2];
    unsigned int DAT_004b8eb8;
    float DAT_004b8ebc[2];
    unsigned int DAT_004b8ec4;
    float DAT_004b8ec8[2];
    unsigned int DAT_004b8ed0;
    float DAT_004b8ed4[2];
    unsigned int DAT_004b8edc;
    float DAT_004b8ee0[2];
    unsigned int DAT_004b8ee8;
    float DAT_004b8eec[2];
    unsigned int DAT_004b8ef4;
    float DAT_004b8ef8;
    unsigned char DAT_004b8efc[12];
    float DAT_004b8f08[2];
    unsigned int DAT_004b8f10;
    float DAT_004b8f14[2];
    unsigned int DAT_004b8f1c;
    float DAT_004b8f20[2];
    unsigned int DAT_004b8f28;
    float DAT_004b8f2c[2];
    unsigned int DAT_004b8f34;
    float DAT_004b8f38[2];
    unsigned int DAT_004b8f40;
    float DAT_004b8f44;
    unsigned char DAT_004b8f48[12];
    float DAT_004b8f54;
    unsigned int DAT_004b8f58;
    float DAT_004b8f5c[2];
    unsigned int DAT_004b8f64;
    float DAT_004b8f68;
    unsigned char DAT_004b8f6c[16];
    float DAT_004b8f7c;
    unsigned int DAT_004b8f80;
    float DAT_004b8f84;
    unsigned char DAT_004b8f88[12];
    float DAT_004b8f94;
    unsigned int DAT_004b8f98;
    float DAT_004b8f9c;
    unsigned char DAT_004b8fa0[8];
} SWR_BLOCK(swr_own_swrSfxCuesBaroondaTrack3) __attribute__((aligned(16))) = {
    .swrSfxCuesBaroondaTrack3 = {
        {.startProgress = 0.99855f, .endProgress = 0.894f, .soundId = 23},
        {.startProgress = 0.894f, .endProgress = 0.96f, .soundId = 9},
        {.startProgress = 0.96f, .endProgress = 0.99855f, .soundId = 23},
        {.startProgress = -1.0f},
    },
    .DAT_004b8cfc = 1.0f,
    .DAT_004b8d00 = 0x00000008,
    .DAT_004b8d04 = -1.0f,
    .DAT_004b8d10 = {0.99846f, 0.007f},
    .DAT_004b8d18 = 0x00000005,
    .DAT_004b8d1c = {0.017f, 0.041f},
    .DAT_004b8d24 = 0x00000004,
    .DAT_004b8d28 = {0.045f, 0.115f},
    .DAT_004b8d30 = 0x00000010,
    .DAT_004b8d34 = {0.315f, 0.416f},
    .DAT_004b8d3c = 0x00000002,
    .DAT_004b8d40 = {0.431f, 0.461f},
    .DAT_004b8d48 = 0x00000004,
    .DAT_004b8d4c = {0.47f, 0.485f},
    .DAT_004b8d58 = {0.49525f, 0.51f},
    .DAT_004b8d60 = 0x00000004,
    .DAT_004b8d64 = {0.655f, 0.691f},
    .DAT_004b8d6c = 0x0000000d,
    .DAT_004b8d70 = {0.775f, 0.857f},
    .DAT_004b8d78 = 0x0000000c,
    .DAT_004b8d7c = {0.87f, 0.981f},
    .DAT_004b8d84 = 0x00000004,
    .DAT_004b8d88 = {0.993f, 0.99846f},
    .DAT_004b8d90 = 0x00000005,
    .DAT_004b8d94 = -1.0f,
    .DAT_004b8da0 = {0.99865f, 0.081f},
    .DAT_004b8da8 = 0x00000008,
    .DAT_004b8dac = {0.28f, 0.34f},
    .DAT_004b8db4 = 0x00000010,
    .DAT_004b8db8 = {0.35f, 0.36978f},
    .DAT_004b8dc0 = 0x00000004,
    .DAT_004b8dc4 = {0.378f, 0.391f},
    .DAT_004b8dcc = 0x00000005,
    .DAT_004b8dd0 = {0.399f, 0.50057f},
    .DAT_004b8dd8 = 0x00000004,
    .DAT_004b8ddc = {0.51f, 0.585f},
    .DAT_004b8de4 = 0x0000000c,
    .DAT_004b8de8 = {0.713f, 0.721f},
    .DAT_004b8df0 = 0x0000000b,
    .DAT_004b8df4 = {0.804f, 0.821f},
    .DAT_004b8dfc = 0x00000004,
    .DAT_004b8e00 = {0.829f, 0.843f},
    .DAT_004b8e0c = {0.851f, 0.877f},
    .DAT_004b8e14 = 0x00000004,
    .DAT_004b8e18 = {0.895f, 0.935f},
    .DAT_004b8e20 = 0x00000011,
    .DAT_004b8e24 = {0.951f, 0.99865f},
    .DAT_004b8e2c = 0x00000008,
    .DAT_004b8e30 = -1.0f,
    .DAT_004b8e40 = {0.99784f, 0.02524f},
    .DAT_004b8e48 = 0x00000005,
    .DAT_004b8e4c = {0.05538f, 0.15868f},
    .DAT_004b8e54 = 0x00000005,
    .DAT_004b8e58 = {0.23711f, 0.2736f},
    .DAT_004b8e60 = 0x00000006,
    .DAT_004b8e64 = {0.36087f, 0.38591f},
    .DAT_004b8e6c = 0x00000002,
    .DAT_004b8e70 = {0.91621f, 0.94863f},
    .DAT_004b8e78 = 0x00000005,
    .DAT_004b8e7c = {0.97933f, 0.99784f},
    .DAT_004b8e84 = 0x00000005,
    .DAT_004b8e88 = -1.0f,
    .DAT_004b8e98 = {0.99827f, 0.02054f},
    .DAT_004b8ea0 = 0x00000005,
    .DAT_004b8ea4 = {0.04509f, 0.17858f},
    .DAT_004b8eac = 0x00000005,
    .DAT_004b8eb0 = {0.39188f, 0.4637f},
    .DAT_004b8eb8 = 0x0001ffff,
    .DAT_004b8ebc = {0.17921f, 0.21503f},
    .DAT_004b8ec4 = 0x00000006,
    .DAT_004b8ec8 = {0.62397f, 0.71346f},
    .DAT_004b8ed0 = 0x00000008,
    .DAT_004b8ed4 = {0.81637f, 0.8203f},
    .DAT_004b8edc = 0x00010025,
    .DAT_004b8ee0 = {0.93377f, 0.95987f},
    .DAT_004b8ee8 = 0x00000005,
    .DAT_004b8eec = {0.98361f, 0.99827f},
    .DAT_004b8ef4 = 0x00000005,
    .DAT_004b8ef8 = -1.0f,
    .DAT_004b8f08 = {0.99871f, 0.01603f},
    .DAT_004b8f10 = 0x00000005,
    .DAT_004b8f14 = {0.0331f, 0.13429f},
    .DAT_004b8f1c = 0x00000005,
    .DAT_004b8f20 = {0.33688f, 0.42989f},
    .DAT_004b8f28 = 0x0001ffff,
    .DAT_004b8f2c = {0.94966f, 0.96968f},
    .DAT_004b8f34 = 0x00000005,
    .DAT_004b8f38 = {0.98759f, 0.99871f},
    .DAT_004b8f40 = 0x00000005,
    .DAT_004b8f44 = -1.0f,
    .DAT_004b8f54 = 1.0f,
    .DAT_004b8f58 = 0x0000001c,
    .DAT_004b8f5c = {0.761f, 0.782f},
    .DAT_004b8f64 = 0x00010013,
    .DAT_004b8f68 = -1.0f,
    .DAT_004b8f7c = 1.0f,
    .DAT_004b8f80 = 0x0000001c,
    .DAT_004b8f84 = -1.0f,
    .DAT_004b8f94 = 1.0f,
    .DAT_004b8f98 = 0x0000001c,
    .DAT_004b8f9c = -1.0f,
};
_Static_assert(sizeof(struct swr_own_swrSfxCuesBaroondaTrack3) == 0x2e0, "swr_own_swrSfxCuesBaroondaTrack3 size");
_Static_assert(offsetof(struct swr_own_swrSfxCuesBaroondaTrack3, swrSfxCuesBaroondaTrack3) == 0x0, "swrSfxCuesBaroondaTrack3");
#pragma pop_macro("swrSfxCuesBaroondaTrack3")

// 0x004b94c0, 0x8 bytes
#pragma push_macro("InRaceSpritesEnabled")
#undef InRaceSpritesEnabled
struct __attribute__((packed)) swr_own_InRaceSpritesEnabled {
    int InRaceSpritesEnabled;
    unsigned char DAT_004b94c4[0x4];
} SWR_BLOCK(swr_own_InRaceSpritesEnabled) __attribute__((aligned(16))) = {
    .InRaceSpritesEnabled = 1,
};
_Static_assert(sizeof(struct swr_own_InRaceSpritesEnabled) == 0x8, "swr_own_InRaceSpritesEnabled size");
_Static_assert(offsetof(struct swr_own_InRaceSpritesEnabled, InRaceSpritesEnabled) == 0x0, "InRaceSpritesEnabled");
#pragma pop_macro("InRaceSpritesEnabled")

// 0x004bfec0, 0x8 bytes
#pragma push_macro("eventManagerMain")
#undef eventManagerMain
struct __attribute__((packed)) swr_own_eventManagerMain {
    swrEventManager**eventManagerMain;
    unsigned char DAT_004bfec4[0x4];
} SWR_BLOCK(swr_own_eventManagerMain) __attribute__((aligned(16))) = {
    .eventManagerMain = (void*)((unsigned char*)&swr_own_swrText_extCharComposeIndex + 0x43f),
};
_Static_assert(sizeof(struct swr_own_eventManagerMain) == 0x8, "swr_own_eventManagerMain size");
_Static_assert(offsetof(struct swr_own_eventManagerMain, eventManagerMain) == 0x0, "eventManagerMain");
#pragma pop_macro("eventManagerMain")

// 0x004c1cb8, 0x8cc bytes
#pragma push_macro("upgradeInfos")
#undef upgradeInfos
struct __attribute__((packed)) swr_own_upgradeInfos {
    swrUpgradeInfo upgradeInfos[42];
    char DAT_004c1f58[40];
    char DAT_004c1f80[36];
    char DAT_004c1fa4[40];
    char DAT_004c1fcc[36];
    char DAT_004c1ff0[36];
    char DAT_004c2014[36];
    char DAT_004c2038[40];
    char DAT_004c2060[36];
    char DAT_004c2084[36];
    char DAT_004c20a8[36];
    char DAT_004c20cc[36];
    char DAT_004c20f0[36];
    char DAT_004c2114[40];
    char DAT_004c213c[36];
    char DAT_004c2160[36];
    char DAT_004c2184[36];
    char DAT_004c21a8[40];
    char DAT_004c21d0[36];
    char DAT_004c21f4[40];
    char DAT_004c221c[40];
    char DAT_004c2244[36];
    char DAT_004c2268[36];
    char DAT_004c228c[36];
    char DAT_004c22b0[36];
    char DAT_004c22d4[36];
    char DAT_004c22f8[36];
    char DAT_004c231c[40];
    char DAT_004c2344[40];
    char DAT_004c236c[36];
    char DAT_004c2390[40];
    char DAT_004c23b8[40];
    char DAT_004c23e0[36];
    char DAT_004c2404[36];
    char DAT_004c2428[40];
    char DAT_004c2450[40];
    char DAT_004c2478[36];
    char DAT_004c249c[40];
    char DAT_004c24c4[40];
    char DAT_004c24ec[40];
    char DAT_004c2514[36];
    char DAT_004c2538[36];
    char DAT_004c255c[36];
    unsigned int DAT_004c2580;
} SWR_BLOCK(swr_own_upgradeInfos) __attribute__((aligned(16))) = {
    .upgradeInfos = {
        {
            .id = 1, .price = 250, .model = MODELID_part_grip01_part,
            .name = (void*)((unsigned char*)&swr_own_upgradeInfos + 0x8a4) /* "/SCREENTEXT_280/~~R-20 Repulsorgrip" */,
        },
        {
            .id = 2, .level = 1, .price = 400, .model = MODELID_part_grip02_part,
            .name = (void*)((unsigned char*)&swr_own_upgradeInfos + 0x880) /* "/SCREENTEXT_281/~~R-60 Repulsorgrip" */,
        },
        {
            .id = 3, .level = 2, .shopTracksRequired = 2, .price = 600,
            .model = MODELID_part_grip03_part,
            .name = (void*)((unsigned char*)&swr_own_upgradeInfos + 0x85c) /* "/SCREENTEXT_282/~~R-80 Repulsorgrip" */,
        },
        {
            .id = 4, .level = 3, .shopTracksRequired = 6, .price = 1200,
            .model = MODELID_part_grip04_part,
            .name = (void*)((unsigned char*)&swr_own_upgradeInfos + 0x834) /* "/SCREENTEXT_283/~~R-100 Repulsorgrip" */,
        },
        {
            .id = 5, .level = 4, .shopTracksRequired = 10, .price = 2600,
            .model = MODELID_part_grip05_part,
            .name = (void*)((unsigned char*)&swr_own_upgradeInfos + 0x80c) /* "/SCREENTEXT_284/~~R-300 Repulsorgrip" */,
        },
        {
            .id = 6, .level = 5, .shopTracksRequired = 14, .price = 6000,
            .model = MODELID_part_grip06_part,
            .name = (void*)((unsigned char*)&swr_own_upgradeInfos + 0x7e4) /* "/SCREENTEXT_285/~~R-600 Repulsorgrip" */,
        },
        {
            .id = 7, .type = 1, .price = 200, .model = MODELID_part_control01_part,
            .name = (void*)((unsigned char*)&swr_own_upgradeInfos + 0x7c0) /* "/SCREENTEXT_286/~~Control Linkage" */,
        },
        {
            .id = 8, .level = 1, .type = 1, .price = 400, .model = MODELID_part_control02_part,
            .name = (void*)((unsigned char*)&swr_own_upgradeInfos + 0x798) /* "/SCREENTEXT_287/~~Control Shift Plate" */,
        },
        {
            .id = 9, .level = 2, .shopTracksRequired = 2, .type = 1, .price = 700,
            .model = MODELID_part_control03_part,
            .name = (void*)((unsigned char*)&swr_own_upgradeInfos + 0x770) /* "/SCREENTEXT_288/~~Control Vectro-Jet" */,
        },
        {
            .id = 10, .level = 3, .shopTracksRequired = 6, .type = 1, .price = 1600,
            .model = MODELID_part_control04_part,
            .name = (void*)((unsigned char*)&swr_own_upgradeInfos + 0x74c) /* "/SCREENTEXT_289/~~Control Coupling" */,
        },
        {
            .id = 11, .level = 4, .shopTracksRequired = 12, .type = 1, .price = 3800,
            .model = MODELID_part_control05_part,
            .name = (void*)((unsigned char*)&swr_own_upgradeInfos + 0x728) /* "/SCREENTEXT_290/~~Control Nozzle" */,
        },
        {
            .id = 12, .level = 5, .shopTracksRequired = 16, .type = 1, .price = 7500,
            .model = MODELID_part_control06_part,
            .name = (void*)((unsigned char*)&swr_own_upgradeInfos + 0x700) /* "/SCREENTEXT_291/~~Control Stabilizer" */,
        },
        {
            .id = 13, .type = 2, .price = 800, .model = MODELID_part_accel01_part,
            .name = (void*)((unsigned char*)&swr_own_upgradeInfos + 0x6d8) /* "/SCREENTEXT_292/~~Dual 20PcX Injector" */,
        },
        {
            .id = 14, .level = 1, .type = 2, .price = 2200, .model = MODELID_part_accel02_part,
            .name = (void*)((unsigned char*)&swr_own_upgradeInfos + 0x6b4) /* "/SCREENTEXT_293/~~44 PcX Injector" */,
        },
        {
            .id = 15, .level = 2, .shopTracksRequired = 4, .type = 2, .price = 5600,
            .model = MODELID_part_accel03_part,
            .name = (void*)((unsigned char*)&swr_own_upgradeInfos + 0x68c) /* "/SCREENTEXT_294/~~Dual32PcX Injector" */,
        },
        {
            .id = 16, .level = 3, .shopTracksRequired = 8, .type = 2, .price = 7000,
            .model = MODELID_part_accel04_part,
            .name = (void*)((unsigned char*)&swr_own_upgradeInfos + 0x664) /* "/SCREENTEXT_295/~~Quad 32PcX Injector" */,
        },
        {
            .id = 17, .level = 4, .shopTracksRequired = 10, .type = 2, .price = 10400,
            .model = MODELID_part_accel05_part,
            .name = (void*)((unsigned char*)&swr_own_upgradeInfos + 0x640) /* "/SCREENTEXT_296/~~Quad 44 Injector" */,
        },
        {
            .id = 18, .level = 5, .shopTracksRequired = 12, .type = 2, .price = 14000,
            .model = MODELID_part_accel06_part,
            .name = (void*)((unsigned char*)&swr_own_upgradeInfos + 0x61c) /* "/SCREENTEXT_297/~~Mag-6 Injector" */,
        },
        {
            .id = 19, .type = 3, .price = 1000, .model = MODELID_part_thrust1_part,
            .name = (void*)((unsigned char*)&swr_own_upgradeInfos + 0x5f8) /* "/SCREENTEXT_298/~~Plug2 Thrust Coil" */,
        },
        {
            .id = 20, .level = 1, .type = 3, .price = 2400, .model = MODELID_part_thrust2_part,
            .name = (void*)((unsigned char*)&swr_own_upgradeInfos + 0x5d4) /* "/SCREENTEXT_299/~~Plug3 Thrust Coil" */,
        },
        {
            .id = 21, .level = 2, .shopTracksRequired = 2, .type = 3, .price = 6000,
            .model = MODELID_part_thrust3_part,
            .name = (void*)((unsigned char*)&swr_own_upgradeInfos + 0x5b0) /* "/SCREENTEXT_300/~~Plug5 Thrust Coil" */,
        },
        {
            .id = 22, .level = 3, .shopTracksRequired = 8, .type = 3, .price = 14000,
            .model = MODELID_part_thrust4_part,
            .name = (void*)((unsigned char*)&swr_own_upgradeInfos + 0x58c) /* "/SCREENTEXT_301/~~Plug8 Thrust Coil" */,
        },
        {
            .id = 23, .level = 4, .shopTracksRequired = 12, .type = 3, .price = 17500,
            .model = MODELID_part_thrust5_part,
            .name = (void*)((unsigned char*)&swr_own_upgradeInfos + 0x564) /* "/SCREENTEXT_302/~~Block5 Thrust Coil" */,
        },
        {
            .id = 24, .level = 5, .shopTracksRequired = 16, .type = 3, .price = 20000,
            .model = MODELID_part_thrust6_part,
            .name = (void*)((unsigned char*)&swr_own_upgradeInfos + 0x53c) /* "/SCREENTEXT_303/~~Block6 Thrust Coil" */,
        },
        {
            .id = 25, .type = 4, .price = 700, .model = MODELID_part_airbrake1_part,
            .name = (void*)((unsigned char*)&swr_own_upgradeInfos + 0x518) /* "/SCREENTEXT_304/~~Mark II Air Brake" */,
        },
        {
            .id = 26, .level = 1, .type = 4, .price = 1400, .model = MODELID_part_airbrake2_part,
            .name = (void*)((unsigned char*)&swr_own_upgradeInfos + 0x4f0) /* "/SCREENTEXT_305/~~Mark III Air Brake" */,
        },
        {
            .id = 27, .level = 2, .shopTracksRequired = 4, .type = 4, .price = 3600,
            .model = MODELID_part_airbrake3_part,
            .name = (void*)((unsigned char*)&swr_own_upgradeInfos + 0x4cc) /* "/SCREENTEXT_306/~~Mark IV Air Brake" */,
        },
        {
            .id = 28, .level = 3, .shopTracksRequired = 6, .type = 4, .price = 7000,
            .model = MODELID_part_airbrake4_part,
            .name = (void*)((unsigned char*)&swr_own_upgradeInfos + 0x4a8) /* "/SCREENTEXT_307/~~Mark V Air Brake" */,
        },
        {
            .id = 29, .level = 4, .shopTracksRequired = 10, .type = 4, .price = 10400,
            .model = MODELID_part_airbrake5_part,
            .name = (void*)((unsigned char*)&swr_own_upgradeInfos + 0x484) /* "/SCREENTEXT_308/~~Tri-jet Air Brake" */,
        },
        {
            .id = 30, .level = 5, .shopTracksRequired = 14, .type = 4, .price = 14000,
            .model = MODELID_part_airbrake6_part,
            .name = (void*)((unsigned char*)&swr_own_upgradeInfos + 0x45c) /* "/SCREENTEXT_309/~~Quadrijet Air Brake" */,
        },
        {
            .id = 31, .type = 5, .price = 50, .model = MODELID_part_cooling1_part,
            .name = (void*)((unsigned char*)&swr_own_upgradeInfos + 0x438) /* "/SCREENTEXT_310/~~Coolant Radiator" */,
        },
        {
            .id = 32, .level = 1, .type = 5, .price = 100, .model = MODELID_part_cooling2_part,
            .name = (void*)((unsigned char*)&swr_own_upgradeInfos + 0x414) /* "/SCREENTEXT_311/~~Stack-3 Radiator" */,
        },
        {
            .id = 33, .level = 2, .shopTracksRequired = 6, .type = 5, .price = 300,
            .model = MODELID_part_cooling3_part,
            .name = (void*)((unsigned char*)&swr_own_upgradeInfos + 0x3f0) /* "/SCREENTEXT_312/~~Stack-6 Radiator" */,
        },
        {
            .id = 34, .level = 3, .shopTracksRequired = 8, .type = 5, .price = 900,
            .model = MODELID_part_cooling4_part,
            .name = (void*)((unsigned char*)&swr_own_upgradeInfos + 0x3cc) /* "/SCREENTEXT_313/~~Rod Coolant Pump" */,
        },
        {
            .id = 35, .level = 4, .shopTracksRequired = 10, .type = 5, .price = 2700,
            .model = MODELID_part_cooling5_part,
            .name = (void*)((unsigned char*)&swr_own_upgradeInfos + 0x3a8) /* "/SCREENTEXT_314/~~Dual Coolant Pump" */,
        },
        {
            .id = 36, .level = 5, .shopTracksRequired = 14, .type = 5, .price = 5400,
            .model = MODELID_part_cooling6_part,
            .name = (void*)((unsigned char*)&swr_own_upgradeInfos + 0x380) /* "/SCREENTEXT_315/~~Turbo Coolant Pump" */,
        },
        {
            .id = 37, .type = 6, .price = 150, .model = MODELID_part_powercell01_part,
            .name = (void*)((unsigned char*)&swr_own_upgradeInfos + 0x35c) /* "/SCREENTEXT_316/~~Single Power Cell" */,
        },
        {
            .id = 38, .level = 1, .type = 6, .price = 300, .model = MODELID_part_powercell02_part,
            .name = (void*)((unsigned char*)&swr_own_upgradeInfos + 0x338) /* "/SCREENTEXT_317/~~Dual Power Cell" */,
        },
        {
            .id = 39, .level = 2, .shopTracksRequired = 2, .type = 6, .price = 800,
            .model = MODELID_part_powercell03_part,
            .name = (void*)((unsigned char*)&swr_own_upgradeInfos + 0x314) /* "/SCREENTEXT_318/~~Quad Power Cell" */,
        },
        {
            .id = 40, .level = 3, .shopTracksRequired = 4, .type = 6, .price = 1400,
            .model = MODELID_part_powercell04_part,
            .name = (void*)((unsigned char*)&swr_own_upgradeInfos + 0x2ec) /* "/SCREENTEXT_319/~~Cluster Power Plug" */,
        },
        {
            .id = 41, .level = 4, .shopTracksRequired = 8, .type = 6, .price = 4000,
            .model = MODELID_part_powercell05_part,
            .name = (void*)((unsigned char*)&swr_own_upgradeInfos + 0x2c8) /* "/SCREENTEXT_320/~~Rotary Power Plug" */,
        },
        {
            .id = 42, .level = 5, .shopTracksRequired = 12, .type = 6, .price = 7000,
            .model = MODELID_part_powercell06_part,
            .name = (void*)((unsigned char*)&swr_own_upgradeInfos + 0x2a0) /* "/SCREENTEXT_321/~~Cluster2 Power Plug" */,
        },
    },
    .DAT_004c1f58 = "/SCREENTEXT_321/~~Cluster2 Power Plug",
    .DAT_004c1f80 = "/SCREENTEXT_320/~~Rotary Power Plug",
    .DAT_004c1fa4 = "/SCREENTEXT_319/~~Cluster Power Plug",
    .DAT_004c1fcc = "/SCREENTEXT_318/~~Quad Power Cell",
    .DAT_004c1ff0 = "/SCREENTEXT_317/~~Dual Power Cell",
    .DAT_004c2014 = "/SCREENTEXT_316/~~Single Power Cell",
    .DAT_004c2038 = "/SCREENTEXT_315/~~Turbo Coolant Pump",
    .DAT_004c2060 = "/SCREENTEXT_314/~~Dual Coolant Pump",
    .DAT_004c2084 = "/SCREENTEXT_313/~~Rod Coolant Pump",
    .DAT_004c20a8 = "/SCREENTEXT_312/~~Stack-6 Radiator",
    .DAT_004c20cc = "/SCREENTEXT_311/~~Stack-3 Radiator",
    .DAT_004c20f0 = "/SCREENTEXT_310/~~Coolant Radiator",
    .DAT_004c2114 = "/SCREENTEXT_309/~~Quadrijet Air Brake",
    .DAT_004c213c = "/SCREENTEXT_308/~~Tri-jet Air Brake",
    .DAT_004c2160 = "/SCREENTEXT_307/~~Mark V Air Brake",
    .DAT_004c2184 = "/SCREENTEXT_306/~~Mark IV Air Brake",
    .DAT_004c21a8 = "/SCREENTEXT_305/~~Mark III Air Brake",
    .DAT_004c21d0 = "/SCREENTEXT_304/~~Mark II Air Brake",
    .DAT_004c21f4 = "/SCREENTEXT_303/~~Block6 Thrust Coil",
    .DAT_004c221c = "/SCREENTEXT_302/~~Block5 Thrust Coil",
    .DAT_004c2244 = "/SCREENTEXT_301/~~Plug8 Thrust Coil",
    .DAT_004c2268 = "/SCREENTEXT_300/~~Plug5 Thrust Coil",
    .DAT_004c228c = "/SCREENTEXT_299/~~Plug3 Thrust Coil",
    .DAT_004c22b0 = "/SCREENTEXT_298/~~Plug2 Thrust Coil",
    .DAT_004c22d4 = "/SCREENTEXT_297/~~Mag-6 Injector",
    .DAT_004c22f8 = "/SCREENTEXT_296/~~Quad 44 Injector",
    .DAT_004c231c = "/SCREENTEXT_295/~~Quad 32PcX Injector",
    .DAT_004c2344 = "/SCREENTEXT_294/~~Dual32PcX Injector",
    .DAT_004c236c = "/SCREENTEXT_293/~~44 PcX Injector",
    .DAT_004c2390 = "/SCREENTEXT_292/~~Dual 20PcX Injector",
    .DAT_004c23b8 = "/SCREENTEXT_291/~~Control Stabilizer",
    .DAT_004c23e0 = "/SCREENTEXT_290/~~Control Nozzle",
    .DAT_004c2404 = "/SCREENTEXT_289/~~Control Coupling",
    .DAT_004c2428 = "/SCREENTEXT_288/~~Control Vectro-Jet",
    .DAT_004c2450 = "/SCREENTEXT_287/~~Control Shift Plate",
    .DAT_004c2478 = "/SCREENTEXT_286/~~Control Linkage",
    .DAT_004c249c = "/SCREENTEXT_285/~~R-600 Repulsorgrip",
    .DAT_004c24c4 = "/SCREENTEXT_284/~~R-300 Repulsorgrip",
    .DAT_004c24ec = "/SCREENTEXT_283/~~R-100 Repulsorgrip",
    .DAT_004c2514 = "/SCREENTEXT_282/~~R-80 Repulsorgrip",
    .DAT_004c2538 = "/SCREENTEXT_281/~~R-60 Repulsorgrip",
    .DAT_004c255c = "/SCREENTEXT_280/~~R-20 Repulsorgrip",
    .DAT_004c2580 = 0x00000001,
};
_Static_assert(sizeof(struct swr_own_upgradeInfos) == 0x8cc, "swr_own_upgradeInfos size");
_Static_assert(offsetof(struct swr_own_upgradeInfos, upgradeInfos) == 0x0, "upgradeInfos");
#pragma pop_macro("upgradeInfos")

// 0x004c3b90, 0x4 bytes
#pragma push_macro("fogStartInt16")
#undef fogStartInt16
struct __attribute__((packed)) swr_own_fogStartInt16 {
    int16_t fogStartInt16;
    unsigned char DAT_004c3b92[0x2];
} SWR_BLOCK(swr_own_fogStartInt16) __attribute__((aligned(16))) = {
    .fogStartInt16 = 996,
};
_Static_assert(sizeof(struct swr_own_fogStartInt16) == 0x4, "swr_own_fogStartInt16 size");
_Static_assert(offsetof(struct swr_own_fogStartInt16, fogStartInt16) == 0x0, "fogStartInt16");
#pragma pop_macro("fogStartInt16")

// 0x004c3b94, 0x4 bytes
#pragma push_macro("fogEndInt16")
#undef fogEndInt16
struct __attribute__((packed)) swr_own_fogEndInt16 {
    int16_t fogEndInt16;
    unsigned char DAT_004c3b96[0x2];
} SWR_BLOCK(swr_own_fogEndInt16) __attribute__((aligned(16))) = {
    .fogEndInt16 = 1000,
};
_Static_assert(sizeof(struct swr_own_fogEndInt16) == 0x4, "swr_own_fogEndInt16 size");
_Static_assert(offsetof(struct swr_own_fogEndInt16, fogEndInt16) == 0x0, "fogEndInt16");
#pragma pop_macro("fogEndInt16")

// 0x004c3e48, 0x90 bytes
#pragma push_macro("swrTextFmtString2")
#undef swrTextFmtString2
struct __attribute__((packed)) swr_own_swrTextFmtString2 {
    char swrTextFmtString2[8];
    unsigned int DAT_004c3e50;
    char DAT_004c3e54[8];
    char DAT_004c3e5c[12];
    char DAT_004c3e68[16];
    char DAT_004c3e78[12];
    char DAT_004c3e84[16];
    unsigned char DAT_004c3e94[4];
    float DAT_004c3e98;
    unsigned char DAT_004c3e9c[4];
    float DAT_004c3ea0[2];
    unsigned char DAT_004c3ea8[8];
    float DAT_004c3eb0;
    unsigned char DAT_004c3eb4[4];
    float DAT_004c3eb8;
    unsigned char DAT_004c3ebc[4];
    float DAT_004c3ec0[2];
    unsigned char DAT_004c3ec8[8];
    float DAT_004c3ed0;
    unsigned char DAT_004c3ed4[4];
} SWR_BLOCK(swr_own_swrTextFmtString2) __attribute__((aligned(16))) = {
    .swrTextFmtString2 = "~f%d%s",
    .DAT_004c3e50 = 0x0000737e,
    .DAT_004c3e54 = "~r~s",
    .DAT_004c3e5c = "%s%.2d.%.2d",
    .DAT_004c3e68 = "%s%d:%.2d.%.2d",
    .DAT_004c3e78 = "%s%.2d.%.3d",
    .DAT_004c3e84 = "%s%d:%.2d.%.3d",
    .DAT_004c3e98 = 2.0f,
    .DAT_004c3ea0 = {5.0f, -1.0f},
    .DAT_004c3eb0 = -1.0f,
    .DAT_004c3eb8 = 3.0f,
    .DAT_004c3ec0 = {5.0f, -1.0f},
    .DAT_004c3ed0 = -1.0f,
};
_Static_assert(sizeof(struct swr_own_swrTextFmtString2) == 0x90, "swr_own_swrTextFmtString2 size");
_Static_assert(offsetof(struct swr_own_swrTextFmtString2, swrTextFmtString2) == 0x0, "swrTextFmtString2");
#pragma pop_macro("swrTextFmtString2")

// 0x004c4a60, 0x8 bytes
#pragma push_macro("nearClipDistance")
#undef nearClipDistance
struct __attribute__((packed)) swr_own_nearClipDistance {
    float nearClipDistance;
    unsigned char DAT_004c4a64[0x4];
} SWR_BLOCK(swr_own_nearClipDistance) __attribute__((aligned(16))) = {
    .nearClipDistance = 5.0f,
};
_Static_assert(sizeof(struct swr_own_nearClipDistance) == 0x8, "swr_own_nearClipDistance size");
_Static_assert(offsetof(struct swr_own_nearClipDistance, nearClipDistance) == 0x0, "nearClipDistance");
#pragma pop_macro("nearClipDistance")

// 0x004c5298, 0x8 bytes
#pragma push_macro("miniMapAlpha")
#undef miniMapAlpha
struct __attribute__((packed)) swr_own_miniMapAlpha {
    float miniMapAlpha;
    unsigned char DAT_004c529c[0x4];
} SWR_BLOCK(swr_own_miniMapAlpha) __attribute__((aligned(16))) = {
    .miniMapAlpha = 1.0f,
};
_Static_assert(sizeof(struct swr_own_miniMapAlpha) == 0x8, "swr_own_miniMapAlpha size");
_Static_assert(offsetof(struct swr_own_miniMapAlpha, miniMapAlpha) == 0x0, "miniMapAlpha");
#pragma pop_macro("miniMapAlpha")

// 0x004d5e30, 0x30 bytes
#pragma push_macro("JoystickAxisInput")
#undef JoystickAxisInput
#pragma push_macro("MouseAxisInput")
#undef MouseAxisInput
#pragma push_macro("KeyboardAxisInput")
#undef KeyboardAxisInput
struct __attribute__((packed)) swr_own_JoystickAxisInput {
    float JoystickAxisInput[4];
    float MouseAxisInput[4];
    float KeyboardAxisInput[4];
} SWR_BLOCK(swr_own_JoystickAxisInput) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_JoystickAxisInput) == 0x30, "swr_own_JoystickAxisInput size");
_Static_assert(offsetof(struct swr_own_JoystickAxisInput, JoystickAxisInput) == 0x0, "JoystickAxisInput");
_Static_assert(offsetof(struct swr_own_JoystickAxisInput, MouseAxisInput) == 0x10, "MouseAxisInput");
_Static_assert(offsetof(struct swr_own_JoystickAxisInput, KeyboardAxisInput) == 0x20, "KeyboardAxisInput");
#pragma pop_macro("KeyboardAxisInput")
#pragma pop_macro("MouseAxisInput")
#pragma pop_macro("JoystickAxisInput")

// 0x004d5e60, 0x8 bytes
#pragma push_macro("WindowsInputStackSize")
#undef WindowsInputStackSize
struct __attribute__((packed)) swr_own_WindowsInputStackSize {
    uint8_t WindowsInputStackSize;
    unsigned char DAT_004d5e61[0x7];
} SWR_BLOCK(swr_own_WindowsInputStackSize) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_WindowsInputStackSize) == 0x8, "swr_own_WindowsInputStackSize size");
_Static_assert(offsetof(struct swr_own_WindowsInputStackSize, WindowsInputStackSize) == 0x0, "WindowsInputStackSize");
#pragma pop_macro("WindowsInputStackSize")

// 0x004d5e80, 0xb8 bytes
#pragma push_macro("JoystickButtonPressedInput")
#undef JoystickButtonPressedInput
#pragma push_macro("MouseButtonPressedInput")
#undef MouseButtonPressedInput
#pragma push_macro("KeyboardButtonPressedInput")
#undef KeyboardButtonPressedInput
struct __attribute__((packed)) swr_own_JoystickButtonPressedInput {
    float JoystickButtonPressedInput[15];
    float MouseButtonPressedInput[15];
    float KeyboardButtonPressedInput[15];
    unsigned char DAT_004d5f34[0x4];
} SWR_BLOCK(swr_own_JoystickButtonPressedInput) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_JoystickButtonPressedInput) == 0xb8, "swr_own_JoystickButtonPressedInput size");
_Static_assert(offsetof(struct swr_own_JoystickButtonPressedInput, JoystickButtonPressedInput) == 0x0, "JoystickButtonPressedInput");
_Static_assert(offsetof(struct swr_own_JoystickButtonPressedInput, MouseButtonPressedInput) == 0x3c, "MouseButtonPressedInput");
_Static_assert(offsetof(struct swr_own_JoystickButtonPressedInput, KeyboardButtonPressedInput) == 0x78, "KeyboardButtonPressedInput");
#pragma pop_macro("KeyboardButtonPressedInput")
#pragma pop_macro("MouseButtonPressedInput")
#pragma pop_macro("JoystickButtonPressedInput")

// 0x004eb464, 0x8 bytes
#pragma push_macro("swrSoundHashTable")
#undef swrSoundHashTable
struct __attribute__((packed)) swr_own_swrSoundHashTable {
    tHashTable*swrSoundHashTable;
    unsigned char DAT_004eb468[0x4];
} SWR_BLOCK(swr_own_swrSoundHashTable) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrSoundHashTable) == 0x8, "swr_own_swrSoundHashTable size");
_Static_assert(offsetof(struct swr_own_swrSoundHashTable, swrSoundHashTable) == 0x0, "swrSoundHashTable");
#pragma pop_macro("swrSoundHashTable")

// 0x0050c5f8, 0x8 bytes
#pragma push_macro("pauseEnabledFlag")
#undef pauseEnabledFlag
struct __attribute__((packed)) swr_own_pauseEnabledFlag {
    char pauseEnabledFlag;
    unsigned char DAT_0050c5f9[0x7];
} SWR_BLOCK(swr_own_pauseEnabledFlag) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_pauseEnabledFlag) == 0x8, "swr_own_pauseEnabledFlag size");
_Static_assert(offsetof(struct swr_own_pauseEnabledFlag, pauseEnabledFlag) == 0x0, "pauseEnabledFlag");
#pragma pop_macro("pauseEnabledFlag")

// 0x0050c600, 0x8 bytes
#pragma push_macro("assetBufferModelLoaded")
#undef assetBufferModelLoaded
struct __attribute__((packed)) swr_own_assetBufferModelLoaded {
    int assetBufferModelLoaded;
    unsigned char DAT_0050c604[0x4];
} SWR_BLOCK(swr_own_assetBufferModelLoaded) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_assetBufferModelLoaded) == 0x8, "swr_own_assetBufferModelLoaded size");
_Static_assert(offsetof(struct swr_own_assetBufferModelLoaded, assetBufferModelLoaded) == 0x0, "assetBufferModelLoaded");
#pragma pop_macro("assetBufferModelLoaded")

// 0x0050c750, 0x8 bytes
#pragma push_macro("swrTextEntries1Count")
#undef swrTextEntries1Count
struct __attribute__((packed)) swr_own_swrTextEntries1Count {
    int swrTextEntries1Count;
    unsigned char DAT_0050c754[0x4];
} SWR_BLOCK(swr_own_swrTextEntries1Count) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrTextEntries1Count) == 0x8, "swr_own_swrTextEntries1Count size");
_Static_assert(offsetof(struct swr_own_swrTextEntries1Count, swrTextEntries1Count) == 0x0, "swrTextEntries1Count");
#pragma pop_macro("swrTextEntries1Count")

// 0x0050c764, 0xc bytes
#pragma push_macro("numMiniMapPositions")
#undef numMiniMapPositions
struct __attribute__((packed)) swr_own_numMiniMapPositions {
    int numMiniMapPositions;
    unsigned char DAT_0050c768[0x8];
} SWR_BLOCK(swr_own_numMiniMapPositions) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_numMiniMapPositions) == 0xc, "swr_own_numMiniMapPositions size");
_Static_assert(offsetof(struct swr_own_numMiniMapPositions, numMiniMapPositions) == 0x0, "numMiniMapPositions");
#pragma pop_macro("numMiniMapPositions")

// 0x0050ca90, 0x8 bytes
#pragma push_macro("PlanetTrackNumber")
#undef PlanetTrackNumber
struct __attribute__((packed)) swr_own_PlanetTrackNumber {
    int PlanetTrackNumber;
    unsigned char DAT_0050ca94[0x4];
} SWR_BLOCK(swr_own_PlanetTrackNumber) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_PlanetTrackNumber) == 0x8, "swr_own_PlanetTrackNumber size");
_Static_assert(offsetof(struct swr_own_PlanetTrackNumber, PlanetTrackNumber) == 0x0, "PlanetTrackNumber");
#pragma pop_macro("PlanetTrackNumber")

// 0x0050d658, 0x9d0 bytes
#pragma push_macro("DirectInputKeyboards")
#undef DirectInputKeyboards
#pragma push_macro("stdControlKeyboardDevice")
#undef stdControlKeyboardDevice
struct __attribute__((packed)) swr_own_DirectInputKeyboards {
    void*DirectInputKeyboards;
    unsigned char DAT_0050d65c[0x240];
    LPDIRECTINPUTDEVICEA stdControlKeyboardDevice;
    unsigned char DAT_0050d8a0[0x788];
} SWR_BLOCK(swr_own_DirectInputKeyboards) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_DirectInputKeyboards) == 0x9d0, "swr_own_DirectInputKeyboards size");
_Static_assert(offsetof(struct swr_own_DirectInputKeyboards, DirectInputKeyboards) == 0x0, "DirectInputKeyboards");
_Static_assert(offsetof(struct swr_own_DirectInputKeyboards, stdControlKeyboardDevice) == 0x244, "stdControlKeyboardDevice");
#pragma pop_macro("stdControlKeyboardDevice")
#pragma pop_macro("DirectInputKeyboards")

// 0x00e229a8, 0x8 bytes
#pragma push_macro("backBufferClearColor")
#undef backBufferClearColor
struct __attribute__((packed)) swr_own_backBufferClearColor {
    int16_t backBufferClearColor[3];
    unsigned char DAT_00e229ae[0x2];
} SWR_BLOCK(swr_own_backBufferClearColor) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_backBufferClearColor) == 0x8, "swr_own_backBufferClearColor size");
_Static_assert(offsetof(struct swr_own_backBufferClearColor, backBufferClearColor) == 0x0, "backBufferClearColor");
#pragma pop_macro("backBufferClearColor")

// 0x00e22a30, 0x8 bytes
#pragma push_macro("frametotal")
#undef frametotal
struct __attribute__((packed)) swr_own_frametotal {
    unsigned int frametotal;
    unsigned char DAT_00e22a34[0x4];
} SWR_BLOCK(swr_own_frametotal) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_frametotal) == 0x8, "swr_own_frametotal size");
_Static_assert(offsetof(struct swr_own_frametotal, frametotal) == 0x0, "frametotal");
#pragma pop_macro("frametotal")

// 0x00e270c8, 0x8 bytes
#pragma push_macro("dustWhirlChildNodesPtr")
#undef dustWhirlChildNodesPtr
struct __attribute__((packed)) swr_own_dustWhirlChildNodesPtr {
    swrModel_Node**dustWhirlChildNodesPtr;
    unsigned char DAT_00e270cc[0x4];
} SWR_BLOCK(swr_own_dustWhirlChildNodesPtr) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_dustWhirlChildNodesPtr) == 0x8, "swr_own_dustWhirlChildNodesPtr size");
_Static_assert(offsetof(struct swr_own_dustWhirlChildNodesPtr, dustWhirlChildNodesPtr) == 0x0, "dustWhirlChildNodesPtr");
#pragma pop_macro("dustWhirlChildNodesPtr")

// 0x00e27168, 0x18 bytes
#pragma push_macro("fireballChildNodesPtr")
#undef fireballChildNodesPtr
struct __attribute__((packed)) swr_own_fireballChildNodesPtr {
    swrModel_Node**fireballChildNodesPtr;
    unsigned char DAT_00e2716c[0x14];
} SWR_BLOCK(swr_own_fireballChildNodesPtr) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_fireballChildNodesPtr) == 0x18, "swr_own_fireballChildNodesPtr size");
_Static_assert(offsetof(struct swr_own_fireballChildNodesPtr, fireballChildNodesPtr) == 0x0, "fireballChildNodesPtr");
#pragma pop_macro("fireballChildNodesPtr")

// 0x00e27180, 0x20 bytes
#pragma push_macro("fireballRootNode")
#undef fireballRootNode
struct __attribute__((packed)) swr_own_fireballRootNode {
    swrModel_Node fireballRootNode;
    unsigned char DAT_00e2719c[0x4];
} SWR_BLOCK(swr_own_fireballRootNode) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_fireballRootNode) == 0x20, "swr_own_fireballRootNode size");
_Static_assert(offsetof(struct swr_own_fireballRootNode, fireballRootNode) == 0x0, "fireballRootNode");
#pragma pop_macro("fireballRootNode")

// 0x00e27820, 0x20 bytes
#pragma push_macro("secondLocalPlayer")
#undef secondLocalPlayer
struct __attribute__((packed)) swr_own_secondLocalPlayer {
    swrScore*secondLocalPlayer;
    unsigned char DAT_00e27824[0x1c];
} SWR_BLOCK(swr_own_secondLocalPlayer) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_secondLocalPlayer) == 0x20, "swr_own_secondLocalPlayer size");
_Static_assert(offsetof(struct swr_own_secondLocalPlayer, secondLocalPlayer) == 0x0, "secondLocalPlayer");
#pragma pop_macro("secondLocalPlayer")

// 0x00e287e0, 0x40 bytes
#pragma push_macro("someRootNodeChildNodes")
#undef someRootNodeChildNodes
struct __attribute__((packed)) swr_own_someRootNodeChildNodes {
    swrModel_Node*someRootNodeChildNodes[15];
    unsigned char DAT_00e2881c[0x4];
} SWR_BLOCK(swr_own_someRootNodeChildNodes) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_someRootNodeChildNodes) == 0x40, "swr_own_someRootNodeChildNodes size");
_Static_assert(offsetof(struct swr_own_someRootNodeChildNodes, someRootNodeChildNodes) == 0x0, "someRootNodeChildNodes");
#pragma pop_macro("someRootNodeChildNodes")

// 0x00e28a00, 0x20 bytes
#pragma push_macro("fireballNodePtr")
#undef fireballNodePtr
struct __attribute__((packed)) swr_own_fireballNodePtr {
    swrModel_Node*fireballNodePtr;
    unsigned char DAT_00e28a04[0x1c];
} SWR_BLOCK(swr_own_fireballNodePtr) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_fireballNodePtr) == 0x20, "swr_own_fireballNodePtr size");
_Static_assert(offsetof(struct swr_own_fireballNodePtr, fireballNodePtr) == 0x0, "fireballNodePtr");
#pragma pop_macro("fireballNodePtr")

// 0x00e2a6c0, 0x7c0 bytes
#pragma push_macro("uiUpgradeInfos2")
#undef uiUpgradeInfos2
struct __attribute__((packed)) swr_own_uiUpgradeInfos2 {
    swrUIUpgradeInfo uiUpgradeInfos2[35];
    unsigned char DAT_00e2ae68[0x18];
} SWR_BLOCK(swr_own_uiUpgradeInfos2) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_uiUpgradeInfos2) == 0x7c0, "swr_own_uiUpgradeInfos2 size");
_Static_assert(offsetof(struct swr_own_uiUpgradeInfos2, uiUpgradeInfos2) == 0x0, "uiUpgradeInfos2");
#pragma pop_macro("uiUpgradeInfos2")

// 0x00e2b480, 0x9fc bytes
#pragma push_macro("swrTextEntries1Colors")
#undef swrTextEntries1Colors
#pragma push_macro("swrTextEntries1ClipRect")
#undef swrTextEntries1ClipRect
struct __attribute__((packed)) swr_own_swrTextEntries1Colors {
    union __attribute__((packed)) {
        char swrTextEntries1Colors[128][4];
        struct __attribute__((packed)) { unsigned char DAT_00e2b480[496]; int swrTextEntries1ClipRect[128][4]; };
    };
    unsigned char DAT_00e2be70[0xc];
} SWR_BLOCK(swr_own_swrTextEntries1Colors) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrTextEntries1Colors) == 0x9fc, "swr_own_swrTextEntries1Colors size");
_Static_assert(offsetof(struct swr_own_swrTextEntries1Colors, swrTextEntries1Colors) == 0x0, "swrTextEntries1Colors");
_Static_assert(offsetof(struct swr_own_swrTextEntries1Colors, swrTextEntries1ClipRect) == 0x1f0, "swrTextEntries1ClipRect");
#pragma pop_macro("swrTextEntries1ClipRect")
#pragma pop_macro("swrTextEntries1Colors")

// 0x00e2c080, 0x300 bytes
#pragma push_macro("miniMapPositions")
#undef miniMapPositions
struct __attribute__((packed)) swr_own_miniMapPositions {
    short miniMapPositions[190][2];
    unsigned char DAT_00e2c378[0x8];
} SWR_BLOCK(swr_own_miniMapPositions) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_miniMapPositions) == 0x300, "swr_own_miniMapPositions size");
_Static_assert(offsetof(struct swr_own_miniMapPositions, miniMapPositions) == 0x0, "miniMapPositions");
#pragma pop_macro("miniMapPositions")

// 0x00e2c380, 0x4020 bytes
#pragma push_macro("swrTextEntries1Text")
#undef swrTextEntries1Text
struct __attribute__((packed)) swr_own_swrTextEntries1Text {
    char swrTextEntries1Text[128][128];
    unsigned char DAT_00e30380[0x20];
} SWR_BLOCK(swr_own_swrTextEntries1Text) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrTextEntries1Text) == 0x4020, "swr_own_swrTextEntries1Text size");
_Static_assert(offsetof(struct swr_own_swrTextEntries1Text, swrTextEntries1Text) == 0x0, "swrTextEntries1Text");
#pragma pop_macro("swrTextEntries1Text")

// 0x00e345a0, 0xc0 bytes
#pragma push_macro("miniMapDotTypes")
#undef miniMapDotTypes
struct __attribute__((packed)) swr_own_miniMapDotTypes {
    char miniMapDotTypes[190];
    unsigned char DAT_00e3465e[0x2];
} SWR_BLOCK(swr_own_miniMapDotTypes) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_miniMapDotTypes) == 0xc0, "swr_own_miniMapDotTypes size");
_Static_assert(offsetof(struct swr_own_miniMapDotTypes, miniMapDotTypes) == 0x0, "miniMapDotTypes");
#pragma pop_macro("miniMapDotTypes")

// 0x00e34660, 0x200 bytes
#pragma push_macro("swrTextEntries2Pos")
#undef swrTextEntries2Pos
struct __attribute__((packed)) swr_own_swrTextEntries2Pos {
    short swrTextEntries2Pos[32][2];
    unsigned char DAT_00e346e0[0x180];
} SWR_BLOCK(swr_own_swrTextEntries2Pos) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrTextEntries2Pos) == 0x200, "swr_own_swrTextEntries2Pos size");
_Static_assert(offsetof(struct swr_own_swrTextEntries2Pos, swrTextEntries2Pos) == 0x0, "swrTextEntries2Pos");
#pragma pop_macro("swrTextEntries2Pos")

// 0x00e981e8, 0x18 bytes
#pragma push_macro("assetBufferUnknown")
#undef assetBufferUnknown
struct __attribute__((packed)) swr_own_assetBufferUnknown {
    int assetBufferUnknown;
    unsigned char DAT_00e981ec[0x14];
} SWR_BLOCK(swr_own_assetBufferUnknown) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_assetBufferUnknown) == 0x18, "swr_own_assetBufferUnknown size");
_Static_assert(offsetof(struct swr_own_assetBufferUnknown, assetBufferUnknown) == 0x0, "assetBufferUnknown");
#pragma pop_macro("assetBufferUnknown")

// 0x00e98200, 0x28 bytes
#pragma push_macro("assetBuffer")
#undef assetBuffer
struct __attribute__((packed)) swr_own_assetBuffer {
    char*assetBuffer;
    unsigned char DAT_00e98204[0x24];
} SWR_BLOCK(swr_own_assetBuffer) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_assetBuffer) == 0x28, "swr_own_assetBuffer size");
_Static_assert(offsetof(struct swr_own_assetBuffer, assetBuffer) == 0x0, "assetBuffer");
#pragma pop_macro("assetBuffer")

// 0x00e985c0, 0x840 bytes
#pragma push_macro("rdMatrixStack44")
#undef rdMatrixStack44
struct __attribute__((packed)) swr_own_rdMatrixStack44 {
    rdMatrix44 rdMatrixStack44[32];
    unsigned char DAT_00e98dc0[0x40];
} SWR_BLOCK(swr_own_rdMatrixStack44) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_rdMatrixStack44) == 0x840, "swr_own_rdMatrixStack44 size");
_Static_assert(offsetof(struct swr_own_rdMatrixStack44, rdMatrixStack44) == 0x0, "rdMatrixStack44");
#pragma pop_macro("rdMatrixStack44")

// 0x00e98ec0, 0x20 bytes
#pragma push_macro("inRaceLocalPlayerInputBitset2")
#undef inRaceLocalPlayerInputBitset2
struct __attribute__((packed)) swr_own_inRaceLocalPlayerInputBitset2 {
    int inRaceLocalPlayerInputBitset2[4];
    unsigned char DAT_00e98ed0[0x10];
} SWR_BLOCK(swr_own_inRaceLocalPlayerInputBitset2) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_inRaceLocalPlayerInputBitset2) == 0x20, "swr_own_inRaceLocalPlayerInputBitset2 size");
_Static_assert(offsetof(struct swr_own_inRaceLocalPlayerInputBitset2, inRaceLocalPlayerInputBitset2) == 0x0, "inRaceLocalPlayerInputBitset2");
#pragma pop_macro("inRaceLocalPlayerInputBitset2")

// 0x00e98f40, 0x300 bytes
#pragma push_macro("swrPlanetTable")
#undef swrPlanetTable
#pragma push_macro("Tatooine_textbuffer")
#undef Tatooine_textbuffer
#pragma push_macro("AndoPrime_textbuffer")
#undef AndoPrime_textbuffer
#pragma push_macro("Aquilaris_textbuffer")
#undef Aquilaris_textbuffer
#pragma push_macro("Ord_Ibanna_textbuffer")
#undef Ord_Ibanna_textbuffer
#pragma push_macro("Baroonda_textbuffer")
#undef Baroonda_textbuffer
#pragma push_macro("Mon_Gazza_textbuffer")
#undef Mon_Gazza_textbuffer
#pragma push_macro("Oovo_IV_textbuffer")
#undef Oovo_IV_textbuffer
#pragma push_macro("Malastare_textbuffer")
#undef Malastare_textbuffer
#pragma push_macro("swrRace_upgradePrice")
#undef swrRace_upgradePrice
struct __attribute__((packed)) swr_own_swrPlanetTable {
    union __attribute__((packed)) {
        struct __attribute__((packed)) { swrPlanetInfo swrPlanetTable[8]; unsigned char DAT_00e99220[28]; };
        struct __attribute__((packed)) { unsigned char _at_Tatooine_textbuffer[0x1c]; char Tatooine_textbuffer[1][92]; };
        struct __attribute__((packed)) { unsigned char _at_AndoPrime_textbuffer[0x78]; char AndoPrime_textbuffer[92]; };
        struct __attribute__((packed)) { unsigned char _at_Aquilaris_textbuffer[0xd4]; char Aquilaris_textbuffer[92]; };
        struct __attribute__((packed)) { unsigned char _at_Ord_Ibanna_textbuffer[0x130]; char Ord_Ibanna_textbuffer[92]; };
        struct __attribute__((packed)) { unsigned char _at_Baroonda_textbuffer[0x18c]; char Baroonda_textbuffer[92]; };
        struct __attribute__((packed)) { unsigned char _at_Mon_Gazza_textbuffer[0x1e8]; char Mon_Gazza_textbuffer[92]; };
        struct __attribute__((packed)) { unsigned char _at_Oovo_IV_textbuffer[0x244]; char Oovo_IV_textbuffer[92]; };
        struct __attribute__((packed)) { unsigned char _at_Malastare_textbuffer[0x2a0]; char Malastare_textbuffer[92]; };
        struct __attribute__((packed)) { unsigned char _at_swrRace_upgradePrice[0x2e0]; int swrRace_upgradePrice; };
    };
    unsigned char DAT_00e9923c[0x4];
} SWR_BLOCK(swr_own_swrPlanetTable) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrPlanetTable) == 0x300, "swr_own_swrPlanetTable size");
_Static_assert(offsetof(struct swr_own_swrPlanetTable, swrPlanetTable) == 0x0, "swrPlanetTable");
_Static_assert(offsetof(struct swr_own_swrPlanetTable, Tatooine_textbuffer) == 0x1c, "Tatooine_textbuffer");
_Static_assert(offsetof(struct swr_own_swrPlanetTable, AndoPrime_textbuffer) == 0x78, "AndoPrime_textbuffer");
_Static_assert(offsetof(struct swr_own_swrPlanetTable, Aquilaris_textbuffer) == 0xd4, "Aquilaris_textbuffer");
_Static_assert(offsetof(struct swr_own_swrPlanetTable, Ord_Ibanna_textbuffer) == 0x130, "Ord_Ibanna_textbuffer");
_Static_assert(offsetof(struct swr_own_swrPlanetTable, Baroonda_textbuffer) == 0x18c, "Baroonda_textbuffer");
_Static_assert(offsetof(struct swr_own_swrPlanetTable, Mon_Gazza_textbuffer) == 0x1e8, "Mon_Gazza_textbuffer");
_Static_assert(offsetof(struct swr_own_swrPlanetTable, Oovo_IV_textbuffer) == 0x244, "Oovo_IV_textbuffer");
_Static_assert(offsetof(struct swr_own_swrPlanetTable, Malastare_textbuffer) == 0x2a0, "Malastare_textbuffer");
_Static_assert(offsetof(struct swr_own_swrPlanetTable, swrRace_upgradePrice) == 0x2e0, "swrRace_upgradePrice");
#pragma pop_macro("swrRace_upgradePrice")
#pragma pop_macro("Malastare_textbuffer")
#pragma pop_macro("Oovo_IV_textbuffer")
#pragma pop_macro("Mon_Gazza_textbuffer")
#pragma pop_macro("Baroonda_textbuffer")
#pragma pop_macro("Ord_Ibanna_textbuffer")
#pragma pop_macro("Aquilaris_textbuffer")
#pragma pop_macro("AndoPrime_textbuffer")
#pragma pop_macro("Tatooine_textbuffer")
#pragma pop_macro("swrPlanetTable")

// 0x00e9a400, 0x40 bytes
#pragma push_macro("lightStreakSpriteIDs2")
#undef lightStreakSpriteIDs2
struct __attribute__((packed)) swr_own_lightStreakSpriteIDs2 {
    int lightStreakSpriteIDs2[10];
    unsigned char DAT_00e9a428[0x18];
} SWR_BLOCK(swr_own_lightStreakSpriteIDs2) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_lightStreakSpriteIDs2) == 0x40, "swr_own_lightStreakSpriteIDs2 size");
_Static_assert(offsetof(struct swr_own_lightStreakSpriteIDs2, lightStreakSpriteIDs2) == 0x0, "lightStreakSpriteIDs2");
#pragma pop_macro("lightStreakSpriteIDs2")

// 0x00e9a5a0, 0x40 bytes
#pragma push_macro("lightStreakSpriteIDs1")
#undef lightStreakSpriteIDs1
struct __attribute__((packed)) swr_own_lightStreakSpriteIDs1 {
    int lightStreakSpriteIDs1[10];
    unsigned char DAT_00e9a5c8[0x18];
} SWR_BLOCK(swr_own_lightStreakSpriteIDs1) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_lightStreakSpriteIDs1) == 0x40, "swr_own_lightStreakSpriteIDs1 size");
_Static_assert(offsetof(struct swr_own_lightStreakSpriteIDs1, lightStreakSpriteIDs1) == 0x0, "lightStreakSpriteIDs1");
#pragma pop_macro("lightStreakSpriteIDs1")

// 0x00e9a6a0, 0x40 bytes
#pragma push_macro("lensFlareColors")
#undef lensFlareColors
struct __attribute__((packed)) swr_own_lensFlareColors {
    uint8_t lensFlareColors[48];
    unsigned char DAT_00e9a6d0[0x10];
} SWR_BLOCK(swr_own_lensFlareColors) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_lensFlareColors) == 0x40, "swr_own_lensFlareColors size");
_Static_assert(offsetof(struct swr_own_lensFlareColors, lensFlareColors) == 0x0, "lensFlareColors");
#pragma pop_macro("lensFlareColors")

// 0x00ec89e0, 0x4 bytes
#pragma push_macro("stdControlInputItemCount")
#undef stdControlInputItemCount
struct __attribute__((packed)) swr_own_stdControlInputItemCount {
    uint8_t stdControlInputItemCount;
    unsigned char DAT_00ec89e1[0x3];
} SWR_BLOCK(swr_own_stdControlInputItemCount) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_stdControlInputItemCount) == 0x4, "swr_own_stdControlInputItemCount size");
_Static_assert(offsetof(struct swr_own_stdControlInputItemCount, stdControlInputItemCount) == 0x0, "stdControlInputItemCount");
#pragma pop_macro("stdControlInputItemCount")

// 0x00ec89e4, 0x21c bytes
#pragma push_macro("stdControlInputItems")
#undef stdControlInputItems
struct __attribute__((packed)) swr_own_stdControlInputItems {
    stdControlInputItem stdControlInputItems[64];
    unsigned char DAT_00ec8be4[0x1c];
} SWR_BLOCK(swr_own_stdControlInputItems) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_stdControlInputItems) == 0x21c, "swr_own_stdControlInputItems size");
_Static_assert(offsetof(struct swr_own_stdControlInputItems, stdControlInputItems) == 0x0, "stdControlInputItems");
#pragma pop_macro("stdControlInputItems")

// 0x00ec8d80, 0x20 bytes
#pragma push_macro("directDrawVidMemTotal")
#undef directDrawVidMemTotal
struct __attribute__((packed)) swr_own_directDrawVidMemTotal {
    int directDrawVidMemTotal;
    unsigned char DAT_00ec8d84[0x1c];
} SWR_BLOCK(swr_own_directDrawVidMemTotal) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_directDrawVidMemTotal) == 0x20, "swr_own_directDrawVidMemTotal size");
_Static_assert(offsetof(struct swr_own_directDrawVidMemTotal, directDrawVidMemTotal) == 0x0, "directDrawVidMemTotal");
#pragma pop_macro("directDrawVidMemTotal")

// 0x00ec9ea0, 0x13a0 bytes
#pragma push_macro("DirectInputJoysticks")
#undef DirectInputJoysticks
#pragma push_macro("DirectInputJoystickGUID")
#undef DirectInputJoystickGUID
#pragma push_macro("stdControlJoystickSubType")
#undef stdControlJoystickSubType
#pragma push_macro("stdControlJoystickProductName")
#undef stdControlJoystickProductName
#pragma push_macro("stdControlJoystickDevice")
#undef stdControlJoystickDevice
#pragma push_macro("stdControlJoystickCapsFlags")
#undef stdControlJoystickCapsFlags
#pragma push_macro("stdControlJoystickCapsButtons")
#undef stdControlJoystickCapsButtons
#pragma push_macro("stdControlJoystickCapsPOVs")
#undef stdControlJoystickCapsPOVs
struct __attribute__((packed)) swr_own_DirectInputJoysticks {
    void*DirectInputJoysticks;
    GUID DirectInputJoystickGUID;
    unsigned char DAT_00ec9eb4[0x11];
    unsigned char stdControlJoystickSubType;
    unsigned char DAT_00ec9ec6[0x106];
    char stdControlJoystickProductName[260];
    unsigned char DAT_00eca0d0[0x14];
    LPDIRECTINPUTDEVICEA stdControlJoystickDevice;
    unsigned char DAT_00eca0e8[0x4];
    DWORD stdControlJoystickCapsFlags;
    unsigned char DAT_00eca0f0[0x8];
    DWORD stdControlJoystickCapsButtons;
    DWORD stdControlJoystickCapsPOVs;
    unsigned char DAT_00eca100[0x1140];
} SWR_BLOCK(swr_own_DirectInputJoysticks) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_DirectInputJoysticks) == 0x13a0, "swr_own_DirectInputJoysticks size");
_Static_assert(offsetof(struct swr_own_DirectInputJoysticks, DirectInputJoysticks) == 0x0, "DirectInputJoysticks");
_Static_assert(offsetof(struct swr_own_DirectInputJoysticks, DirectInputJoystickGUID) == 0x4, "DirectInputJoystickGUID");
_Static_assert(offsetof(struct swr_own_DirectInputJoysticks, stdControlJoystickSubType) == 0x25, "stdControlJoystickSubType");
_Static_assert(offsetof(struct swr_own_DirectInputJoysticks, stdControlJoystickProductName) == 0x12c, "stdControlJoystickProductName");
_Static_assert(offsetof(struct swr_own_DirectInputJoysticks, stdControlJoystickDevice) == 0x244, "stdControlJoystickDevice");
_Static_assert(offsetof(struct swr_own_DirectInputJoysticks, stdControlJoystickCapsFlags) == 0x24c, "stdControlJoystickCapsFlags");
_Static_assert(offsetof(struct swr_own_DirectInputJoysticks, stdControlJoystickCapsButtons) == 0x258, "stdControlJoystickCapsButtons");
_Static_assert(offsetof(struct swr_own_DirectInputJoysticks, stdControlJoystickCapsPOVs) == 0x25c, "stdControlJoystickCapsPOVs");
#pragma pop_macro("stdControlJoystickCapsPOVs")
#pragma pop_macro("stdControlJoystickCapsButtons")
#pragma pop_macro("stdControlJoystickCapsFlags")
#pragma pop_macro("stdControlJoystickDevice")
#pragma pop_macro("stdControlJoystickProductName")
#pragma pop_macro("stdControlJoystickSubType")
#pragma pop_macro("DirectInputJoystickGUID")
#pragma pop_macro("DirectInputJoysticks")

// 0x00ecb240, 0x9e0 bytes
#pragma push_macro("DirectInputMouses")
#undef DirectInputMouses
#pragma push_macro("pDIMouseDevice")
#undef pDIMouseDevice
#pragma push_macro("diDevCaps_ptr")
#undef diDevCaps_ptr
#pragma push_macro("stdControlMouseCapsButtons")
#undef stdControlMouseCapsButtons
struct __attribute__((packed)) swr_own_DirectInputMouses {
    void*DirectInputMouses;
    unsigned char DAT_00ecb244[0x240];
    LPDIRECTINPUTDEVICEA pDIMouseDevice;
    LPDIDEVCAPS diDevCaps_ptr;
    unsigned char DAT_00ecb48c[0xc];
    DWORD stdControlMouseCapsButtons;
    unsigned char DAT_00ecb49c[0x784];
} SWR_BLOCK(swr_own_DirectInputMouses) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_DirectInputMouses) == 0x9e0, "swr_own_DirectInputMouses size");
_Static_assert(offsetof(struct swr_own_DirectInputMouses, DirectInputMouses) == 0x0, "DirectInputMouses");
_Static_assert(offsetof(struct swr_own_DirectInputMouses, pDIMouseDevice) == 0x244, "pDIMouseDevice");
_Static_assert(offsetof(struct swr_own_DirectInputMouses, diDevCaps_ptr) == 0x248, "diDevCaps_ptr");
_Static_assert(offsetof(struct swr_own_DirectInputMouses, stdControlMouseCapsButtons) == 0x258, "stdControlMouseCapsButtons");
#pragma pop_macro("stdControlMouseCapsButtons")
#pragma pop_macro("diDevCaps_ptr")
#pragma pop_macro("pDIMouseDevice")
#pragma pop_macro("DirectInputMouses")

// 0x004b2af0
keyMapping SWR_DATA(keyMapping0)[7] = {
    {.name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x3f0)},
    {.id = 1, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x3ec)},
    {.id = 2, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x3e8)},
    {.id = 3, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x3e4)},
    {.id = 4, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x3e0)},
    {.id = 5, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x3dc)},
    {.id = -1, .name = wuRegistry_lpClass},
};

// 0x004b2b28
keyMapping SWR_DATA(keyMapping1)[21] = {
    {.name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x3d8)},
    {.id = 1, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x3d4)},
    {.id = 2, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x3d0)},
    {.id = 3, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x3cc)},
    {.id = 4, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x3c8)},
    {.id = 5, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x3c4)},
    {.id = 6, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x3c0)},
    {.id = 7, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x3bc)},
    {.id = 8, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x3b8)},
    {.id = 9, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x3b4)},
    {.id = 10, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x3b0)},
    {.id = 11, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x3ac)},
    {.id = 12, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x3a8)},
    {.id = 13, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x3a4)},
    {.id = 14, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x3a0)},
    {.id = 15, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x39c)},
    {
        .id = 16,
        .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x380) /* "/MONDOTEXT_H_0069/HAT_LEFT" */,
    },
    {
        .id = 17,
        .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x364) /* "/MONDOTEXT_H_0070/HAT_UP" */,
    },
    {
        .id = 18,
        .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x348) /* "/MONDOTEXT_H_0071/HAT_RIGHT" */,
    },
    {
        .id = 19,
        .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x32c) /* "/MONDOTEXT_H_0072/HAT_DOWN" */,
    },
    {.id = -1, .name = wuRegistry_lpClass},
};

// 0x004b2bd0
keyMapping SWR_DATA(keyMapping2)[118] = {
    {.id = 1, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x328)},
    {.id = 2, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x3d8)},
    {.id = 3, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x3d4)},
    {.id = 4, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x3d0)},
    {.id = 5, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x3cc)},
    {.id = 6, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x3c8)},
    {.id = 7, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x3c4)},
    {.id = 8, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x3c0)},
    {.id = 9, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x3bc)},
    {.id = 10, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x3b8)},
    {.id = 11, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x324)},
    {.id = 12, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x320)},
    {.id = 13, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x31c)},
    {
        .id = 14,
        .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x310) /* "BACKSPACE" */,
    },
    {.id = 15, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x30c)},
    {.id = 16, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x308)},
    {.id = 17, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x304)},
    {.id = 18, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x300)},
    {.id = 19, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x2fc)},
    {.id = 20, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x2f8)},
    {.id = 21, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x3ec)},
    {.id = 22, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x2f4)},
    {.id = 23, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x2f0)},
    {.id = 24, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x2ec)},
    {.id = 25, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x2e8)},
    {.id = 26, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x2e4)},
    {.id = 27, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x2e0)},
    {.id = 28, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x2d8)},
    {
        .id = 29,
        .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x2cc) /* "LEFT_CTRL" */,
    },
    {.id = 30, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x2c8)},
    {.id = 31, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x2c4)},
    {.id = 32, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x2c0)},
    {.id = 33, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x2bc)},
    {.id = 34, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x2b8)},
    {.id = 35, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x2b4)},
    {.id = 36, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x2b0)},
    {.id = 37, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x2ac)},
    {.id = 38, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x2a8)},
    {.id = 39, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x2a4)},
    {.id = 40, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x2a0)},
    {
        .id = 42,
        .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x294) /* "LEFT_SHIFT" */,
    },
    {.id = 43, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x290)},
    {.id = 44, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x3e8)},
    {.id = 45, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x3f0)},
    {.id = 46, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x28c)},
    {.id = 47, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x288)},
    {.id = 48, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x284)},
    {.id = 49, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x280)},
    {.id = 50, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x27c)},
    {.id = 51, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x278)},
    {.id = 52, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x274)},
    {.id = 53, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x270)},
    {
        .id = 54,
        .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x264) /* "RIGHT_SHIFT" */,
    },
    {.id = 55, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x260)},
    {
        .id = 56,
        .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x254) /* "LEFT_ALT" */,
    },
    {.id = 57, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x24c)},
    {
        .id = 58,
        .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x240) /* "CAPS_LOCK" */,
    },
    {.id = 59, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x23c)},
    {.id = 60, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x238)},
    {.id = 61, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x234)},
    {.id = 62, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x230)},
    {.id = 63, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x22c)},
    {.id = 64, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x228)},
    {.id = 65, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x224)},
    {.id = 66, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x220)},
    {.id = 67, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x21c)},
    {.id = 68, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x218)},
    {
        .id = 69,
        .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x20c) /* "NUM_LOCK" */,
    },
    {
        .id = 70,
        .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x200) /* "SCROLL_LOCK" */,
    },
    {
        .id = 71,
        .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x1f4) /* "NUMPAD_7" */,
    },
    {
        .id = 72,
        .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x1e8) /* "NUMPAD_8" */,
    },
    {
        .id = 73,
        .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x1dc) /* "NUMPAD_9" */,
    },
    {
        .id = 74,
        .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x1d0) /* "NUMPAD_-" */,
    },
    {
        .id = 75,
        .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x1c4) /* "NUMPAD_4" */,
    },
    {
        .id = 76,
        .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x1b8) /* "NUMPAD_5" */,
    },
    {
        .id = 77,
        .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x1ac) /* "NUMPAD_6" */,
    },
    {
        .id = 78,
        .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x1a0) /* "NUMPAD_+" */,
    },
    {
        .id = 79,
        .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x194) /* "NUMPAD_1" */,
    },
    {
        .id = 80,
        .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x188) /* "NUMPAD_2" */,
    },
    {
        .id = 81,
        .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x17c) /* "NUMPAD_3" */,
    },
    {
        .id = 82,
        .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x170) /* "NUMPAD_0" */,
    },
    {
        .id = 83,
        .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x164) /* "NUMPAD_." */,
    },
    {.id = 87, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x160)},
    {.id = 88, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x15c)},
    {.id = 100, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x158)},
    {.id = 101, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x154)},
    {.id = 102, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x150)},
    {.id = 112, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x148)},
    {
        .id = 121,
        .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x140) /* "CONVERT" */,
    },
    {
        .id = 123,
        .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x134) /* "NO_CONVERT" */,
    },
    {.id = 125, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x130)},
    {
        .id = 141,
        .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x124) /* "NUMPAD_=" */,
    },
    {
        .id = 144,
        .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x118) /* "CIRCUMFLEX" */,
    },
    {.id = 145, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x114)},
    {.id = 146, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x110)},
    {.id = 147, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x10c)},
    {.id = 148, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x104)},
    {.id = 149, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0xfc)},
    {.id = 150, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0xf8)},
    {
        .id = 151,
        .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0xec) /* "UNLABELED" */,
    },
    {
        .id = 156,
        .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0xdc) /* "NUMPAD_ENTER" */,
    },
    {
        .id = 157,
        .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0xd0) /* "RIGHT_CTRL" */,
    },
    {
        .id = 179,
        .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0xc4) /* "NUMPAD_," */,
    },
    {
        .id = 181,
        .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0xb8) /* "NUMPAD_/" */,
    },
    {
        .id = 183,
        .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0xb0) /* "SYS_RQ" */,
    },
    {
        .id = 184,
        .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0xa4) /* "RIGHT_ALT" */,
    },
    {.id = 199, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x9c)},
    {
        .id = 200,
        .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x90) /* "UP_ARROW" */,
    },
    {
        .id = 201,
        .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x88) /* "PAGE_UP" */,
    },
    {
        .id = 203,
        .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x7c) /* "LEFT_ARROW" */,
    },
    {
        .id = 205,
        .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x70) /* "RIGHT_ARROW" */,
    },
    {.id = 207, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x6c)},
    {
        .id = 208,
        .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x60) /* "DOWN_ARROW" */,
    },
    {
        .id = 209,
        .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x54) /* "PAGE_DOWN" */,
    },
    {
        .id = 210,
        .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x4c) /* "INSERT" */,
    },
    {
        .id = 211,
        .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x44) /* "DELETE" */,
    },
    {.id = 41, .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x40)},
    {.id = -1, .name = wuRegistry_lpClass},
};

// 0x004b4348
rdVector4 SWR_DATA(lightDirection1)[13] = {
    {.z = 1.0f}, {.y = 100.0f, .z = -20.0f}, {.y = 100.0f, .z = -20.0f},
    {.y = 100.0f, .z = -20.0f}, {.y = 100.0f, .z = -20.0f}, {.y = 100.0f, .z = -20.0f},
    {.y = 100.0f, .z = -20.0f},
};

// 0x004b4418
rdVector4 SWR_DATA(lightColor1)[13] = {
    {.x = 1.0f, .y = 1.0f, .z = 1.0f, .w = 1.0f},
    {.x = 1.0f, .w = 1.0f}, {.x = 1.0f, .w = 1.0f}, {.x = 1.0f, .w = 1.0f}, {.x = 1.0f, .w = 1.0f},
    {.x = 1.0f, .w = 1.0f}, {.x = 1.0f, .w = 1.0f},
};

// 0x004b44e8
rdVector4 SWR_DATA(lightDirection2)[13] = {
    {.z = 1.0f}, {.y = 100.0f, .z = -20.0f}, {.y = 100.0f, .z = -20.0f},
    {.y = 100.0f, .z = -20.0f}, {.y = 100.0f, .z = -20.0f}, {.y = 100.0f, .z = -20.0f},
    {.y = 100.0f, .z = -20.0f},
};

// 0x004b45b8
rdVector4 SWR_DATA(lightColor2)[13] = {
    {.x = 1.0f, .y = 1.0f, .z = 1.0f, .w = 1.0f},
    {.x = 1.0f, .w = 1.0f}, {.x = 1.0f, .w = 1.0f}, {.x = 1.0f, .w = 1.0f}, {.x = 1.0f, .w = 1.0f},
    {.x = 1.0f, .w = 1.0f}, {.x = 1.0f, .w = 1.0f},
};

// 0x004b4688
rdVector4 SWR_DATA(lightAmbientColor)[13] = {
    {.x = 0.25f, .y = 0.25f, .z = 0.25f}, {.z = 0.5f, .w = 1.0f}, {.z = 0.5f, .w = 1.0f},
    {.z = 0.5f, .w = 1.0f}, {.z = 0.5f, .w = 1.0f}, {.z = 0.5f, .w = 1.0f}, {.z = 0.5f, .w = 1.0f},
};

// 0x004b8750
int16_t SWR_DATA(swrMusicTrackTable)[8][3] = {
    {152, 144, -1}, {142, 155, 142}, {154, 154, 154}, {152, 155, 151}, {143, 147, 148},
    {146, 151, 153}, {143, 149, 150}, {145, 145, 145},
};

// 0x004b8780
int16_t SWR_DATA(swrMusicPlanetIntroTable)[12] = {164, 34, 162, 164, 165, 165, 163, 165, -1, -1, -1, -1};

// 0x004b8fa8
swrSfxCue*SWR_DATA(swrSfxPreloadSets)[24] = {
    (void*)((unsigned char*)&swr_own_swrSound_cueRetriggerTimer + 0xc),
    (void*)((unsigned char*)&swr_own_swrSound_cueRetriggerTimer + 0x24),
    0,
    (void*)((unsigned char*)&swr_own_swrSound_cueRetriggerTimer + 0x6c),
    (void*)((unsigned char*)&swr_own_swrSound_cueRetriggerTimer + 0xcc),
    (void*)((unsigned char*)&swr_own_swrSound_cueRetriggerTimer + 0x12c),
    (void*)((unsigned char*)&swr_own_swrSfxCuesAndoPrimeTrack3 + 0x60),
    (void*)((unsigned char*)&swr_own_swrSfxCuesAndoPrimeTrack3 + 0xd0),
    (void*)((unsigned char*)&swr_own_swrSfxCuesAndoPrimeTrack3 + 0x158),
    (void*)((unsigned char*)&swr_own_swrSfxCuesAndoPrimeTrack3 + 0x1b0),
    (void*)((unsigned char*)&swr_own_swrSfxCuesAndoPrimeTrack3 + 0x1d8),
    (void*)((unsigned char*)&swr_own_swrSfxCuesAndoPrimeTrack3 + 0x218),
    (void*)((unsigned char*)&swr_own_swrSfxCuesAndoPrimeTrack3 + 0x258),
    (void*)((unsigned char*)&swr_own_swrSfxCuesAndoPrimeTrack3 + 0x2b0),
    (void*)((unsigned char*)&swr_own_swrSfxCuesAndoPrimeTrack3 + 0x310),
    (void*)((unsigned char*)&swr_own_swrSfxCuesBaroondaTrack3 + 0x30),
    (void*)((unsigned char*)&swr_own_swrSfxCuesBaroondaTrack3 + 0x48),
    (void*)((unsigned char*)&swr_own_swrSfxCuesBaroondaTrack3 + 0xd8),
    (void*)((unsigned char*)&swr_own_swrSfxCuesBaroondaTrack3 + 0x178),
    (void*)((unsigned char*)&swr_own_swrSfxCuesBaroondaTrack3 + 0x1d0),
    (void*)((unsigned char*)&swr_own_swrSfxCuesBaroondaTrack3 + 0x240),
    (void*)((unsigned char*)&swr_own_swrSfxCuesBaroondaTrack3 + 0x288),
    (void*)((unsigned char*)&swr_own_swrSfxCuesBaroondaTrack3 + 0x2b0),
    (void*)((unsigned char*)&swr_own_swrSfxCuesBaroondaTrack3 + 0x2c8),
};

// 0x004b91c4
swrCamera_unk*SWR_DATA(unkCameraArray) = (void*)((unsigned char*)&swr_own_swrRace_inRaceMenuStateStack + 0x80);

// 0x004b94c8
int SWR_DATA(sunSpriteIds)[2] = {-1, -1};

// 0x004b94d0
float SWR_DATA(sunSpriteScale)[2] = {1.0f, 1.0f};

// 0x004b94d8
uint8_t SWR_DATA(sunSpriteColors)[8] = {255, 255, 255, 255, 255, 255, 255, 255};

// 0x004b94e0
int SWR_DATA(lensFlareSpriteIds)[16] = {-1, -1, -1, -1, -1, 0, 0, 0, -1, -1, -1, -1, -1};

// 0x004bfa0c
uint8_t SWR_DATA(currentSpriteColor)[4] = {255, 255, 255, 255};

// 0x004c0088
float SWR_DATA(poddLodDistances1)[4] = {0, 2.0f, 50000.0f, -1.0f};

// 0x004c0098
float SWR_DATA(poddLodDistances2)[3] = {0, 50000.0f, -1.0f};

// 0x004c3b88
int16_t SWR_DATA(fogColorInt16)[4] = {255, 128, 255, 255};

// 0x004c3ba0
int SWR_DATA(numEnabledLights)[12] = {1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1};

// 0x004c4a5c
float SWR_DATA(drawDistance) = 5000.0f;

// 0x004d5e68
CRITICAL_SECTION SWR_DATA(WindowsInputCritSection);

// 0x004d6310
WindowsInputItem SWR_DATA(WindowsInputStack)[64];

// 0x004d6b54
int SWR_DATA(enableWindowInput);

// 0x004d6be0
LPDIRECTDRAWSURFACE4 SWR_DATA(ddSurfaceForProgressBar);

// 0x004d6be4
DDSURFACEDESC2 SWR_DATA(ddSurfaceDescForProgressBar);

// 0x004d6c60
RdMaterial*SWR_DATA(defaultMaterial);

// 0x004d79f8
int SWR_DATA(swrSpriteTexIsTGA)[149];

// 0x004d7c68
swrSpriteTexItem SWR_DATA(swrSpriteTexItems)[149];

// 0x004d879c
int SWR_DATA(SpritesLoaded);

// 0x004eb3b4
int SWR_DATA(playerNumber);

// 0x004eb3f8
DWORD SWR_DATA(ia3dSourceThreadId);

// 0x004eb3fc
HANDLE SWR_DATA(ia3dSourceEventHandle);

// 0x004eb400
HANDLE SWR_DATA(ia3dSourceEventHandle2);

// 0x004eb478
HANDLE SWR_DATA(ia3dSourceThreadHandle);

// 0x004eb480
LPDIRECTDRAWSURFACE4 SWR_DATA(ddSurfaceForVideo);

// 0x004eb484
DDSURFACEDESC2 SWR_DATA(ddSurfaceDescForVideo);

// 0x004eb500
StdVideoMode SWR_DATA(swrMainDisplayMode);

// 0x0050c034
swrCamera_unk*SWR_DATA(currentUnkCameraStructPtr);

// 0x0050c038
int SWR_DATA(unkCameraArrayIndex);

// 0x0050c07c
int SWR_DATA(DebugMenuState);

// 0x0050c0b8
int16_t SWR_DATA(currentTextPosX);

// 0x0050c0ba
int16_t SWR_DATA(currentTextPosY);

// 0x0050c0bc
int16_t SWR_DATA(previousTextPosX);

// 0x0050c0be
int16_t SWR_DATA(previousTextPosY);

// 0x0050c5f0
int SWR_DATA(pauseState);

// 0x0050c5f4
int SWR_DATA(pauseDisabled);

// 0x0050c610
int SWR_DATA(assetBufferOverflow);

// 0x0050c614
int SWR_DATA(assetBufferIndex);

// 0x0050c734
int SWR_DATA(spriteViewportMinY);

// 0x0050c738
int SWR_DATA(spriteViewportMaxY);

// 0x0050c73c
int SWR_DATA(spriteViewportMinX);

// 0x0050c740
int SWR_DATA(spriteViewportMaxX);

// 0x0050c758
int SWR_DATA(swrTextEntries2Count);

// 0x0050c968
swrUI_unk*SWR_DATA(someUI);

// 0x0050ca04
float SWR_DATA(speedDialPosition1);

// 0x0050ca08
float SWR_DATA(speedDialPosition2);

// 0x0050ca18
int SWR_DATA(numLocalPlayers);

// 0x0050ca2c
int SWR_DATA(lowMemoryRacerCount);

// 0x0050ca4c
int SWR_DATA(playerNumberInitiatingPause);

// 0x0050ca8c
int SWR_DATA(PlanetID);

// 0x0050cb48
swrModel_TriggerDescription*SWR_DATA(specialActiveTrigger);

// 0x0050d544
float SWR_DATA(a3dOutputGain);

// 0x0050febc
int SWR_DATA(DirectInputNbKeyboard);

// 0x0050fec0
int SWR_DATA(DirectInputNbMouses);

// 0x005117e8
StdCommSessionSettings SWR_DATA(stdCommSessionSettings)[32];

// 0x0052d45c
int SWR_DATA(directDrawSpecialDeviceId);

// 0x0052d460
D3DDEVICEDESC SWR_DATA(d3dDeviceDesc);

// 0x0052e614
unsigned int SWR_DATA(d3dMipFilter);

// 0x00df7f30
int SWR_DATA(bRDroidStartup);

// 0x00e22a38
double SWR_DATA(timetotal);

// 0x00e271a0
swrModel_Node*SWR_DATA(fireballChildNodes)[40];

// 0x00e27260
swrModel_NodeTransformedWithPivot SWR_DATA(dustKickChildNodeArray)[16];

// 0x00e2781c
swrScore*SWR_DATA(thirdLocalPlayer);

// 0x00e27890
swrScore*SWR_DATA(fourthLocalPlayer);

// 0x00e278a0
swrModel_NodeTransformedWithPivot SWR_DATA(fireballChildNodeArray)[40];

// 0x00e28740
swrModel_Node SWR_DATA(dustKickRootNode);

// 0x00e28820
swrModel_Node*SWR_DATA(dustKickChildNodeArray2)[16];

// 0x00e288c0
swrModel_Node*SWR_DATA(fireballChildNodeArray2)[40];

// 0x00e28960
swrScore*SWR_DATA(swrScoresPtr);

// 0x00e28980
swrModel_Node SWR_DATA(someRootNode);

// 0x00e2899c
swrScore*SWR_DATA(firstLocalPlayer);

// 0x00e28a20
swrModel_Node*SWR_DATA(dustKickChildNodes)[16];

// 0x00e29bc0
swrScore SWR_DATA(swrScores)[20];

// 0x00e2a660
swrModel_Node SWR_DATA(someUnkRootNode);

// 0x00e2be7c
int SWR_DATA(swrTextEntries1ClipEnabled)[129];

// 0x00e303a0
char SWR_DATA(swrTextEntries2Text)[128][128];

// 0x00e343a0
char SWR_DATA(swrTextEntries2Colors)[128][4];

// 0x00e34860
short SWR_DATA(swrTextEntries1Pos)[128][2];

// 0x00e37480
rdMatrix44 SWR_DATA(PrecomputedMVPMatrix);

// 0x00e37520
rdMatrix44*SWR_DATA(PrecomputedMVPMatrixPtr);

// 0x00e3752c
rdMatrix44*SWR_DATA(PrecomputedModelMatrixPtr);

// 0x00e375c0
rdMatrix34 SWR_DATA(rdMatrixStack34)[33];

// 0x00e6b164
int SWR_DATA(assetBufferUnknownStats3);

// 0x00e981e0
int SWR_DATA(assetBufferUnknownStats1);

// 0x00e981e4
char*SWR_DATA(assetBufferEnd);

// 0x00e98240
int SWR_DATA(assetBufferUnknownStats4);

// 0x00e98248
int SWR_DATA(assetBufferUnknownStats2);

// 0x00e98e90
int SWR_DATA(inRaceLocalPlayerInputBitset3)[4];

// 0x00e98eb0
int SWR_DATA(inRaceLocalPlayerInputBitset1)[4];

// 0x00e98ee0
swrControl_InRaceInputRecord SWR_DATA(inRaceLocalPlayerInputRecord)[4];

// 0x00e996dc
int SWR_DATA(GameSettingFlags);

// 0x00e99780
float SWR_DATA(lensFlareSize)[16];

// 0x00e9a440
float SWR_DATA(lensFlareSpread)[16];

// 0x00e9f300
char SWR_DATA(rootPathName)[80];

// 0x00ec83cc
int SWR_DATA(cheatedTrugutsAmount);

// 0x00ec8564
rdVector4 SWR_DATA(fogColor);

// 0x00ec8574
float SWR_DATA(oneOverFogRange);

// 0x00ec8578
float SWR_DATA(fogStart);

// 0x00ec857c
float SWR_DATA(fogEnd);

// 0x00ec86d0
LECRECT SWR_DATA(tagRect);

// 0x00ec876c
float SWR_DATA(Deadzone);

// 0x004ac060, 0x540 bytes
#pragma push_macro("cifr_IFLoadProjectFile")
#undef cifr_IFLoadProjectFile
struct __attribute__((packed)) swr_own_cifr_IFLoadProjectFile {
    cifr_IFLoadProjectFileFn cifr_IFLoadProjectFile;
    unsigned char DAT_004ac064[560];
    float DAT_004ac294[4];
    unsigned char DAT_004ac2a4[8];
    float DAT_004ac2ac;
    unsigned int DAT_004ac2b0[2];
    unsigned char DAT_004ac2b8[4];
    float DAT_004ac2bc;
    unsigned int DAT_004ac2c0;
    float DAT_004ac2c4;
    unsigned char DAT_004ac2c8[12];
    float DAT_004ac2d4;
    unsigned int DAT_004ac2d8[2];
    float DAT_004ac2e0[3];
    unsigned char DAT_004ac2ec[4];
    unsigned int DAT_004ac2f0[2];
    unsigned char DAT_004ac2f8[4];
    unsigned int DAT_004ac2fc;
    float DAT_004ac300;
    unsigned char DAT_004ac304[8];
    float DAT_004ac30c[2];
    unsigned char DAT_004ac314[8];
    float DAT_004ac31c;
    unsigned char DAT_004ac320[4];
    float DAT_004ac324[3];
    unsigned char DAT_004ac330[4];
    float DAT_004ac334;
    unsigned int DAT_004ac338[5];
    float DAT_004ac34c;
    unsigned int DAT_004ac350;
    float DAT_004ac354;
    unsigned int DAT_004ac358;
    float DAT_004ac35c[3];
    unsigned char DAT_004ac368[4];
    float DAT_004ac36c[3];
    unsigned char DAT_004ac378[4];
    float DAT_004ac37c[5];
    unsigned char DAT_004ac390[4];
    float DAT_004ac394[10];
    unsigned char DAT_004ac3bc[12];
    float DAT_004ac3c8[2];
    unsigned char DAT_004ac3d0[4];
    float DAT_004ac3d4[4];
    unsigned int DAT_004ac3e4;
    float DAT_004ac3e8[5];
    unsigned char DAT_004ac3fc[8];
    unsigned int DAT_004ac404;
    unsigned char DAT_004ac408[4];
    float DAT_004ac40c[2];
    unsigned int DAT_004ac414;
    float DAT_004ac418[3];
    unsigned int DAT_004ac424[2];
    float DAT_004ac42c[3];
    unsigned char DAT_004ac438[4];
    unsigned int DAT_004ac43c;
    float DAT_004ac440;
    unsigned char DAT_004ac444[4];
    float DAT_004ac448;
    unsigned char DAT_004ac44c[4];
    float DAT_004ac450;
    unsigned char DAT_004ac454[4];
    unsigned int DAT_004ac458[4];
    unsigned char DAT_004ac468[8];
    float DAT_004ac470;
    unsigned int DAT_004ac474;
    float DAT_004ac478;
    unsigned char DAT_004ac47c[4];
    float DAT_004ac480[2];
    unsigned char DAT_004ac488[4];
    float DAT_004ac48c;
    unsigned int DAT_004ac490;
    float DAT_004ac494[5];
    unsigned int DAT_004ac4a8;
    float DAT_004ac4ac[17];
    unsigned char DAT_004ac4f0[4];
    float DAT_004ac4f4[7];
    unsigned char DAT_004ac510[4];
    float DAT_004ac514;
    unsigned char DAT_004ac518[4];
    float DAT_004ac51c;
    unsigned char DAT_004ac520[4];
    float DAT_004ac524[3];
    unsigned int DAT_004ac530;
    unsigned char DAT_004ac534[8];
    float DAT_004ac53c;
    unsigned char DAT_004ac540[4];
    float DAT_004ac544;
    unsigned int DAT_004ac548[2];
    float DAT_004ac550[7];
    unsigned char DAT_004ac56c[4];
    unsigned int DAT_004ac570;
    float DAT_004ac574[11];
} SWR_BLOCK(swr_own_cifr_IFLoadProjectFile) __attribute__((aligned(16))) = {
    .DAT_004ac294 = {2.1f, 0.5f, 5.0f, 1.8f},
    .DAT_004ac2ac = 1.625f,
    .DAT_004ac2b0 = {0x9999999a, 0x3fa99999},
    .DAT_004ac2bc = 1.75f,
    .DAT_004ac2c0 = 0x33333333,
    .DAT_004ac2c4 = 1.8375f,
    .DAT_004ac2d4 = -1.625f,
    .DAT_004ac2d8 = {0x9999999a, 0xbfa99999},
    .DAT_004ac2e0 = {100.0f, -1.0f, 50.0f},
    .DAT_004ac2f0 = {0x9999999a, 0x3fc99999},
    .DAT_004ac2fc = 0x40590000,
    .DAT_004ac300 = 0.01f,
    .DAT_004ac30c = {-1.0f, 1.0f},
    .DAT_004ac31c = -1.875f,
    .DAT_004ac324 = {1.875f, 100.0f, 1.7f},
    .DAT_004ac334 = 1.75f,
    .DAT_004ac338 = {0x9999999a, 0x3fb99999, 0x9999999a, 0x3fa99999, 0x3eaaaaab},
    .DAT_004ac34c = 1.0f,
    .DAT_004ac350 = 0x66666666,
    .DAT_004ac354 = -1.8f,
    .DAT_004ac358 = 0x3b808081,
    .DAT_004ac35c = {-1000.0f, -2000.0f, 8000.0f},
    .DAT_004ac36c = {100.0f, -20.0f, 0.5f},
    .DAT_004ac37c = {1.0f, 100.0f, -1.0f, 0.6f, 0.8f},
    .DAT_004ac394 = {6500.0f, -65535.0f, -1.0f, 1.0f, 150000.0f, 200000.0f, 50.0f, 0.1f, -500.0f, 500.0f},
    .DAT_004ac3c8 = {100.0f, 2.1f},
    .DAT_004ac3d4 = {-1.0f, 0.0004f, 20.0f, 30.0f},
    .DAT_004ac3e4 = 0x30000000,
    .DAT_004ac3e8 = {2.0f, -0.5f, 0.5f, 255.0f, 40.0f},
    .DAT_004ac404 = 0x408f4000,
    .DAT_004ac40c = {1.90625f, -156.0f},
    .DAT_004ac414 = 0x3c888889,
    .DAT_004ac418 = {60.0f, -0.005f, 100.0f},
    .DAT_004ac424 = {0x38000100, 0x4f800000},
    .DAT_004ac42c = {1.0f, 5.0f, 179.0f},
    .DAT_004ac43c = 0x408f4000,
    .DAT_004ac440 = 1.0f,
    .DAT_004ac448 = 0.75f,
    .DAT_004ac450 = 1.0f,
    .DAT_004ac458 = {0xeb1c432d, 0x3f1a36e2, 0xeb1c432d, 0xbf1a36e2},
    .DAT_004ac470 = -1.0f,
    .DAT_004ac474 = 0x3b808081,
    .DAT_004ac478 = 1.0f,
    .DAT_004ac480 = {2.0f, 32767.0f},
    .DAT_004ac48c = 1.875f,
    .DAT_004ac490 = 0x47ae147b,
    .DAT_004ac494 = {1.035f, 0.01f, 45.0f, -64.0f, -0.25f},
    .DAT_004ac4a8 = 0x30000000,
    .DAT_004ac4ac = {
        -0.2f, -2.0f, 0.9f, 0.1f, 9.0f, 0.5f, 20.0f, -10.0f, 10.0f, -5.0f, 0.25f, 4.0f, 0.75f,
        0.8f, 0.0625f, 240.0f, 20.0f,
    },
    .DAT_004ac4f4 = {10.0f, 1.0f, 180.0f, 360.0f, -180.0f, -360.0f, -1.0f},
    .DAT_004ac514 = 3.0625f,
    .DAT_004ac51c = -1.875f,
    .DAT_004ac524 = {1.0f, -1.0f, 10.0f},
    .DAT_004ac530 = 0x30000000,
    .DAT_004ac53c = 1.625f,
    .DAT_004ac544 = -1.8125f,
    .DAT_004ac548 = {0xb851eb85, 0xc0c387fe},
    .DAT_004ac550 = {255.0f, 55.0f, 250.0f, 50.0f, 170.0f, 160.0f, 0.5f},
    .DAT_004ac570 = 0x47ae147b,
    .DAT_004ac574 = {1.035f, -1.0f, 1.0f, 8.0f, -8.0f, -0.3f, 0.7f, 130.0f, 240.0f, 320.0f, 0.02f},
};
_Static_assert(sizeof(struct swr_own_cifr_IFLoadProjectFile) == 0x540, "swr_own_cifr_IFLoadProjectFile size");
_Static_assert(offsetof(struct swr_own_cifr_IFLoadProjectFile, cifr_IFLoadProjectFile) == 0x0, "cifr_IFLoadProjectFile");
#pragma pop_macro("cifr_IFLoadProjectFile")

// 0x004d55d4, 0x82c bytes
#pragma push_macro("cifr_deviceIsWheel")
#undef cifr_deviceIsWheel
struct __attribute__((packed)) swr_own_cifr_deviceIsWheel {
    int cifr_deviceIsWheel;
    unsigned char DAT_004d55d8[0x828];
} SWR_BLOCK(swr_own_cifr_deviceIsWheel) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_cifr_deviceIsWheel) == 0x82c, "swr_own_cifr_deviceIsWheel size");
_Static_assert(offsetof(struct swr_own_cifr_deviceIsWheel, cifr_deviceIsWheel) == 0x0, "cifr_deviceIsWheel");
#pragma pop_macro("cifr_deviceIsWheel")

// 0x004ac054
cifr_IFReleaseProjectFn SWR_DATA(cifr_IFReleaseProject);

// 0x004ac058
cifr_IFReleaseEffectsFn SWR_DATA(cifr_IFReleaseEffects);

// 0x004ac05c
cifr_IFCreateEffectsFn SWR_DATA(cifr_IFCreateEffects);

// 0x004d55d0
void*SWR_DATA(cifr_device);

// 0x004ac5a0, 0x58 bytes
#pragma push_macro("lensFlare_screenCenterDistScale")
#undef lensFlare_screenCenterDistScale
struct __attribute__((packed)) swr_own_lensFlare_screenCenterDistScale {
    float lensFlare_screenCenterDistScale;
    float DAT_004ac5a4;
    unsigned int DAT_004ac5a8;
    float DAT_004ac5ac[3];
    unsigned char DAT_004ac5b8[8];
    unsigned int DAT_004ac5c0[2];
    float DAT_004ac5c8[3];
    unsigned int DAT_004ac5d4;
    float DAT_004ac5d8[8];
} SWR_BLOCK(swr_own_lensFlare_screenCenterDistScale) __attribute__((aligned(16))) = {
    .lensFlare_screenCenterDistScale = 0.0125f,
    .DAT_004ac5a4 = 255.0f,
    .DAT_004ac5a8 = 0x3b808081,
    .DAT_004ac5ac = {150.0f, 2.0f, 0.6f},
    .DAT_004ac5c0 = {0xcccccccd, 0x3feccccc},
    .DAT_004ac5c8 = {40.0f, 1500.0f, 400.0f},
    .DAT_004ac5d4 = 0x3a6e500f,
    .DAT_004ac5d8 = {128.0f, -4.0f, 13.0f, 4.0f, 20.0f, 0.1f, 1000.0f, 100.0f},
};
_Static_assert(sizeof(struct swr_own_lensFlare_screenCenterDistScale) == 0x58, "swr_own_lensFlare_screenCenterDistScale size");
_Static_assert(offsetof(struct swr_own_lensFlare_screenCenterDistScale, lensFlare_screenCenterDistScale) == 0x0, "lensFlare_screenCenterDistScale");
#pragma pop_macro("lensFlare_screenCenterDistScale")

// 0x004ac5fc, 0x2c bytes
#pragma push_macro("lightStreak_rotationScale")
#undef lightStreak_rotationScale
struct __attribute__((packed)) swr_own_lightStreak_rotationScale {
    float lightStreak_rotationScale;
    unsigned int DAT_004ac600;
    float DAT_004ac604[8];
    unsigned char DAT_004ac624[4];
} SWR_BLOCK(swr_own_lightStreak_rotationScale) __attribute__((aligned(16))) = {
    .lightStreak_rotationScale = 0.33333334f,
    .DAT_004ac600 = 0x30000000,
    .DAT_004ac604 = {800.0f, 340.0f, -10.0f, 190.0f, 0.01f, 0.15f, 0.04f, 300.0f},
};
_Static_assert(sizeof(struct swr_own_lightStreak_rotationScale) == 0x2c, "swr_own_lightStreak_rotationScale size");
_Static_assert(offsetof(struct swr_own_lightStreak_rotationScale, lightStreak_rotationScale) == 0x0, "lightStreak_rotationScale");
#pragma pop_macro("lightStreak_rotationScale")

// 0x004ac5f8
float SWR_DATA(lightStreak_rotationPivotX) = 160.0f;

// 0x004ae0e8, 0x40 bytes
#pragma push_macro("A3dApi_GUID")
#undef A3dApi_GUID
struct __attribute__((packed)) swr_own_A3dApi_GUID {
    GUID A3dApi_GUID;
    unsigned int DAT_004ae0f8[8];
    float DAT_004ae118;
    unsigned int DAT_004ae11c[3];
} SWR_BLOCK(swr_own_A3dApi_GUID) __attribute__((aligned(16))) = {
    .A3dApi_GUID = {.Data1 = 0x92fa2c24, .Data2 = 9532, .Data3 = 4562, .Data4 = {144, 251, 0, 96, 8, 161, 244, 65}},
    .DAT_004ae0f8 = {0xd8f1eee1, 0x11cff634, 0xa0000087, 0x8b915d24, 0xfb80d1e0, 0x11d198d3, 0x6000fb90, 0x41f4a108},
    .DAT_004ae118 = -305.792f,
    .DAT_004ae11c = {0x11d1d90b, 0x6000fb90, 0x41f4a108},
};
_Static_assert(sizeof(struct swr_own_A3dApi_GUID) == 0x40, "swr_own_A3dApi_GUID size");
_Static_assert(offsetof(struct swr_own_A3dApi_GUID, A3dApi_GUID) == 0x0, "A3dApi_GUID");
#pragma pop_macro("A3dApi_GUID")

// 0x004ae128, 0x30 bytes
#pragma push_macro("IID_Ia3d4_GUID")
#undef IID_Ia3d4_GUID
struct __attribute__((packed)) swr_own_IID_Ia3d4_GUID {
    GUID IID_Ia3d4_GUID;
    unsigned int DAT_004ae138[8];
} SWR_BLOCK(swr_own_IID_Ia3d4_GUID) __attribute__((aligned(16))) = {
    .IID_Ia3d4_GUID = {.Data1 = 0xe4c40280, .Data2 = 52410, .Data3 = 4562, .Data4 = {157, 207, 0, 80, 4, 17, 88, 47}},
    .DAT_004ae138 = {0xc398e561, 0x11d1d90b, 0x6000fb90, 0x41f4a108, 0xc398e562, 0x11d1d90b, 0x6000fb90, 0x41f4a108},
};
_Static_assert(sizeof(struct swr_own_IID_Ia3d4_GUID) == 0x30, "swr_own_IID_Ia3d4_GUID size");
_Static_assert(offsetof(struct swr_own_IID_Ia3d4_GUID, IID_Ia3d4_GUID) == 0x0, "IID_Ia3d4_GUID");
#pragma pop_macro("IID_Ia3d4_GUID")

// 0x004ae158, 0x6f8 bytes
#pragma push_macro("IID_IA3dListener_GUID")
#undef IID_IA3dListener_GUID
struct __attribute__((packed)) swr_own_IID_IA3dListener_GUID {
    GUID IID_IA3dListener_GUID;
    unsigned int DAT_004ae168[8];
    float DAT_004ae188[2];
    unsigned char DAT_004ae190[4];
    float DAT_004ae194[9];
    unsigned char DAT_004ae1b8[4];
    void* DAT_004ae1bc;
    unsigned int DAT_004ae1c0;
    void* DAT_004ae1c4;
    unsigned int DAT_004ae1c8;
    void* DAT_004ae1cc;
    unsigned int DAT_004ae1d0;
    void* DAT_004ae1d4;
    unsigned int DAT_004ae1d8;
    void* DAT_004ae1dc;
    unsigned int DAT_004ae1e0;
    void* DAT_004ae1e4;
    unsigned int DAT_004ae1e8;
    void* DAT_004ae1ec;
    unsigned int DAT_004ae1f0;
    void* DAT_004ae1f4;
    unsigned int DAT_004ae1f8;
    void* DAT_004ae1fc;
    unsigned int DAT_004ae200;
    void* DAT_004ae204;
    unsigned int DAT_004ae208;
    void* DAT_004ae20c;
    unsigned int DAT_004ae210;
    void* DAT_004ae214;
    unsigned int DAT_004ae218;
    void* DAT_004ae21c;
    unsigned int DAT_004ae220;
    void* DAT_004ae224;
    unsigned int DAT_004ae228;
    void* DAT_004ae22c;
    unsigned int DAT_004ae230;
    void* DAT_004ae234;
    unsigned int DAT_004ae238;
    void* DAT_004ae23c;
    unsigned int DAT_004ae240;
    void* DAT_004ae244;
    unsigned int DAT_004ae248;
    void* DAT_004ae24c;
    unsigned int DAT_004ae250;
    void* DAT_004ae254;
    unsigned int DAT_004ae258;
    void* DAT_004ae25c;
    unsigned int DAT_004ae260;
    void* DAT_004ae264;
    unsigned int DAT_004ae268;
    void* DAT_004ae26c;
    unsigned int DAT_004ae270;
    void* DAT_004ae274;
    unsigned int DAT_004ae278;
    void* DAT_004ae27c;
    unsigned int DAT_004ae280;
    void* DAT_004ae284;
    unsigned int DAT_004ae288;
    void* DAT_004ae28c;
    unsigned int DAT_004ae290;
    void* DAT_004ae294;
    unsigned int DAT_004ae298;
    void* DAT_004ae29c;
    unsigned int DAT_004ae2a0;
    void* DAT_004ae2a4;
    unsigned int DAT_004ae2a8;
    void* DAT_004ae2ac;
    unsigned int DAT_004ae2b0;
    void* DAT_004ae2b4;
    unsigned int DAT_004ae2b8;
    void* DAT_004ae2bc;
    unsigned int DAT_004ae2c0;
    void* DAT_004ae2c4;
    float DAT_004ae2c8[2];
    unsigned char DAT_004ae2d0[4];
    float DAT_004ae2d4[4];
    unsigned char DAT_004ae2e4[4];
    unsigned int DAT_004ae2e8[4];
    unsigned char DAT_004ae2f8[4];
    void* DAT_004ae2fc;
    unsigned int DAT_004ae300;
    void* DAT_004ae304;
    unsigned int DAT_004ae308;
    void* DAT_004ae30c;
    unsigned int DAT_004ae310;
    void* DAT_004ae314;
    unsigned int DAT_004ae318;
    void* DAT_004ae31c;
    unsigned int DAT_004ae320;
    void* DAT_004ae324;
    unsigned int DAT_004ae328;
    void* DAT_004ae32c;
    unsigned int DAT_004ae330;
    void* DAT_004ae334;
    unsigned int DAT_004ae338;
    void* DAT_004ae33c;
    unsigned int DAT_004ae340;
    void* DAT_004ae344;
    unsigned int DAT_004ae348;
    void* DAT_004ae34c;
    unsigned int DAT_004ae350;
    void* DAT_004ae354;
    unsigned int DAT_004ae358;
    void* DAT_004ae35c;
    unsigned int DAT_004ae360;
    void* DAT_004ae364;
    unsigned int DAT_004ae368;
    void* DAT_004ae36c;
    unsigned int DAT_004ae370;
    void* DAT_004ae374;
    unsigned int DAT_004ae378;
    void* DAT_004ae37c;
    unsigned int DAT_004ae380;
    void* DAT_004ae384;
    unsigned int DAT_004ae388;
    void* DAT_004ae38c;
    unsigned int DAT_004ae390;
    void* DAT_004ae394;
    unsigned int DAT_004ae398;
    void* DAT_004ae39c;
    unsigned int DAT_004ae3a0;
    void* DAT_004ae3a4;
    unsigned int DAT_004ae3a8;
    void* DAT_004ae3ac;
    unsigned int DAT_004ae3b0;
    void* DAT_004ae3b4;
    unsigned int DAT_004ae3b8;
    void* DAT_004ae3bc;
    unsigned int DAT_004ae3c0;
    void* DAT_004ae3c4;
    unsigned int DAT_004ae3c8;
    void* DAT_004ae3cc;
    unsigned int DAT_004ae3d0;
    void* DAT_004ae3d4;
    unsigned int DAT_004ae3d8;
    void* DAT_004ae3dc;
    unsigned int DAT_004ae3e0;
    void* DAT_004ae3e4;
    unsigned int DAT_004ae3e8;
    void* DAT_004ae3ec;
    unsigned int DAT_004ae3f0;
    void* DAT_004ae3f4;
    unsigned int DAT_004ae3f8;
    void* DAT_004ae3fc;
    unsigned int DAT_004ae400;
    void* DAT_004ae404;
    unsigned int DAT_004ae408;
    void* DAT_004ae40c;
    unsigned int DAT_004ae410;
    void* DAT_004ae414;
    unsigned int DAT_004ae418;
    void* DAT_004ae41c;
    unsigned int DAT_004ae420;
    void* DAT_004ae424;
    unsigned int DAT_004ae428;
    void* DAT_004ae42c;
    unsigned int DAT_004ae430;
    void* DAT_004ae434;
    unsigned int DAT_004ae438;
    void* DAT_004ae43c;
    unsigned int DAT_004ae440;
    void* DAT_004ae444;
    unsigned int DAT_004ae448;
    void* DAT_004ae44c;
    unsigned int DAT_004ae450;
    void* DAT_004ae454;
    unsigned int DAT_004ae458;
    void* DAT_004ae45c;
    unsigned int DAT_004ae460;
    void* DAT_004ae464;
    unsigned int DAT_004ae468;
    void* DAT_004ae46c;
    unsigned int DAT_004ae470;
    void* DAT_004ae474;
    unsigned int DAT_004ae478;
    void* DAT_004ae47c;
    unsigned int DAT_004ae480;
    void* DAT_004ae484;
    unsigned int DAT_004ae488;
    void* DAT_004ae48c;
    unsigned int DAT_004ae490;
    void* DAT_004ae494;
    unsigned int DAT_004ae498;
    void* DAT_004ae49c;
    unsigned int DAT_004ae4a0;
    void* DAT_004ae4a4;
    unsigned int DAT_004ae4a8;
    void* DAT_004ae4ac;
    unsigned int DAT_004ae4b0;
    void* DAT_004ae4b4;
    unsigned int DAT_004ae4b8;
    void* DAT_004ae4bc;
    unsigned int DAT_004ae4c0;
    void* DAT_004ae4c4;
    unsigned int DAT_004ae4c8;
    void* DAT_004ae4cc;
    unsigned int DAT_004ae4d0;
    void* DAT_004ae4d4;
    unsigned char DAT_004ae4d8[4];
    void* DAT_004ae4dc;
    unsigned int DAT_004ae4e0;
    void* DAT_004ae4e4;
    unsigned int DAT_004ae4e8;
    void* DAT_004ae4ec;
    unsigned int DAT_004ae4f0;
    void* DAT_004ae4f4;
    unsigned int DAT_004ae4f8;
    void* DAT_004ae4fc;
    unsigned int DAT_004ae500;
    void* DAT_004ae504;
    unsigned int DAT_004ae508;
    void* DAT_004ae50c;
    unsigned int DAT_004ae510;
    void* DAT_004ae514;
    unsigned int DAT_004ae518;
    void* DAT_004ae51c;
    unsigned int DAT_004ae520;
    void* DAT_004ae524;
    unsigned int DAT_004ae528;
    void* DAT_004ae52c;
    unsigned int DAT_004ae530;
    void* DAT_004ae534;
    unsigned int DAT_004ae538;
    void* DAT_004ae53c;
    unsigned int DAT_004ae540;
    void* DAT_004ae544;
    unsigned int DAT_004ae548;
    void* DAT_004ae54c;
    unsigned int DAT_004ae550;
    void* DAT_004ae554;
    unsigned int DAT_004ae558;
    void* DAT_004ae55c;
    unsigned int DAT_004ae560;
    void* DAT_004ae564;
    unsigned int DAT_004ae568;
    void* DAT_004ae56c;
    unsigned int DAT_004ae570;
    void* DAT_004ae574;
    unsigned int DAT_004ae578;
    void* DAT_004ae57c;
    unsigned int DAT_004ae580;
    void* DAT_004ae584;
    unsigned int DAT_004ae588;
    void* DAT_004ae58c;
    unsigned int DAT_004ae590;
    void* DAT_004ae594;
    unsigned int DAT_004ae598;
    void* DAT_004ae59c;
    unsigned int DAT_004ae5a0;
    void* DAT_004ae5a4;
    unsigned int DAT_004ae5a8;
    void* DAT_004ae5ac;
    unsigned int DAT_004ae5b0;
    void* DAT_004ae5b4;
    unsigned int DAT_004ae5b8;
    void* DAT_004ae5bc;
    unsigned int DAT_004ae5c0;
    void* DAT_004ae5c4;
    unsigned int DAT_004ae5c8;
    void* DAT_004ae5cc;
    unsigned int DAT_004ae5d0;
    void* DAT_004ae5d4;
    unsigned int DAT_004ae5d8;
    void* DAT_004ae5dc;
    unsigned int DAT_004ae5e0;
    void* DAT_004ae5e4;
    unsigned int DAT_004ae5e8;
    void* DAT_004ae5ec;
    unsigned int DAT_004ae5f0;
    void* DAT_004ae5f4;
    unsigned int DAT_004ae5f8;
    void* DAT_004ae5fc;
    unsigned int DAT_004ae600;
    void* DAT_004ae604;
    unsigned int DAT_004ae608;
    void* DAT_004ae60c;
    unsigned int DAT_004ae610;
    void* DAT_004ae614;
    unsigned int DAT_004ae618;
    void* DAT_004ae61c;
    unsigned int DAT_004ae620;
    void* DAT_004ae624;
    unsigned int DAT_004ae628;
    void* DAT_004ae62c;
    unsigned int DAT_004ae630;
    void* DAT_004ae634;
    unsigned int DAT_004ae638;
    void* DAT_004ae63c;
    unsigned int DAT_004ae640;
    void* DAT_004ae644;
    unsigned int DAT_004ae648;
    void* DAT_004ae64c;
    unsigned int DAT_004ae650;
    void* DAT_004ae654;
    unsigned int DAT_004ae658;
    void* DAT_004ae65c;
    unsigned int DAT_004ae660;
    void* DAT_004ae664;
    unsigned int DAT_004ae668;
    void* DAT_004ae66c;
    unsigned int DAT_004ae670;
    void* DAT_004ae674;
    unsigned int DAT_004ae678;
    void* DAT_004ae67c;
    unsigned int DAT_004ae680;
    void* DAT_004ae684;
    unsigned int DAT_004ae688;
    void* DAT_004ae68c;
    unsigned int DAT_004ae690;
    void* DAT_004ae694;
    unsigned int DAT_004ae698;
    void* DAT_004ae69c;
    unsigned int DAT_004ae6a0;
    void* DAT_004ae6a4;
    unsigned int DAT_004ae6a8;
    void* DAT_004ae6ac;
    unsigned int DAT_004ae6b0;
    void* DAT_004ae6b4;
    unsigned int DAT_004ae6b8;
    void* DAT_004ae6bc;
    unsigned int DAT_004ae6c0;
    void* DAT_004ae6c4;
    unsigned int DAT_004ae6c8;
    void* DAT_004ae6cc;
    unsigned int DAT_004ae6d0;
    void* DAT_004ae6d4;
    unsigned int DAT_004ae6d8;
    void* DAT_004ae6dc;
    unsigned int DAT_004ae6e0;
    void* DAT_004ae6e4;
    unsigned int DAT_004ae6e8;
    void* DAT_004ae6ec;
    unsigned int DAT_004ae6f0;
    void* DAT_004ae6f4;
    unsigned int DAT_004ae6f8;
    void* DAT_004ae6fc;
    unsigned int DAT_004ae700;
    void* DAT_004ae704;
    unsigned int DAT_004ae708;
    void* DAT_004ae70c;
    unsigned int DAT_004ae710;
    void* DAT_004ae714;
    unsigned int DAT_004ae718;
    void* DAT_004ae71c;
    unsigned int DAT_004ae720;
    void* DAT_004ae724;
    unsigned int DAT_004ae728;
    void* DAT_004ae72c;
    unsigned int DAT_004ae730;
    void* DAT_004ae734;
    unsigned int DAT_004ae738;
    void* DAT_004ae73c;
    unsigned int DAT_004ae740;
    void* DAT_004ae744;
    unsigned int DAT_004ae748;
    void* DAT_004ae74c;
    unsigned int DAT_004ae750;
    void* DAT_004ae754;
    unsigned int DAT_004ae758;
    void* DAT_004ae75c;
    unsigned int DAT_004ae760;
    void* DAT_004ae764;
    unsigned int DAT_004ae768;
    void* DAT_004ae76c;
    unsigned int DAT_004ae770;
    void* DAT_004ae774;
    unsigned int DAT_004ae778;
    void* DAT_004ae77c;
    unsigned int DAT_004ae780;
    void* DAT_004ae784;
    unsigned int DAT_004ae788;
    void* DAT_004ae78c;
    unsigned int DAT_004ae790;
    void* DAT_004ae794;
    unsigned int DAT_004ae798;
    void* DAT_004ae79c;
    unsigned int DAT_004ae7a0;
    void* DAT_004ae7a4;
    unsigned int DAT_004ae7a8;
    void* DAT_004ae7ac;
    unsigned int DAT_004ae7b0;
    void* DAT_004ae7b4;
    unsigned int DAT_004ae7b8;
    void* DAT_004ae7bc;
    unsigned int DAT_004ae7c0;
    void* DAT_004ae7c4;
    unsigned int DAT_004ae7c8;
    void* DAT_004ae7cc;
    unsigned int DAT_004ae7d0;
    void* DAT_004ae7d4;
    unsigned int DAT_004ae7d8;
    void* DAT_004ae7dc;
    unsigned int DAT_004ae7e0;
    void* DAT_004ae7e4;
    unsigned int DAT_004ae7e8;
    void* DAT_004ae7ec;
    unsigned int DAT_004ae7f0;
    void* DAT_004ae7f4;
    unsigned int DAT_004ae7f8;
    void* DAT_004ae7fc;
    unsigned int DAT_004ae800;
    void* DAT_004ae804;
    unsigned int DAT_004ae808;
    void* DAT_004ae80c;
    unsigned int DAT_004ae810;
    void* DAT_004ae814;
    unsigned int DAT_004ae818;
    void* DAT_004ae81c;
    unsigned int DAT_004ae820;
    void* DAT_004ae824;
    unsigned int DAT_004ae828;
    void* DAT_004ae82c;
    unsigned int DAT_004ae830;
    void* DAT_004ae834;
    unsigned int DAT_004ae838;
    void* DAT_004ae83c;
    unsigned int DAT_004ae840;
    void* DAT_004ae844;
    unsigned int DAT_004ae848;
    void* DAT_004ae84c;
} SWR_BLOCK(swr_own_IID_IA3dListener_GUID) __attribute__((aligned(16))) = {
    .IID_IA3dListener_GUID = {
        .Data1 = 0xc398e563, .Data2 = 55563, .Data3 = 4561,
        .Data4 = {144, 251, 0, 96, 8, 161, 244, 65},
    },
    .DAT_004ae168 = {0xc398e564, 0x11d1d90b, 0x6000fb90, 0x41f4a108, 0xc398e565, 0x11d1d90b, 0x6000fb90, 0x41f4a108},
    .DAT_004ae188 = {1.0f, -1.0f},
    .DAT_004ae194 = {10.0f, -340.0f, 340.0f, -10.0f, 5.0f, 20.0f, 40.0f, 75.0f, 4000.0f},
    .DAT_004ae1bc = (void*)((unsigned char*)&swr_own_Sound_A3Dinitted + 0x3e8),
    .DAT_004ae1c0 = 0x00000001,
    .DAT_004ae1c4 = (void*)((unsigned char*)&swr_own_Sound_A3Dinitted + 0x3d8) /* "DI_NOTATTACHED" */,
    .DAT_004ae1c8 = 0x00000001,
    .DAT_004ae1cc = (void*)((unsigned char*)&swr_own_Sound_A3Dinitted + 0x3c4) /* "DI_BUFFEROVERFLOW" */,
    .DAT_004ae1d0 = 0x00000001,
    .DAT_004ae1d4 = (void*)((unsigned char*)&swr_own_Sound_A3Dinitted + 0x3b4) /* "DI_PROPNOEFFECT" */,
    .DAT_004ae1d8 = 0x00000002,
    .DAT_004ae1dc = (void*)((unsigned char*)&swr_own_Sound_A3Dinitted + 0x3a4) /* "DI_POLLEDDEVICE" */,
    .DAT_004ae1e0 = 0x8007047e,
    .DAT_004ae1e4 = (void*)((unsigned char*)&swr_own_Sound_A3Dinitted + 0x388) /* "DIERR_OLDDIRECTINPUTVERSION" */,
    .DAT_004ae1e8 = 0x80070481,
    .DAT_004ae1ec = (void*)((unsigned char*)&swr_own_Sound_A3Dinitted + 0x368) /* "DIERR_BETADIRECTINPUTVERSION" */,
    .DAT_004ae1f0 = 0x80070077,
    .DAT_004ae1f4 = (void*)((unsigned char*)&swr_own_Sound_A3Dinitted + 0x354) /* "DIERR_BADDRIVERVER" */,
    .DAT_004ae1f8 = 0x80040154,
    .DAT_004ae1fc = (void*)((unsigned char*)&swr_own_Sound_A3Dinitted + 0x340) /* "DIERR_DEVICENOTREG" */,
    .DAT_004ae200 = 0x80070002,
    .DAT_004ae204 = (void*)((unsigned char*)&swr_own_Sound_A3Dinitted + 0x330) /* "DIERR_NOTFOUND" */,
    .DAT_004ae208 = 0x80070002,
    .DAT_004ae20c = (void*)((unsigned char*)&swr_own_Sound_A3Dinitted + 0x318) /* "DIERR_OBJECTNOTFOUND" */,
    .DAT_004ae210 = 0x80070057,
    .DAT_004ae214 = (void*)((unsigned char*)&swr_own_Sound_A3Dinitted + 0x304) /* "DIERR_INVALIDPARAM" */,
    .DAT_004ae218 = 0x80004002,
    .DAT_004ae21c = (void*)((unsigned char*)&swr_own_Sound_A3Dinitted + 0x2f0) /* "DIERR_NOINTERFACE" */,
    .DAT_004ae220 = 0x80004005,
    .DAT_004ae224 = (void*)((unsigned char*)&swr_own_Sound_A3Dinitted + 0x2e0) /* "DIERR_GENERIC" */,
    .DAT_004ae228 = 0x8007000e,
    .DAT_004ae22c = (void*)((unsigned char*)&swr_own_Sound_A3Dinitted + 0x2cc) /* "DIERR_OUTOFMEMORY" */,
    .DAT_004ae230 = 0x80004001,
    .DAT_004ae234 = (void*)((unsigned char*)&swr_own_Sound_A3Dinitted + 0x2b8) /* "DIERR_UNSUPPORTED" */,
    .DAT_004ae238 = 0x80070015,
    .DAT_004ae23c = (void*)((unsigned char*)&swr_own_Sound_A3Dinitted + 0x2a0) /* "DIERR_NOTINITIALIZED" */,
    .DAT_004ae240 = 0x800704df,
    .DAT_004ae244 = (void*)((unsigned char*)&swr_own_Sound_A3Dinitted + 0x284) /* "DIERR_ALREADYINITIALIZED" */,
    .DAT_004ae248 = 0x80040110,
    .DAT_004ae24c = (void*)((unsigned char*)&swr_own_Sound_A3Dinitted + 0x270) /* "DIERR_NOAGGREGATION" */,
    .DAT_004ae250 = 0x80070005,
    .DAT_004ae254 = (void*)((unsigned char*)&swr_own_Sound_A3Dinitted + 0x258) /* "DIERR_OTHERAPPHASPRIO" */,
    .DAT_004ae258 = 0x8007001e,
    .DAT_004ae25c = (void*)((unsigned char*)&swr_own_Sound_A3Dinitted + 0x248) /* "DIERR_INPUTLOST" */,
    .DAT_004ae260 = 0x800700aa,
    .DAT_004ae264 = (void*)((unsigned char*)&swr_own_Sound_A3Dinitted + 0x238) /* "DIERR_ACQUIRED" */,
    .DAT_004ae268 = 0x8007000c,
    .DAT_004ae26c = (void*)((unsigned char*)&swr_own_Sound_A3Dinitted + 0x224) /* "DIERR_NOTACQUIRED" */,
    .DAT_004ae270 = 0x80070005,
    .DAT_004ae274 = (void*)((unsigned char*)&swr_own_Sound_A3Dinitted + 0x214) /* "DIERR_READONLY" */,
    .DAT_004ae278 = 0x80070005,
    .DAT_004ae27c = (void*)((unsigned char*)&swr_own_Sound_A3Dinitted + 0x200) /* "DIERR_HANDLEEXISTS" */,
    .DAT_004ae280 = 0x80040200,
    .DAT_004ae284 = (void*)((unsigned char*)&swr_own_Sound_A3Dinitted + 0x1e8) /* "DIERR_INSUFFICIENTPRIVS" */,
    .DAT_004ae288 = 0x80040201,
    .DAT_004ae28c = (void*)((unsigned char*)&swr_own_Sound_A3Dinitted + 0x1d4) /* "DIERR_DEVICEFULL" */,
    .DAT_004ae290 = 0x80040202,
    .DAT_004ae294 = (void*)((unsigned char*)&swr_own_Sound_A3Dinitted + 0x1c4) /* "DIERR_MOREDATA" */,
    .DAT_004ae298 = 0x80040203,
    .DAT_004ae29c = (void*)((unsigned char*)&swr_own_Sound_A3Dinitted + 0x1b0) /* "DIERR_NOTDOWNLOADED" */,
    .DAT_004ae2a0 = 0x80040204,
    .DAT_004ae2a4 = (void*)((unsigned char*)&swr_own_Sound_A3Dinitted + 0x19c) /* "DIERR_HASEFFECTS" */,
    .DAT_004ae2a8 = 0x80040205,
    .DAT_004ae2ac = (void*)((unsigned char*)&swr_own_Sound_A3Dinitted + 0x180) /* "DIERR_NOTEXCLUSIVEACQUIRED" */,
    .DAT_004ae2b0 = 0x80040206,
    .DAT_004ae2b4 = (void*)((unsigned char*)&swr_own_Sound_A3Dinitted + 0x168) /* "DIERR_INCOMPLETEEFFECT" */,
    .DAT_004ae2b8 = 0x80040207,
    .DAT_004ae2bc = (void*)((unsigned char*)&swr_own_Sound_A3Dinitted + 0x154) /* "DIERR_NOTBUFFERED" */,
    .DAT_004ae2c0 = 0x80040208,
    .DAT_004ae2c4 = (void*)((unsigned char*)&swr_own_Sound_A3Dinitted + 0x140) /* "DIERR_EFFECTPLAYING" */,
    .DAT_004ae2c8 = {1.0f, 1000.0f},
    .DAT_004ae2d4 = {0.00001f, 0.5f, 250.0f, 200.0f},
    .DAT_004ae2e8 = {0xbd92be00, 0x11d11b1c, 0xa000c999, 0x4bad7624},
    .DAT_004ae2fc = (void*)((unsigned char*)&swr_own_stdControl_mouseRangeY + 0x4f8),
    .DAT_004ae300 = 0x88770005,
    .DAT_004ae304 = (void*)((unsigned char*)&swr_own_stdControl_mouseRangeY + 0x4dc) /* "DPERR_ALREADYINITIALIZED" */,
    .DAT_004ae308 = 0x8877000a,
    .DAT_004ae30c = (void*)((unsigned char*)&swr_own_stdControl_mouseRangeY + 0x4c8) /* "DPERR_ACCESSDENIED" */,
    .DAT_004ae310 = 0x88770014,
    .DAT_004ae314 = (void*)((unsigned char*)&swr_own_stdControl_mouseRangeY + 0x4b4) /* "DPERR_ACTIVEPLAYERS" */,
    .DAT_004ae318 = 0x8877001e,
    .DAT_004ae31c = (void*)((unsigned char*)&swr_own_stdControl_mouseRangeY + 0x49c) /* "DPERR_BUFFERTOOSMALL" */,
    .DAT_004ae320 = 0x88770028,
    .DAT_004ae324 = (void*)((unsigned char*)&swr_own_stdControl_mouseRangeY + 0x488) /* "DPERR_CANTADDPLAYER" */,
    .DAT_004ae328 = 0x88770032,
    .DAT_004ae32c = (void*)((unsigned char*)&swr_own_stdControl_mouseRangeY + 0x470) /* "DPERR_CANTCREATEGROUP" */,
    .DAT_004ae330 = 0x8877003c,
    .DAT_004ae334 = (void*)((unsigned char*)&swr_own_stdControl_mouseRangeY + 0x458) /* "DPERR_CANTCREATEPLAYER" */,
    .DAT_004ae338 = 0x88770046,
    .DAT_004ae33c = (void*)((unsigned char*)&swr_own_stdControl_mouseRangeY + 0x440) /* "DPERR_CANTCREATESESSION" */,
    .DAT_004ae340 = 0x88770050,
    .DAT_004ae344 = (void*)((unsigned char*)&swr_own_stdControl_mouseRangeY + 0x424) /* "DPERR_CAPSNOTAVAILABLEYET" */,
    .DAT_004ae348 = 0x8877005a,
    .DAT_004ae34c = (void*)((unsigned char*)&swr_own_stdControl_mouseRangeY + 0x414) /* "DPERR_EXCEPTION" */,
    .DAT_004ae350 = 0x80004005,
    .DAT_004ae354 = (void*)((unsigned char*)&swr_own_stdControl_mouseRangeY + 0x404) /* "DPERR_GENERIC" */,
    .DAT_004ae358 = 0x88770078,
    .DAT_004ae35c = (void*)((unsigned char*)&swr_own_stdControl_mouseRangeY + 0x3f0) /* "DPERR_INVALIDFLAGS" */,
    .DAT_004ae360 = 0x88770082,
    .DAT_004ae364 = (void*)((unsigned char*)&swr_own_stdControl_mouseRangeY + 0x3dc) /* "DPERR_INVALIDOBJECT" */,
    .DAT_004ae368 = 0x80070057,
    .DAT_004ae36c = (void*)((unsigned char*)&swr_own_stdControl_mouseRangeY + 0x3c8) /* "DPERR_INVALIDPARAM" */,
    .DAT_004ae370 = 0x80070057,
    .DAT_004ae374 = (void*)((unsigned char*)&swr_own_stdControl_mouseRangeY + 0x3b4) /* "DPERR_INVALIDPARAMS" */,
    .DAT_004ae378 = 0x88770096,
    .DAT_004ae37c = (void*)((unsigned char*)&swr_own_stdControl_mouseRangeY + 0x3a0) /* "DPERR_INVALIDPLAYER" */,
    .DAT_004ae380 = 0x8877009b,
    .DAT_004ae384 = (void*)((unsigned char*)&swr_own_stdControl_mouseRangeY + 0x38c) /* "DPERR_INVALIDGROUP" */,
    .DAT_004ae388 = 0x887700a0,
    .DAT_004ae38c = (void*)((unsigned char*)&swr_own_stdControl_mouseRangeY + 0x37c) /* "DPERR_NOCAPS" */,
    .DAT_004ae390 = 0x887700aa,
    .DAT_004ae394 = (void*)((unsigned char*)&swr_own_stdControl_mouseRangeY + 0x368) /* "DPERR_NOCONNECTION" */,
    .DAT_004ae398 = 0x8007000e,
    .DAT_004ae39c = (void*)((unsigned char*)&swr_own_stdControl_mouseRangeY + 0x358) /* "DPERR_NOMEMORY" */,
    .DAT_004ae3a0 = 0x8007000e,
    .DAT_004ae3a4 = (void*)((unsigned char*)&swr_own_stdControl_mouseRangeY + 0x344) /* "DPERR_OUTOFMEMORY" */,
    .DAT_004ae3a8 = 0x887700be,
    .DAT_004ae3ac = (void*)((unsigned char*)&swr_own_stdControl_mouseRangeY + 0x330) /* "DPERR_NOMESSAGES" */,
    .DAT_004ae3b0 = 0x887700c8,
    .DAT_004ae3b4 = (void*)((unsigned char*)&swr_own_stdControl_mouseRangeY + 0x318) /* "DPERR_NONAMESERVERFOUND" */,
    .DAT_004ae3b8 = 0x887700d2,
    .DAT_004ae3bc = (void*)((unsigned char*)&swr_own_stdControl_mouseRangeY + 0x308) /* "DPERR_NOPLAYERS" */,
    .DAT_004ae3c0 = 0x887700dc,
    .DAT_004ae3c4 = (void*)((unsigned char*)&swr_own_stdControl_mouseRangeY + 0x2f4) /* "DPERR_NOSESSIONS" */,
    .DAT_004ae3c8 = 0x8000000a,
    .DAT_004ae3cc = (void*)((unsigned char*)&swr_own_stdControl_mouseRangeY + 0x2e4) /* "DPERR_PENDING" */,
    .DAT_004ae3d0 = 0x887700e6,
    .DAT_004ae3d4 = (void*)((unsigned char*)&swr_own_stdControl_mouseRangeY + 0x2d0) /* "DPERR_SENDTOOBIG" */,
    .DAT_004ae3d8 = 0x887700f0,
    .DAT_004ae3dc = (void*)((unsigned char*)&swr_own_stdControl_mouseRangeY + 0x2c0) /* "DPERR_TIMEOUT" */,
    .DAT_004ae3e0 = 0x887700fa,
    .DAT_004ae3e4 = (void*)((unsigned char*)&swr_own_stdControl_mouseRangeY + 0x2ac) /* "DPERR_UNAVAILABLE" */,
    .DAT_004ae3e8 = 0x80004001,
    .DAT_004ae3ec = (void*)((unsigned char*)&swr_own_stdControl_mouseRangeY + 0x298) /* "DPERR_UNSUPPORTED" */,
    .DAT_004ae3f0 = 0x8877010e,
    .DAT_004ae3f4 = (void*)((unsigned char*)&swr_own_stdControl_mouseRangeY + 0x28c) /* "DPERR_BUSY" */,
    .DAT_004ae3f8 = 0x88770118,
    .DAT_004ae3fc = (void*)((unsigned char*)&swr_own_stdControl_mouseRangeY + 0x278) /* "DPERR_USERCANCEL" */,
    .DAT_004ae400 = 0x80004002,
    .DAT_004ae404 = (void*)((unsigned char*)&swr_own_stdControl_mouseRangeY + 0x264) /* "DPERR_NOINTERFACE" */,
    .DAT_004ae408 = 0x88770122,
    .DAT_004ae40c = (void*)((unsigned char*)&swr_own_stdControl_mouseRangeY + 0x248) /* "DPERR_CANNOTCREATESERVER" */,
    .DAT_004ae410 = 0x8877012c,
    .DAT_004ae414 = (void*)((unsigned char*)&swr_own_stdControl_mouseRangeY + 0x234) /* "DPERR_PLAYERLOST" */,
    .DAT_004ae418 = 0x88770136,
    .DAT_004ae41c = (void*)((unsigned char*)&swr_own_stdControl_mouseRangeY + 0x220) /* "DPERR_SESSIONLOST" */,
    .DAT_004ae420 = 0x88770140,
    .DAT_004ae424 = (void*)((unsigned char*)&swr_own_stdControl_mouseRangeY + 0x20c) /* "DPERR_UNINITIALIZED" */,
    .DAT_004ae428 = 0x8877014a,
    .DAT_004ae42c = (void*)((unsigned char*)&swr_own_stdControl_mouseRangeY + 0x1f8) /* "DPERR_NONEWPLAYERS" */,
    .DAT_004ae430 = 0x88770154,
    .DAT_004ae434 = (void*)((unsigned char*)&swr_own_stdControl_mouseRangeY + 0x1e0) /* "DPERR_INVALIDPASSWORD" */,
    .DAT_004ae438 = 0x8877015e,
    .DAT_004ae43c = (void*)((unsigned char*)&swr_own_stdControl_mouseRangeY + 0x1cc) /* "DPERR_CONNECTING" */,
    .DAT_004ae440 = 0x887703e8,
    .DAT_004ae444 = (void*)((unsigned char*)&swr_own_stdControl_mouseRangeY + 0x1b4) /* "DPERR_BUFFERTOOLARGE" */,
    .DAT_004ae448 = 0x887703f2,
    .DAT_004ae44c = (void*)((unsigned char*)&swr_own_stdControl_mouseRangeY + 0x19c) /* "DPERR_CANTCREATEPROCESS" */,
    .DAT_004ae450 = 0x887703fc,
    .DAT_004ae454 = (void*)((unsigned char*)&swr_own_stdControl_mouseRangeY + 0x188) /* "DPERR_APPNOTSTARTED" */,
    .DAT_004ae458 = 0x88770406,
    .DAT_004ae45c = (void*)((unsigned char*)&swr_own_stdControl_mouseRangeY + 0x170) /* "DPERR_INVALIDINTERFACE" */,
    .DAT_004ae460 = 0x88770410,
    .DAT_004ae464 = (void*)((unsigned char*)&swr_own_stdControl_mouseRangeY + 0x158) /* "DPERR_NOSERVICEPROVIDER" */,
    .DAT_004ae468 = 0x8877041a,
    .DAT_004ae46c = (void*)((unsigned char*)&swr_own_stdControl_mouseRangeY + 0x13c) /* "DPERR_UNKNOWNAPPLICATION" */,
    .DAT_004ae470 = 0x8877042e,
    .DAT_004ae474 = (void*)((unsigned char*)&swr_own_stdControl_mouseRangeY + 0x128) /* "DPERR_NOTLOBBIED" */,
    .DAT_004ae478 = 0x88770438,
    .DAT_004ae47c = (void*)((unsigned char*)&swr_own_stdControl_mouseRangeY + 0x10c) /* "DPERR_SERVICEPROVIDERLOADED" */,
    .DAT_004ae480 = 0x88770442,
    .DAT_004ae484 = (void*)((unsigned char*)&swr_own_stdControl_mouseRangeY + 0xf4) /* "DPERR_ALREADYREGISTERED" */,
    .DAT_004ae488 = 0x8877044c,
    .DAT_004ae48c = (void*)((unsigned char*)&swr_own_stdControl_mouseRangeY + 0xe0) /* "DPERR_NOTREGISTERED" */,
    .DAT_004ae490 = 0x887707d0,
    .DAT_004ae494 = (void*)((unsigned char*)&swr_own_stdControl_mouseRangeY + 0xc4) /* "DPERR_AUTHENTICATIONFAILED" */,
    .DAT_004ae498 = 0x887707da,
    .DAT_004ae49c = (void*)((unsigned char*)&swr_own_stdControl_mouseRangeY + 0xb0) /* "DPERR_CANTLOADSSPI" */,
    .DAT_004ae4a0 = 0x887707e4,
    .DAT_004ae4a4 = (void*)((unsigned char*)&swr_own_stdControl_mouseRangeY + 0x98) /* "DPERR_ENCRYPTIONFAILED" */,
    .DAT_004ae4a8 = 0x887707ee,
    .DAT_004ae4ac = (void*)((unsigned char*)&swr_own_stdControl_mouseRangeY + 0x84) /* "DPERR_SIGNFAILED" */,
    .DAT_004ae4b0 = 0x887707f8,
    .DAT_004ae4b4 = (void*)((unsigned char*)&swr_own_stdControl_mouseRangeY + 0x64) /* "DPERR_CANTLOADSECURITYPACKAGE" */,
    .DAT_004ae4b8 = 0x88770802,
    .DAT_004ae4bc = (void*)((unsigned char*)&swr_own_stdControl_mouseRangeY + 0x44) /* "DPERR_ENCRYPTIONNOTSUPPORTED" */,
    .DAT_004ae4c0 = 0x8877080c,
    .DAT_004ae4c4 = (void*)((unsigned char*)&swr_own_stdControl_mouseRangeY + 0x30) /* "DPERR_CANTLOADCAPI" */,
    .DAT_004ae4c8 = 0x88770816,
    .DAT_004ae4cc = (void*)((unsigned char*)&swr_own_stdControl_mouseRangeY + 0x1c) /* "DPERR_NOTLOGGEDIN" */,
    .DAT_004ae4d0 = 0x88770820,
    .DAT_004ae4d4 = (void*)((unsigned char*)&swr_own_stdControl_mouseRangeY + 0x8) /* "DPERR_LOGONDENIED" */,
    .DAT_004ae4dc = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x988),
    .DAT_004ae4e0 = 0x88760005,
    .DAT_004ae4e4 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x96c) /* "DDERR_ALREADYINITIALIZED" */,
    .DAT_004ae4e8 = 0x8876000a,
    .DAT_004ae4ec = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x950) /* "DDERR_CANNOTATTACHSURFACE" */,
    .DAT_004ae4f0 = 0x88760014,
    .DAT_004ae4f4 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x934) /* "DDERR_CANNOTDETACHSURFACE" */,
    .DAT_004ae4f8 = 0x88760028,
    .DAT_004ae4fc = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x91c) /* "DDERR_CURRENTLYNOTAVAIL" */,
    .DAT_004ae500 = 0x88760037,
    .DAT_004ae504 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x90c) /* "DDERR_EXCEPTION" */,
    .DAT_004ae508 = 0x80004005,
    .DAT_004ae50c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x8fc) /* "DDERR_GENERIC" */,
    .DAT_004ae510 = 0x8876005a,
    .DAT_004ae514 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x8e8) /* "DDERR_HEIGHTALIGN" */,
    .DAT_004ae518 = 0x8876005f,
    .DAT_004ae51c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x8cc) /* "DDERR_INCOMPATIBLEPRIMARY" */,
    .DAT_004ae520 = 0x88760064,
    .DAT_004ae524 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x8b8) /* "DDERR_INVALIDCAPS" */,
    .DAT_004ae528 = 0x8876006e,
    .DAT_004ae52c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x8a0) /* "DDERR_INVALIDCLIPLIST" */,
    .DAT_004ae530 = 0x88760078,
    .DAT_004ae534 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x88c) /* "DDERR_INVALIDMODE" */,
    .DAT_004ae538 = 0x88760082,
    .DAT_004ae53c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x878) /* "DDERR_INVALIDOBJECT" */,
    .DAT_004ae540 = 0x80070057,
    .DAT_004ae544 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x864) /* "DDERR_INVALIDPARAMS" */,
    .DAT_004ae548 = 0x88760091,
    .DAT_004ae54c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x848) /* "DDERR_INVALIDPIXELFORMAT" */,
    .DAT_004ae550 = 0x88760096,
    .DAT_004ae554 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x834) /* "DDERR_INVALIDRECT" */,
    .DAT_004ae558 = 0x887600a0,
    .DAT_004ae55c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x81c) /* "DDERR_LOCKEDSURFACES" */,
    .DAT_004ae560 = 0x887600aa,
    .DAT_004ae564 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x810) /* "DDERR_NO3D" */,
    .DAT_004ae568 = 0x887600b4,
    .DAT_004ae56c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x800) /* "DDERR_NOALPHAHW" */,
    .DAT_004ae570 = 0x887600cd,
    .DAT_004ae574 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x7ec) /* "DDERR_NOCLIPLIST" */,
    .DAT_004ae578 = 0x887600d2,
    .DAT_004ae57c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x7d8) /* "DDERR_NOCOLORCONVHW" */,
    .DAT_004ae580 = 0x887600d4,
    .DAT_004ae584 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x7bc) /* "DDERR_NOCOOPERATIVELEVELSET" */,
    .DAT_004ae588 = 0x887600d7,
    .DAT_004ae58c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x7a8) /* "DDERR_NOCOLORKEY" */,
    .DAT_004ae590 = 0x887600dc,
    .DAT_004ae594 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x794) /* "DDERR_NOCOLORKEYHW" */,
    .DAT_004ae598 = 0x887600de,
    .DAT_004ae59c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x778) /* "DDERR_NODIRECTDRAWSUPPORT" */,
    .DAT_004ae5a0 = 0x887600e1,
    .DAT_004ae5a4 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x760) /* "DDERR_NOEXCLUSIVEMODE" */,
    .DAT_004ae5a8 = 0x887600e6,
    .DAT_004ae5ac = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x750) /* "DDERR_NOFLIPHW" */,
    .DAT_004ae5b0 = 0x887600f0,
    .DAT_004ae5b4 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x744) /* "DDERR_NOGDI" */,
    .DAT_004ae5b8 = 0x887600fa,
    .DAT_004ae5bc = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x730) /* "DDERR_NOMIRRORHW" */,
    .DAT_004ae5c0 = 0x887600ff,
    .DAT_004ae5c4 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x720) /* "DDERR_NOTFOUND" */,
    .DAT_004ae5c8 = 0x88760104,
    .DAT_004ae5cc = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x70c) /* "DDERR_NOOVERLAYHW" */,
    .DAT_004ae5d0 = 0x8876010e,
    .DAT_004ae5d4 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x6f4) /* "DDERR_OVERLAPPINGRECTS" */,
    .DAT_004ae5d8 = 0x88760118,
    .DAT_004ae5dc = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x6e0) /* "DDERR_NORASTEROPHW" */,
    .DAT_004ae5e0 = 0x88760122,
    .DAT_004ae5e4 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x6cc) /* "DDERR_NOROTATIONHW" */,
    .DAT_004ae5e8 = 0x88760136,
    .DAT_004ae5ec = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x6b8) /* "DDERR_NOSTRETCHHW" */,
    .DAT_004ae5f0 = 0x8876013c,
    .DAT_004ae5f4 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x6a4) /* "DDERR_NOT4BITCOLOR" */,
    .DAT_004ae5f8 = 0x8876013d,
    .DAT_004ae5fc = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x68c) /* "DDERR_NOT4BITCOLORINDEX" */,
    .DAT_004ae600 = 0x88760140,
    .DAT_004ae604 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x678) /* "DDERR_NOT8BITCOLOR" */,
    .DAT_004ae608 = 0x8876014a,
    .DAT_004ae60c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x664) /* "DDERR_NOTEXTUREHW" */,
    .DAT_004ae610 = 0x8876014f,
    .DAT_004ae614 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x654) /* "DDERR_NOVSYNCHW" */,
    .DAT_004ae618 = 0x88760154,
    .DAT_004ae61c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x640) /* "DDERR_NOZBUFFERHW" */,
    .DAT_004ae620 = 0x8876015e,
    .DAT_004ae624 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x62c) /* "DDERR_NOZOVERLAYHW" */,
    .DAT_004ae628 = 0x88760168,
    .DAT_004ae62c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x61c) /* "DDERR_OUTOFCAPS" */,
    .DAT_004ae630 = 0x8007000e,
    .DAT_004ae634 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x608) /* "DDERR_OUTOFMEMORY" */,
    .DAT_004ae638 = 0x8876017c,
    .DAT_004ae63c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x5f0) /* "DDERR_OUTOFVIDEOMEMORY" */,
    .DAT_004ae640 = 0x8876017e,
    .DAT_004ae644 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x5d8) /* "DDERR_OVERLAYCANTCLIP" */,
    .DAT_004ae648 = 0x88760180,
    .DAT_004ae64c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x5b4) /* "DDERR_OVERLAYCOLORKEYONLYONEACTIVE" */,
    .DAT_004ae650 = 0x88760183,
    .DAT_004ae654 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x5a0) /* "DDERR_PALETTEBUSY" */,
    .DAT_004ae658 = 0x88760190,
    .DAT_004ae65c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x588) /* "DDERR_COLORKEYNOTSET" */,
    .DAT_004ae660 = 0x8876019a,
    .DAT_004ae664 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x568) /* "DDERR_SURFACEALREADYATTACHED" */,
    .DAT_004ae668 = 0x887601a4,
    .DAT_004ae66c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x548) /* "DDERR_SURFACEALREADYDEPENDENT" */,
    .DAT_004ae670 = 0x887601ae,
    .DAT_004ae674 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x534) /* "DDERR_SURFACEBUSY" */,
    .DAT_004ae678 = 0x887601b3,
    .DAT_004ae67c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x51c) /* "DDERR_CANTLOCKSURFACE" */,
    .DAT_004ae680 = 0x887601b8,
    .DAT_004ae684 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x504) /* "DDERR_SURFACEISOBSCURED" */,
    .DAT_004ae688 = 0x887601c2,
    .DAT_004ae68c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x4f0) /* "DDERR_SURFACELOST" */,
    .DAT_004ae690 = 0x887601cc,
    .DAT_004ae694 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x4d4) /* "DDERR_SURFACENOTATTACHED" */,
    .DAT_004ae698 = 0x887601d6,
    .DAT_004ae69c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x4c0) /* "DDERR_TOOBIGHEIGHT" */,
    .DAT_004ae6a0 = 0x887601e0,
    .DAT_004ae6a4 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x4ac) /* "DDERR_TOOBIGSIZE" */,
    .DAT_004ae6a8 = 0x887601ea,
    .DAT_004ae6ac = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x498) /* "DDERR_TOOBIGWIDTH" */,
    .DAT_004ae6b0 = 0x80004001,
    .DAT_004ae6b4 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x484) /* "DDERR_UNSUPPORTED" */,
    .DAT_004ae6b8 = 0x887601fe,
    .DAT_004ae6bc = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x46c) /* "DDERR_UNSUPPORTEDFORMAT" */,
    .DAT_004ae6c0 = 0x88760208,
    .DAT_004ae6c4 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x454) /* "DDERR_UNSUPPORTEDMASK" */,
    .DAT_004ae6c8 = 0x88760209,
    .DAT_004ae6cc = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x440) /* "DDERR_INVALIDSTREAM" */,
    .DAT_004ae6d0 = 0x88760219,
    .DAT_004ae6d4 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x420) /* "DDERR_VERTICALBLANKINPROGRESS" */,
    .DAT_004ae6d8 = 0x8876021c,
    .DAT_004ae6dc = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x408) /* "DDERR_WASSTILLDRAWING" */,
    .DAT_004ae6e0 = 0x88760230,
    .DAT_004ae6e4 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x3f8) /* "DDERR_XALIGN" */,
    .DAT_004ae6e8 = 0x88760231,
    .DAT_004ae6ec = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x3dc) /* "DDERR_INVALIDDIRECTDRAWGUID" */,
    .DAT_004ae6f0 = 0x88760232,
    .DAT_004ae6f4 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x3bc) /* "DDERR_DIRECTDRAWALREADYCREATED" */,
    .DAT_004ae6f8 = 0x88760233,
    .DAT_004ae6fc = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x3a4) /* "DDERR_NODIRECTDRAWHW" */,
    .DAT_004ae700 = 0x88760234,
    .DAT_004ae704 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x380) /* "DDERR_PRIMARYSURFACEALREADYEXISTS" */,
    .DAT_004ae708 = 0x88760235,
    .DAT_004ae70c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x36c) /* "DDERR_NOEMULATION" */,
    .DAT_004ae710 = 0x88760236,
    .DAT_004ae714 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x354) /* "DDERR_REGIONTOOSMALL" */,
    .DAT_004ae718 = 0x88760237,
    .DAT_004ae71c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x338) /* "DDERR_CLIPPERISUSINGHWND" */,
    .DAT_004ae720 = 0x88760238,
    .DAT_004ae724 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x320) /* "DDERR_NOCLIPPERATTACHED" */,
    .DAT_004ae728 = 0x88760239,
    .DAT_004ae72c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x310) /* "DDERR_NOHWND" */,
    .DAT_004ae730 = 0x8876023a,
    .DAT_004ae734 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x2f8) /* "DDERR_HWNDSUBCLASSED" */,
    .DAT_004ae738 = 0x8876023b,
    .DAT_004ae73c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x2e0) /* "DDERR_HWNDALREADYSET" */,
    .DAT_004ae740 = 0x8876023c,
    .DAT_004ae744 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x2c8) /* "DDERR_NOPALETTEATTACHED" */,
    .DAT_004ae748 = 0x8876023d,
    .DAT_004ae74c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x2b4) /* "DDERR_NOPALETTEHW" */,
    .DAT_004ae750 = 0x8876023e,
    .DAT_004ae754 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x29c) /* "DDERR_BLTFASTCANTCLIP" */,
    .DAT_004ae758 = 0x8876023f,
    .DAT_004ae75c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x28c) /* "DDERR_NOBLTHW" */,
    .DAT_004ae760 = 0x88760240,
    .DAT_004ae764 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x278) /* "DDERR_NODDROPSHW" */,
    .DAT_004ae768 = 0x88760241,
    .DAT_004ae76c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x260) /* "DDERR_OVERLAYNOTVISIBLE" */,
    .DAT_004ae770 = 0x88760242,
    .DAT_004ae774 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x24c) /* "DDERR_NOOVERLAYDEST" */,
    .DAT_004ae778 = 0x88760243,
    .DAT_004ae77c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x234) /* "DDERR_INVALIDPOSITION" */,
    .DAT_004ae780 = 0x88760244,
    .DAT_004ae784 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x218) /* "DDERR_NOTAOVERLAYSURFACE" */,
    .DAT_004ae788 = 0x88760245,
    .DAT_004ae78c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x1f8) /* "DDERR_EXCLUSIVEMODEALREADYSET" */,
    .DAT_004ae790 = 0x88760246,
    .DAT_004ae794 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x1e4) /* "DDERR_NOTFLIPPABLE" */,
    .DAT_004ae798 = 0x88760247,
    .DAT_004ae79c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x1d0) /* "DDERR_CANTDUPLICATE" */,
    .DAT_004ae7a0 = 0x88760248,
    .DAT_004ae7a4 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x1c0) /* "DDERR_NOTLOCKED" */,
    .DAT_004ae7a8 = 0x88760249,
    .DAT_004ae7ac = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x1ac) /* "DDERR_CANTCREATEDC" */,
    .DAT_004ae7b0 = 0x8876024a,
    .DAT_004ae7b4 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x1a0) /* "DDERR_NODC" */,
    .DAT_004ae7b8 = 0x8876024b,
    .DAT_004ae7bc = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x190) /* "DDERR_WRONGMODE" */,
    .DAT_004ae7c0 = 0x8876024c,
    .DAT_004ae7c4 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x178) /* "DDERR_IMPLICITLYCREATED" */,
    .DAT_004ae7c8 = 0x8876024d,
    .DAT_004ae7cc = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x164) /* "DDERR_NOTPALETTIZED" */,
    .DAT_004ae7d0 = 0x8876024e,
    .DAT_004ae7d4 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x14c) /* "DDERR_UNSUPPORTEDMODE" */,
    .DAT_004ae7d8 = 0x8876024f,
    .DAT_004ae7dc = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x138) /* "DDERR_NOMIPMAPHW" */,
    .DAT_004ae7e0 = 0x88760250,
    .DAT_004ae7e4 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x11c) /* "DDERR_INVALIDSURFACETYPE" */,
    .DAT_004ae7e8 = 0x88760258,
    .DAT_004ae7ec = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x108) /* "DDERR_NOOPTIMIZEHW" */,
    .DAT_004ae7f0 = 0x88760259,
    .DAT_004ae7f4 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0xf8) /* "DDERR_NOTLOADED" */,
    .DAT_004ae7f8 = 0x8876025a,
    .DAT_004ae7fc = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0xe4) /* "DDERR_NOFOCUSWINDOW" */,
    .DAT_004ae800 = 0x8876026c,
    .DAT_004ae804 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0xcc) /* "DDERR_DCALREADYCREATED" */,
    .DAT_004ae808 = 0x88760276,
    .DAT_004ae80c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0xb4) /* "DDERR_NONONLOCALVIDMEM" */,
    .DAT_004ae810 = 0x88760280,
    .DAT_004ae814 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0xa0) /* "DDERR_CANTPAGELOCK" */,
    .DAT_004ae818 = 0x88760294,
    .DAT_004ae81c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x88) /* "DDERR_CANTPAGEUNLOCK" */,
    .DAT_004ae820 = 0x887602a8,
    .DAT_004ae824 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x74) /* "DDERR_NOTPAGELOCKED" */,
    .DAT_004ae828 = 0x887602b2,
    .DAT_004ae82c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x64) /* "DDERR_MOREDATA" */,
    .DAT_004ae830 = 0x887602b3,
    .DAT_004ae834 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x54) /* "DDERR_EXPIRED" */,
    .DAT_004ae838 = 0x887602b7,
    .DAT_004ae83c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x3c) /* "DDERR_VIDEONOTACTIVE" */,
    .DAT_004ae840 = 0x887602bb,
    .DAT_004ae844 = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x1c) /* "DDERR_DEVICEDOESNTOWNSURFACE" */,
    .DAT_004ae848 = 0x800401f0,
    .DAT_004ae84c = (void*)((unsigned char*)&swr_own_directDraw_BltFillColor + 0x4) /* "DDERR_NOTINITIALIZED" */,
};
_Static_assert(sizeof(struct swr_own_IID_IA3dListener_GUID) == 0x6f8, "swr_own_IID_IA3dListener_GUID size");
_Static_assert(offsetof(struct swr_own_IID_IA3dListener_GUID, IID_IA3dListener_GUID) == 0x0, "IID_IA3dListener_GUID");
#pragma pop_macro("IID_IA3dListener_GUID")

// 0x004af2d8, 0x50 bytes
#pragma push_macro("IID_IDirect3DNullDevice")
#undef IID_IDirect3DNullDevice
struct __attribute__((packed)) swr_own_IID_IDirect3DNullDevice {
    GUID IID_IDirect3DNullDevice;
    unsigned int DAT_004af2e8[16];
} SWR_BLOCK(swr_own_IID_IDirect3DNullDevice) __attribute__((aligned(16))) = {
    .IID_IDirect3DNullDevice = {
        .Data1 = 0x8767df22, .Data2 = 47820, .Data3 = 4561,
        .Data4 = {137, 105, 0, 160, 201, 6, 41, 168},
    },
    .DAT_004af2e8 = {
        0x64108800, 0x11d0957d, 0xa000ab89, 0x294105c9, 0x93281501, 0x11d08cf8, 0xa000ab89,
        0x294105c9, 0xb0ab3b60, 0x11d133d7, 0xc00081a9, 0x74b1d74f, 0x2cdcd9e0, 0x11cf25a0,
        0xaa001aa3, 0x5633b900,
    },
};
_Static_assert(sizeof(struct swr_own_IID_IDirect3DNullDevice) == 0x50, "swr_own_IID_IDirect3DNullDevice size");
_Static_assert(offsetof(struct swr_own_IID_IDirect3DNullDevice, IID_IDirect3DNullDevice) == 0x0, "IID_IDirect3DNullDevice");
#pragma pop_macro("IID_IDirect3DNullDevice")

// 0x004af328, 0x180 bytes
#pragma push_macro("IID_IDirect3DTexture2")
#undef IID_IDirect3DTexture2
struct __attribute__((packed)) swr_own_IID_IDirect3DTexture2 {
    GUID IID_IDirect3DTexture2;
    unsigned int DAT_004af338[12];
    float DAT_004af368;
    unsigned int DAT_004af36c[79];
} SWR_BLOCK(swr_own_IID_IDirect3DTexture2) __attribute__((aligned(16))) = {
    .IID_IDirect3DTexture2 = {
        .Data1 = 0x93281502, .Data2 = 36088, .Data3 = 4560,
        .Data4 = {137, 171, 0, 160, 201, 5, 65, 41},
    },
    .DAT_004af338 = {
        0x4417c142, 0x11cf33ad, 0x00006f81, 0x6e1520c0, 0x4417c144, 0x11cf33ad, 0x00006f81,
        0x6e1520c0, 0x93281503, 0x11d08cf8, 0xa000ab89, 0x294105c9,
    },
    .DAT_004af368 = -5120890.0f,
    .DAT_004af36c = {
        0x11d1d3c5, 0x60005ab7, 0x12b35208, 0x4417c145, 0x11cf33ad, 0x00006f81, 0x6e1520c0,
        0x4417c146, 0x11cf33ad, 0x00006f81, 0x6e1520c0, 0x93281500, 0x11d08cf8, 0xa000ab89,
        0x294105c9, 0xb0ab3b61, 0x11d133d7, 0xc00081a9, 0x74b1d74f, 0x7a503555, 0x11d14a83,
        0xa000dba5, 0xf86703c9, 0x47d4d946, 0x11cf62e8, 0x4544bc93, 0x00005453, 0xb0210780,
        0x11d089cd, 0xa00008af, 0x16cd25c9, 0x279afa83, 0x11ce4981, 0x200021a5, 0x60e50baf,
        0x279afa85, 0x11ce4981, 0x200021a5, 0x60e50baf, 0x279afa84, 0x11ce4981, 0x200021a5,
        0x60e50baf, 0x279afa86, 0x11ce4981, 0x200021a5, 0x60e50baf, 0xb0210781, 0x11d089cd,
        0xa00008af, 0x16cd25c9, 0xb0210782, 0x11d089cd, 0xa00008af, 0x16cd25c9, 0xb0210783,
        0x11d089cd, 0xa00008af, 0x16cd25c9, 0x31efac30, 0x11d0515c, 0xaa00aaa9, 0x93be6100,
        0x2b74f7c0, 0x11cf9154, 0xaa00cda9, 0xe3866800, 0x9d460580, 0x11cfa822, 0x80000c96,
        0x824e53c7, 0x133efe40, 0x11d032dc, 0xa000fb9c, 0xcb430ac9, 0x133efe41, 0x11d032dc,
        0xa000fb9c, 0xcb430ac9,
    },
};
_Static_assert(sizeof(struct swr_own_IID_IDirect3DTexture2) == 0x180, "swr_own_IID_IDirect3DTexture2 size");
_Static_assert(offsetof(struct swr_own_IID_IDirect3DTexture2, IID_IDirect3DTexture2) == 0x0, "IID_IDirect3DTexture2");
#pragma pop_macro("IID_IDirect3DTexture2")

// 0x004af4a8, 0x20 bytes
#pragma push_macro("IID_IDirectPlay4_GUID")
#undef IID_IDirectPlay4_GUID
struct __attribute__((packed)) swr_own_IID_IDirectPlay4_GUID {
    GUID IID_IDirectPlay4_GUID;
    unsigned int DAT_004af4b8[4];
} SWR_BLOCK(swr_own_IID_IDirectPlay4_GUID) __attribute__((aligned(16))) = {
    .IID_IDirectPlay4_GUID = {.Data1 = 0xab1c530, .Data2 = 18245, .Data3 = 4561, .Data4 = {167, 161, 0, 0, 248, 3, 171, 252}},
    .DAT_004af4b8 = {0x0ab1c531, 0x11d14745, 0x0000a1a7, 0xfcab03f8},
};
_Static_assert(sizeof(struct swr_own_IID_IDirectPlay4_GUID) == 0x20, "swr_own_IID_IDirectPlay4_GUID size");
_Static_assert(offsetof(struct swr_own_IID_IDirectPlay4_GUID, IID_IDirectPlay4_GUID) == 0x0, "IID_IDirectPlay4_GUID");
#pragma pop_macro("IID_IDirectPlay4_GUID")

// 0x004af518, 0x368 bytes
#pragma push_macro("IID_IDirectPlay_GUID")
#undef IID_IDirectPlay_GUID
struct __attribute__((packed)) swr_own_IID_IDirectPlay_GUID {
    GUID IID_IDirectPlay_GUID;
    unsigned int DAT_004af528[40];
    float DAT_004af5c8;
    unsigned int DAT_004af5cc[63];
    unsigned char DAT_004af6c8[4];
    float DAT_004af6cc[5];
    unsigned int DAT_004af6e0;
    float DAT_004af6e4;
    unsigned int DAT_004af6e8;
    float DAT_004af6ec[2];
    unsigned int DAT_004af6f4;
    float DAT_004af6f8[17];
    unsigned int DAT_004af73c;
    unsigned char DAT_004af740[4];
    float DAT_004af744[6];
    unsigned int DAT_004af75c;
    float DAT_004af760;
    unsigned int DAT_004af764;
    unsigned char DAT_004af768[4];
    float DAT_004af76c[3];
    unsigned char DAT_004af778[4];
    float DAT_004af77c[2];
    unsigned char DAT_004af784[4];
    float DAT_004af788[6];
    unsigned char DAT_004af7a0[4];
    float DAT_004af7a4[8];
    unsigned char DAT_004af7c4[4];
    float DAT_004af7c8[2];
    unsigned char DAT_004af7d0[4];
    unsigned int DAT_004af7d4;
    unsigned char DAT_004af7d8[8];
    float DAT_004af7e0;
    unsigned char DAT_004af7e4[8];
    float DAT_004af7ec;
    unsigned char DAT_004af7f0[16];
    float DAT_004af800;
    unsigned char DAT_004af804[16];
    float DAT_004af814;
    unsigned char DAT_004af818[16];
    float DAT_004af828;
    unsigned char DAT_004af82c[20];
    float DAT_004af840;
    unsigned char DAT_004af844[16];
    float DAT_004af854;
    unsigned char DAT_004af858[16];
    float DAT_004af868;
    unsigned char DAT_004af86c[16];
    float DAT_004af87c;
} SWR_BLOCK(swr_own_IID_IDirectPlay_GUID) __attribute__((aligned(16))) = {
    .IID_IDirectPlay_GUID = {
        .Data1 = 0x5454e9a0, .Data2 = 56165, .Data3 = 4558,
        .Data4 = {146, 28, 0, 170, 0, 108, 73, 114},
    },
    .DAT_004af528 = {
        0xaf465c71, 0x11cf9588, 0xaa0020a0, 0xac576100, 0x26c66a70, 0x11cfb367, 0xaa0024a0,
        0xac576100, 0x0194c220, 0x11d0a303, 0xa0004f9c, 0x5e4205c9, 0x1bb4af80, 0x11d0a303,
        0xa0004f9c, 0x5e4205c9, 0x2db72490, 0x11d1652c, 0x0000a8a7, 0xfcab03f8, 0x2db72491,
        0x11d1652c, 0x0000a8a7, 0xfcab03f8, 0x2fe8f810, 0x11d0b2a5, 0x000087a7, 0xfcab03f8,
        0x762ccda1, 0x11d0d916, 0xc00039ba, 0x67edd74f, 0xf56920a0, 0x11d0d218, 0xc00039ba,
        0x67edd74f, 0xb4319322, 0x11d0d20d, 0xc00039ba, 0x67edd74f,
    },
    .DAT_004af5c8 = 254208.0f,
    .DAT_004af5cc = {
        0x11d0d219, 0xc00039ba, 0x67edd74f, 0x1318f560, 0x11d0912c, 0xa000aa9d, 0xcb430ac9,
        0x07d916c0, 0x11cfe0af, 0xa0004e9c, 0x5e4205c9, 0x59b95640, 0x11d09667, 0x00007da7,
        0xfcab03f8, 0x78ec89a0, 0x11cfe0af, 0xa0004e9c, 0x5e4205c9, 0xba5a7a70, 0x11d09dbf,
        0xa000c19c, 0x5e4205c9, 0xf6dcc200, 0x11d0a2fe, 0xa0004f9c, 0x5e4205c9, 0x01fd92e0,
        0x11d0a2ff, 0xa0004f9c, 0x5e4205c9, 0xc4a54da0, 0x11cfe0af, 0xa0004e9c, 0x5e4205c9,
        0xe63232a0, 0x11d09dbf, 0xa000c19c, 0x5e4205c9, 0xe4524541, 0x11d18ea5, 0x6000968a,
        0x1114b097, 0xf2f0ce00, 0x11cfe0af, 0xa0004e9c, 0x5e4205c9, 0xbdd4b95c, 0x11d0d35c,
        0xc00025b6, 0xa13ec34f, 0x33b64ca7, 0x11d0d8eb, 0xc0002bb6, 0xa13ec34f, 0xbdd4b95f,
        0x11d0d35c, 0xc00025b6, 0xa13ec34f, 0x058ebd64, 0x11d11373, 0xc0008f96, 0x04dbc24f,
    },
    .DAT_004af6cc = {360.0f, 180.0f, -180.0f, 90.0f, 270.0f},
    .DAT_004af6e0 = 0x42360b61,
    .DAT_004af6e4 = 16384.0f,
    .DAT_004af6e8 = 0x3f3504f3,
    .DAT_004af6ec = {1.0f, 0.212749f},
    .DAT_004af6f4 = 0x42652ee2,
    .DAT_004af6f8 = {
        6.0f, 0.105502f, 0.075f, 0.066797f, 0.22629f, 3.0f, 0.12366f, 5.0f, 0.08392f, 7.0f,
        0.063235f, 2.0f, 4.0f, 0.375f, 0.875f, 0.3125f, 0.34375f,
    },
    .DAT_004af73c = 0x3b808081,
    .DAT_004af744 = {-2.0f, -4.0f, 60.0f, -360.0f, 255.0f, 360.0f},
    .DAT_004af75c = 0x3c888889,
    .DAT_004af760 = 1.0f,
    .DAT_004af764 = 0x7f7fffff,
    .DAT_004af76c = {2.0f, 1.0f, 255.0f},
    .DAT_004af77c = {1.0f, 1.0f},
    .DAT_004af788 = {90.0f, -1.0f, 180.0f, 0.999f, 1.001f, 1.0f},
    .DAT_004af7a4 = {-1.0f, 0.5f, 5.0f, 179.0f, 1.0f, 0.5f, -1.0f, 2.0f},
    .DAT_004af7c8 = {40.0f, 50.0f},
    .DAT_004af7d4 = 0x3eaaaaab,
    .DAT_004af7e0 = 1.0f,
    .DAT_004af7ec = 1.0f,
    .DAT_004af800 = 1.0f,
    .DAT_004af814 = 1.0f,
    .DAT_004af828 = 1.0f,
    .DAT_004af840 = 1.0f,
    .DAT_004af854 = 1.0f,
    .DAT_004af868 = 1.0f,
    .DAT_004af87c = 1.0f,
};
_Static_assert(sizeof(struct swr_own_IID_IDirectPlay_GUID) == 0x368, "swr_own_IID_IDirectPlay_GUID size");
_Static_assert(offsetof(struct swr_own_IID_IDirectPlay_GUID, IID_IDirectPlay_GUID) == 0x0, "IID_IDirectPlay_GUID");
#pragma pop_macro("IID_IDirectPlay_GUID")

// 0x004aeeb0, 0x108 bytes
#pragma push_macro("stdMath_Primes")
#undef stdMath_Primes
struct __attribute__((packed)) swr_own_stdMath_Primes {
    int stdMath_Primes[32];
    float DAT_004aef30;
    unsigned char DAT_004aef34[4];
    unsigned int DAT_004aef38[32];
} SWR_BLOCK(swr_own_stdMath_Primes) __attribute__((aligned(16))) = {
    .stdMath_Primes = {
        23, 53, 79, 101, 151, 211, 251, 307, 353, 401, 457, 503, 557, 601, 653, 701, 751, 809, 853,
        907, 953, 1009, 1103, 1201, 1301, 1409, 1511, 1601, 1709, 1801, 1901, 1999,
    },
    .DAT_004aef30 = 100.0f,
    .DAT_004aef38 = {
        0x25e609e0, 0x11cfb259, 0x4544c7bf, 0x00005453, 0x25e609e1, 0x11cfb259, 0x4544c7bf,
        0x00005453, 0x89521360, 0x11cfaa8a, 0x4544c7bf, 0x00005453, 0x89521361, 0x11cfaa8a,
        0x4544c7bf, 0x00005453, 0x5944e662, 0x11cfaa8a, 0x4544c7bf, 0x00005453, 0x5944e663,
        0x11cfaa8a, 0x4544c7bf, 0x00005453, 0x5944e680, 0x11cfc92e, 0x4544c7bf, 0x00005453,
        0x5944e681, 0x11cfc92e, 0x4544c7bf, 0x00005453,
    },
};
_Static_assert(sizeof(struct swr_own_stdMath_Primes) == 0x108, "swr_own_stdMath_Primes size");
_Static_assert(offsetof(struct swr_own_stdMath_Primes, stdMath_Primes) == 0x0, "stdMath_Primes");
#pragma pop_macro("stdMath_Primes")

// 0x004cd8e8, 0x7c28 bytes
#pragma push_macro("stdMath_TanTable")
#undef stdMath_TanTable
struct __attribute__((packed)) swr_own_stdMath_TanTable {
    float stdMath_TanTable[4096];
    char DAT_004d18e8[88];
    char DAT_004d1940[80];
    char DAT_004d1990[52];
    char DAT_004d19c4[80];
    char DAT_004d1a14[40];
    char DAT_004d1a3c[60];
    char DAT_004d1a78[8];
    unsigned int DAT_004d1a80[2];
    unsigned char DAT_004d1a88[4];
    unsigned int DAT_004d1a8c[2];
    unsigned char DAT_004d1a94[4];
    char DAT_004d1a98[8];
    unsigned int DAT_004d1aa0;
    char DAT_004d1aa4[16];
    char DAT_004d1ab4[8];
    char DAT_004d1abc[60];
    char DAT_004d1af8[40];
    char DAT_004d1b20[48];
    char DAT_004d1b50[16];
    char DAT_004d1b60[40];
    char DAT_004d1b88[8];
    char DAT_004d1b90[16];
    char DAT_004d1ba0[60];
    char DAT_004d1bdc[12];
    char DAT_004d1be8[8];
    char DAT_004d1bf0[40];
    char DAT_004d1c18[48];
    char DAT_004d1c48[16];
    char DAT_004d1c58[40];
    char DAT_004d1c80[8];
    char DAT_004d1c88[16];
    char DAT_004d1c98[16];
    char DAT_004d1ca8[12];
    char DAT_004d1cb4[60];
    char DAT_004d1cf0[8];
    char DAT_004d1cf8[48];
    char DAT_004d1d28[12];
    char DAT_004d1d34[40];
    char DAT_004d1d5c[4];
    char DAT_004d1d60[12];
    char DAT_004d1d6c[8];
    unsigned int DAT_004d1d74[3];
    void* DAT_004d1d80[2];
    unsigned char DAT_004d1d88[8];
    unsigned int DAT_004d1d90[67];
    unsigned char DAT_004d1e9c[256];
    unsigned int DAT_004d1f9c[3];
    unsigned char DAT_004d1fa8[8];
    unsigned int DAT_004d1fb0[2];
    unsigned char DAT_004d1fb8[12];
    unsigned int DAT_004d1fc4;
    unsigned char DAT_004d1fc8[28];
    unsigned int DAT_004d1fe4;
    unsigned char DAT_004d1fe8[12];
    unsigned int DAT_004d1ff4;
    unsigned char DAT_004d1ff8[12];
    unsigned int DAT_004d2004;
    unsigned char DAT_004d2008[120];
    char* DAT_004d2080[2];
    unsigned int DAT_004d2088[7];
    unsigned char DAT_004d20a4[4];
    char* DAT_004d20a8;
    unsigned char DAT_004d20ac[4];
    void* DAT_004d20b0;
    char* DAT_004d20b4;
    void* DAT_004d20b8[2];
    char* DAT_004d20c0;
    void* DAT_004d20c4;
    unsigned int DAT_004d20c8;
    char* DAT_004d20cc;
    void* DAT_004d20d0;
    unsigned int DAT_004d20d4;
    char* DAT_004d20d8;
    void* DAT_004d20dc;
    unsigned int DAT_004d20e0;
    char* DAT_004d20e4;
    void* DAT_004d20e8;
    unsigned int DAT_004d20ec[2];
    unsigned char DAT_004d20f4[132];
    unsigned int DAT_004d2178;
    unsigned char DAT_004d217c[132];
    unsigned int DAT_004d2200;
    unsigned char DAT_004d2204[4];
    void* DAT_004d2208[4];
    unsigned int DAT_004d2218[4];
    unsigned char DAT_004d2228[8192];
    void* DAT_004d4228;
    unsigned int DAT_004d422c[2];
    unsigned char DAT_004d4234[4];
    unsigned int DAT_004d4238[92];
    unsigned char DAT_004d43a8[32];
    unsigned int DAT_004d43c8[2];
    unsigned char DAT_004d43d0[4];
    unsigned int DAT_004d43d4[2];
    unsigned char DAT_004d43dc[4];
    unsigned int DAT_004d43e0[2];
    unsigned char DAT_004d43e8[4];
    unsigned int DAT_004d43ec[2];
    unsigned char DAT_004d43f4[4];
    unsigned int DAT_004d43f8[2];
    unsigned char DAT_004d4400[4];
    unsigned int DAT_004d4404[2];
    unsigned char DAT_004d440c[4];
    unsigned int DAT_004d4410[2];
    unsigned char DAT_004d4418[4];
    unsigned int DAT_004d441c[2];
    unsigned char DAT_004d4424[4];
    unsigned int DAT_004d4428[2];
    unsigned char DAT_004d4430[4];
    unsigned int DAT_004d4434[2];
    unsigned char DAT_004d443c[4];
    unsigned int DAT_004d4440[5];
    unsigned char DAT_004d4454[4];
    unsigned int DAT_004d4458[3];
    unsigned char DAT_004d4464[4];
    unsigned int DAT_004d4468;
    unsigned char DAT_004d446c[4];
    unsigned int DAT_004d4470;
    unsigned char DAT_004d4474[4];
    unsigned int DAT_004d4478;
    unsigned char DAT_004d447c[4];
    unsigned int DAT_004d4480;
    unsigned char DAT_004d4484[4];
    unsigned int DAT_004d4488[3];
    unsigned char DAT_004d4494[20];
    unsigned int DAT_004d44a8;
    unsigned char DAT_004d44ac[4];
    unsigned int DAT_004d44b0;
    unsigned char DAT_004d44b4[4];
    unsigned int DAT_004d44b8[3];
    unsigned char DAT_004d44c4[20];
    unsigned int DAT_004d44d8;
    unsigned char DAT_004d44dc[4];
    unsigned int DAT_004d44e0;
    unsigned char DAT_004d44e4[4];
    unsigned int DAT_004d44e8[4];
    unsigned char DAT_004d44f8[16];
    unsigned int DAT_004d4508;
    unsigned char DAT_004d450c[4];
    unsigned int DAT_004d4510;
    unsigned char DAT_004d4514[4];
    unsigned int DAT_004d4518[4];
    unsigned char DAT_004d4528[16];
    unsigned int DAT_004d4538[3];
    unsigned char DAT_004d4544[4];
    unsigned int DAT_004d4548;
    unsigned char DAT_004d454c[12];
    unsigned int DAT_004d4558;
    char* DAT_004d455c;
    unsigned int DAT_004d4560;
    char* DAT_004d4564;
    unsigned int DAT_004d4568;
    char* DAT_004d456c;
    unsigned int DAT_004d4570;
    char* DAT_004d4574;
    unsigned int DAT_004d4578;
    char* DAT_004d457c;
    unsigned int DAT_004d4580;
    char* DAT_004d4584;
    unsigned int DAT_004d4588;
    char* DAT_004d458c;
    unsigned int DAT_004d4590;
    char* DAT_004d4594;
    unsigned int DAT_004d4598;
    char* DAT_004d459c;
    unsigned int DAT_004d45a0;
    char* DAT_004d45a4;
    unsigned int DAT_004d45a8;
    char* DAT_004d45ac;
    unsigned int DAT_004d45b0;
    char* DAT_004d45b4;
    unsigned int DAT_004d45b8;
    char* DAT_004d45bc;
    unsigned int DAT_004d45c0;
    char* DAT_004d45c4;
    unsigned int DAT_004d45c8;
    char* DAT_004d45cc;
    unsigned int DAT_004d45d0;
    char* DAT_004d45d4;
    unsigned int DAT_004d45d8;
    char* DAT_004d45dc;
    unsigned int DAT_004d45e0;
    char* DAT_004d45e4;
    unsigned int DAT_004d45e8[3];
    unsigned char DAT_004d45f4[4];
    unsigned int DAT_004d45f8;
    unsigned char DAT_004d45fc[4];
    unsigned int DAT_004d4600[2];
    unsigned char DAT_004d4608[8];
    unsigned int DAT_004d4610;
    unsigned char DAT_004d4614[16];
    unsigned int DAT_004d4624[2];
    unsigned char DAT_004d462c[24];
    unsigned int DAT_004d4644[2];
    unsigned char DAT_004d464c[564];
    unsigned int DAT_004d4880[12];
    char* DAT_004d48b0;
    char DAT_004d48b4[4];
    char* DAT_004d48b8;
    char DAT_004d48bc[4];
    char* DAT_004d48c0;
    char DAT_004d48c4[4];
    char* DAT_004d48c8;
    unsigned int DAT_004d48cc;
    char* DAT_004d48d0;
    unsigned int DAT_004d48d4;
    char* DAT_004d48d8;
    unsigned int DAT_004d48dc;
    char* DAT_004d48e0;
    unsigned int DAT_004d48e4;
    char* DAT_004d48e8;
    unsigned int DAT_004d48ec;
    char* DAT_004d48f0;
    char DAT_004d48f4[4];
    char* DAT_004d48f8;
    unsigned int DAT_004d48fc;
    char* DAT_004d4900;
    char DAT_004d4904[4];
    char* DAT_004d4908;
    unsigned int DAT_004d490c;
    char* DAT_004d4910;
    char DAT_004d4914[4];
    char* DAT_004d4918;
    unsigned int DAT_004d491c;
    char* DAT_004d4920;
    char DAT_004d4924[4];
    char* DAT_004d4928;
    unsigned int DAT_004d492c;
    char* DAT_004d4930;
    char DAT_004d4934[4];
    char* DAT_004d4938;
    unsigned int DAT_004d493c;
    char* DAT_004d4940;
    unsigned int DAT_004d4944;
    char* DAT_004d4948;
    unsigned int DAT_004d494c;
    char* DAT_004d4950;
    unsigned int DAT_004d4954;
    char* DAT_004d4958;
    char DAT_004d495c[4];
    char* DAT_004d4960;
    char DAT_004d4964[4];
    char* DAT_004d4968;
    char DAT_004d496c[4];
    char* DAT_004d4970;
    unsigned int DAT_004d4974;
    char* DAT_004d4978;
    char DAT_004d497c[4];
    char* DAT_004d4980;
    char DAT_004d4984[4];
    char* DAT_004d4988;
    unsigned int DAT_004d498c;
    char* DAT_004d4990;
    unsigned int DAT_004d4994;
    char* DAT_004d4998;
    char DAT_004d499c[4];
    char* DAT_004d49a0;
    char DAT_004d49a4[4];
    char* DAT_004d49a8;
    unsigned int DAT_004d49ac;
    char* DAT_004d49b0;
    unsigned int DAT_004d49b4;
    char* DAT_004d49b8;
    void* DAT_004d49bc;
    char* DAT_004d49c0;
    char DAT_004d49c4[4];
    char* DAT_004d49c8;
    unsigned int DAT_004d49cc;
    char* DAT_004d49d0;
    char DAT_004d49d4[4];
    char* DAT_004d49d8;
    char DAT_004d49dc[4];
    char* DAT_004d49e0;
    char DAT_004d49e4[4];
    char* DAT_004d49e8;
    char DAT_004d49ec[4];
    char* DAT_004d49f0;
    unsigned int DAT_004d49f4;
    char* DAT_004d49f8;
    char DAT_004d49fc[4];
    char* DAT_004d4a00;
    unsigned int DAT_004d4a04;
    char* DAT_004d4a08;
    char DAT_004d4a0c[4];
    char* DAT_004d4a10;
    char DAT_004d4a14[4];
    char* DAT_004d4a18;
    unsigned int DAT_004d4a1c;
    char* DAT_004d4a20;
    unsigned int DAT_004d4a24;
    char* DAT_004d4a28;
    unsigned int DAT_004d4a2c;
    char* DAT_004d4a30;
    unsigned int DAT_004d4a34;
    char* DAT_004d4a38;
    unsigned int DAT_004d4a3c;
    char* DAT_004d4a40;
    unsigned int DAT_004d4a44;
    char* DAT_004d4a48;
    char DAT_004d4a4c[4];
    char* DAT_004d4a50;
    char DAT_004d4a54[4];
    char* DAT_004d4a58;
    unsigned int DAT_004d4a5c;
    char* DAT_004d4a60;
    unsigned int DAT_004d4a64;
    char* DAT_004d4a68;
    char DAT_004d4a6c[4];
    char* DAT_004d4a70;
    char DAT_004d4a74[4];
    char* DAT_004d4a78;
    char DAT_004d4a7c[4];
    char* DAT_004d4a80;
    char DAT_004d4a84[4];
    char* DAT_004d4a88;
    char DAT_004d4a8c[4];
    char* DAT_004d4a90;
    unsigned int DAT_004d4a94;
    char* DAT_004d4a98;
    char DAT_004d4a9c[4];
    char* DAT_004d4aa0;
    unsigned int DAT_004d4aa4;
    char* DAT_004d4aa8;
    char DAT_004d4aac[4];
    char* DAT_004d4ab0;
    char DAT_004d4ab4[4];
    char* DAT_004d4ab8;
    unsigned int DAT_004d4abc;
    char* DAT_004d4ac0;
    char DAT_004d4ac4[4];
    char* DAT_004d4ac8;
    char DAT_004d4acc[4];
    char* DAT_004d4ad0;
    unsigned int DAT_004d4ad4;
    char* DAT_004d4ad8;
    char DAT_004d4adc[4];
    char* DAT_004d4ae0;
    char DAT_004d4ae4[4];
    char* DAT_004d4ae8;
    unsigned int DAT_004d4aec;
    char* DAT_004d4af0;
    unsigned int DAT_004d4af4;
    char* DAT_004d4af8;
    char DAT_004d4afc[4];
    char* DAT_004d4b00;
    char DAT_004d4b04[4];
    char* DAT_004d4b08;
    char DAT_004d4b0c[4];
    char* DAT_004d4b10;
    char DAT_004d4b14[4];
    char* DAT_004d4b18;
    unsigned int DAT_004d4b1c;
    char* DAT_004d4b20;
    char DAT_004d4b24[4];
    char* DAT_004d4b28;
    unsigned int DAT_004d4b2c;
    char* DAT_004d4b30;
    char DAT_004d4b34[4];
    char* DAT_004d4b38;
    unsigned int DAT_004d4b3c;
    char* DAT_004d4b40;
    char DAT_004d4b44[4];
    char* DAT_004d4b48;
    char DAT_004d4b4c[4];
    char* DAT_004d4b50;
    char DAT_004d4b54[4];
    char* DAT_004d4b58;
    char DAT_004d4b5c[4];
    char* DAT_004d4b60;
    unsigned int DAT_004d4b64;
    char* DAT_004d4b68;
    unsigned int DAT_004d4b6c[6];
    unsigned char DAT_004d4b84[4];
    unsigned int DAT_004d4b88;
    char DAT_004d4b8c[8];
    char* DAT_004d4b94;
    char DAT_004d4b98[4];
    char* DAT_004d4b9c;
    char DAT_004d4ba0[4];
    unsigned int DAT_004d4ba4;
    unsigned char DAT_004d4ba8[4];
    unsigned int DAT_004d4bac;
    unsigned char DAT_004d4bb0[4];
    unsigned int DAT_004d4bb4;
    char DAT_004d4bb8[8];
    char* DAT_004d4bc0;
    char DAT_004d4bc4[4];
    char* DAT_004d4bc8;
    char DAT_004d4bcc[4];
    unsigned int DAT_004d4bd0;
    unsigned char DAT_004d4bd4[4];
    unsigned int DAT_004d4bd8;
    unsigned char DAT_004d4bdc[4];
    unsigned int DAT_004d4be0;
    char DAT_004d4be4[8];
    char* DAT_004d4bec;
    unsigned int DAT_004d4bf0;
    char* DAT_004d4bf4;
    unsigned int DAT_004d4bf8[2];
    unsigned char DAT_004d4c00[4];
    unsigned int DAT_004d4c04;
    unsigned char DAT_004d4c08[4];
    unsigned int DAT_004d4c0c;
    char DAT_004d4c10[8];
    char* DAT_004d4c18;
    char DAT_004d4c1c[4];
    char* DAT_004d4c20;
    char DAT_004d4c24[4];
    unsigned int DAT_004d4c28;
    unsigned char DAT_004d4c2c[4];
    unsigned int DAT_004d4c30;
    unsigned char DAT_004d4c34[4];
    unsigned int DAT_004d4c38;
    char DAT_004d4c3c[8];
    char* DAT_004d4c44;
    unsigned int DAT_004d4c48;
    char* DAT_004d4c4c;
    unsigned int DAT_004d4c50[2];
    unsigned char DAT_004d4c58[4];
    unsigned int DAT_004d4c5c;
    unsigned char DAT_004d4c60[4];
    unsigned int DAT_004d4c64;
    char DAT_004d4c68[8];
    char* DAT_004d4c70;
    char DAT_004d4c74[4];
    char* DAT_004d4c78;
    char DAT_004d4c7c[4];
    unsigned int DAT_004d4c80;
    unsigned char DAT_004d4c84[4];
    unsigned int DAT_004d4c88;
    unsigned char DAT_004d4c8c[4];
    unsigned int DAT_004d4c90;
    char DAT_004d4c94[8];
    char* DAT_004d4c9c;
    char DAT_004d4ca0[4];
    char* DAT_004d4ca4;
    char DAT_004d4ca8[4];
    unsigned int DAT_004d4cac;
    unsigned char DAT_004d4cb0[4];
    unsigned int DAT_004d4cb4;
    unsigned char DAT_004d4cb8[4];
    unsigned int DAT_004d4cbc;
    char DAT_004d4cc0[8];
    char* DAT_004d4cc8;
    unsigned int DAT_004d4ccc;
    char* DAT_004d4cd0;
    char DAT_004d4cd4[4];
    unsigned int DAT_004d4cd8;
    unsigned char DAT_004d4cdc[4];
    unsigned int DAT_004d4ce0;
    unsigned char DAT_004d4ce4[4];
    unsigned int DAT_004d4ce8;
    char DAT_004d4cec[8];
    char* DAT_004d4cf4;
    unsigned int DAT_004d4cf8;
    char* DAT_004d4cfc;
    char DAT_004d4d00[4];
    unsigned int DAT_004d4d04;
    unsigned char DAT_004d4d08[4];
    unsigned int DAT_004d4d0c;
    unsigned char DAT_004d4d10[4];
    unsigned int DAT_004d4d14;
    char DAT_004d4d18[8];
    char* DAT_004d4d20;
    unsigned int DAT_004d4d24;
    char* DAT_004d4d28;
    char DAT_004d4d2c[4];
    unsigned int DAT_004d4d30;
    unsigned char DAT_004d4d34[4];
    unsigned int DAT_004d4d38;
    unsigned char DAT_004d4d3c[4];
    unsigned int DAT_004d4d40;
    char DAT_004d4d44[8];
    char* DAT_004d4d4c;
    char DAT_004d4d50[4];
    char* DAT_004d4d54;
    char DAT_004d4d58[4];
    unsigned int DAT_004d4d5c;
    unsigned char DAT_004d4d60[4];
    unsigned int DAT_004d4d64;
    unsigned char DAT_004d4d68[4];
    unsigned int DAT_004d4d6c;
    char DAT_004d4d70[8];
    char* DAT_004d4d78;
    unsigned int DAT_004d4d7c;
    char* DAT_004d4d80;
    char DAT_004d4d84[4];
    unsigned int DAT_004d4d88;
    unsigned char DAT_004d4d8c[4];
    unsigned int DAT_004d4d90;
    unsigned char DAT_004d4d94[4];
    unsigned int DAT_004d4d98;
    char DAT_004d4d9c[8];
    char* DAT_004d4da4;
    unsigned int DAT_004d4da8;
    char* DAT_004d4dac;
    char DAT_004d4db0[4];
    unsigned int DAT_004d4db4;
    unsigned char DAT_004d4db8[4];
    unsigned int DAT_004d4dbc;
    unsigned char DAT_004d4dc0[4];
    unsigned int DAT_004d4dc4;
    char DAT_004d4dc8[8];
    char* DAT_004d4dd0;
    char DAT_004d4dd4[4];
    char* DAT_004d4dd8;
    unsigned int DAT_004d4ddc[2];
    unsigned char DAT_004d4de4[4];
    unsigned int DAT_004d4de8;
    unsigned char DAT_004d4dec[4];
    unsigned int DAT_004d4df0;
    char DAT_004d4df4[8];
    char* DAT_004d4dfc;
    unsigned int DAT_004d4e00;
    char* DAT_004d4e04;
    unsigned int DAT_004d4e08[2];
    unsigned char DAT_004d4e10[4];
    unsigned int DAT_004d4e14;
    unsigned char DAT_004d4e18[4];
    unsigned int DAT_004d4e1c;
    char DAT_004d4e20[8];
    char* DAT_004d4e28;
    char DAT_004d4e2c[4];
    char* DAT_004d4e30;
    char DAT_004d4e34[4];
    unsigned int DAT_004d4e38;
    unsigned char DAT_004d4e3c[4];
    unsigned int DAT_004d4e40;
    unsigned char DAT_004d4e44[4];
    unsigned int DAT_004d4e48;
    char DAT_004d4e4c[8];
    char* DAT_004d4e54;
    unsigned int DAT_004d4e58;
    char* DAT_004d4e5c;
    char DAT_004d4e60[4];
    unsigned int DAT_004d4e64;
    unsigned char DAT_004d4e68[4];
    unsigned int DAT_004d4e6c;
    unsigned char DAT_004d4e70[4];
    unsigned int DAT_004d4e74;
    char DAT_004d4e78[8];
    char* DAT_004d4e80;
    char DAT_004d4e84[4];
    char* DAT_004d4e88;
    unsigned int DAT_004d4e8c[2];
    unsigned char DAT_004d4e94[4];
    unsigned int DAT_004d4e98;
    unsigned char DAT_004d4e9c[4];
    unsigned int DAT_004d4ea0;
    char DAT_004d4ea4[8];
    char* DAT_004d4eac;
    unsigned int DAT_004d4eb0;
    char* DAT_004d4eb4;
    void* DAT_004d4eb8;
    unsigned int DAT_004d4ebc;
    unsigned char DAT_004d4ec0[4];
    unsigned int DAT_004d4ec4;
    unsigned char DAT_004d4ec8[4];
    unsigned int DAT_004d4ecc;
    char DAT_004d4ed0[8];
    char* DAT_004d4ed8;
    char DAT_004d4edc[4];
    char* DAT_004d4ee0;
    char DAT_004d4ee4[4];
    unsigned int DAT_004d4ee8;
    unsigned char DAT_004d4eec[4];
    unsigned int DAT_004d4ef0;
    unsigned char DAT_004d4ef4[4];
    unsigned int DAT_004d4ef8;
    char DAT_004d4efc[8];
    char* DAT_004d4f04;
    char DAT_004d4f08[4];
    char* DAT_004d4f0c;
    char DAT_004d4f10[4];
    unsigned int DAT_004d4f14;
    unsigned char DAT_004d4f18[4];
    unsigned int DAT_004d4f1c;
    unsigned char DAT_004d4f20[4];
    unsigned int DAT_004d4f24;
    char DAT_004d4f28[8];
    char* DAT_004d4f30;
    char DAT_004d4f34[4];
    char* DAT_004d4f38;
    char DAT_004d4f3c[4];
    unsigned int DAT_004d4f40;
    unsigned char DAT_004d4f44[4];
    unsigned int DAT_004d4f48;
    unsigned char DAT_004d4f4c[4];
    unsigned int DAT_004d4f50;
    char DAT_004d4f54[8];
    char* DAT_004d4f5c;
    char DAT_004d4f60[4];
    char* DAT_004d4f64;
    unsigned int DAT_004d4f68[2];
    unsigned char DAT_004d4f70[4];
    unsigned int DAT_004d4f74;
    unsigned char DAT_004d4f78[4];
    unsigned int DAT_004d4f7c;
    char DAT_004d4f80[8];
    char* DAT_004d4f88;
    unsigned int DAT_004d4f8c;
    char* DAT_004d4f90;
    char DAT_004d4f94[4];
    unsigned int DAT_004d4f98;
    unsigned char DAT_004d4f9c[4];
    unsigned int DAT_004d4fa0;
    unsigned char DAT_004d4fa4[4];
    unsigned int DAT_004d4fa8;
    char DAT_004d4fac[8];
    char* DAT_004d4fb4;
    char DAT_004d4fb8[4];
    char* DAT_004d4fbc;
    char DAT_004d4fc0[4];
    unsigned int DAT_004d4fc4;
    unsigned char DAT_004d4fc8[4];
    unsigned int DAT_004d4fcc;
    unsigned char DAT_004d4fd0[4];
    unsigned int DAT_004d4fd4;
    char DAT_004d4fd8[8];
    char* DAT_004d4fe0;
    char DAT_004d4fe4[4];
    char* DAT_004d4fe8;
    char DAT_004d4fec[4];
    unsigned int DAT_004d4ff0;
    unsigned char DAT_004d4ff4[4];
    unsigned int DAT_004d4ff8;
    unsigned char DAT_004d4ffc[4];
    unsigned int DAT_004d5000;
    char DAT_004d5004[8];
    char* DAT_004d500c;
    char DAT_004d5010[4];
    char* DAT_004d5014;
    char DAT_004d5018[4];
    unsigned int DAT_004d501c;
    unsigned char DAT_004d5020[4];
    unsigned int DAT_004d5024;
    unsigned char DAT_004d5028[8];
    unsigned int DAT_004d5030[3];
    unsigned char DAT_004d503c[4];
    char DAT_004d5040[4];
    unsigned char DAT_004d5044[60];
    char DAT_004d5080[4];
    unsigned char DAT_004d5084[60];
    void* DAT_004d50c0[2];
    unsigned int DAT_004d50c8;
    unsigned char DAT_004d50cc[12];
    unsigned int DAT_004d50d8;
    unsigned char DAT_004d50dc[12];
    unsigned int DAT_004d50e8[13];
    unsigned char DAT_004d511c[4];
    unsigned int DAT_004d5120[13];
    unsigned char DAT_004d5154[12];
    char* DAT_004d5160[43];
    void* DAT_004d520c;
    unsigned int DAT_004d5210;
    unsigned char DAT_004d5214[4];
    void* DAT_004d5218;
    unsigned int DAT_004d521c[11];
    void* DAT_004d5248;
    unsigned char DAT_004d524c[12];
    unsigned int DAT_004d5258;
    unsigned char DAT_004d525c[8];
    unsigned int DAT_004d5264;
    unsigned char DAT_004d5268[8];
    unsigned int DAT_004d5270;
    unsigned char DAT_004d5274[8];
    unsigned int DAT_004d527c;
    unsigned char DAT_004d5280[8];
    unsigned int DAT_004d5288;
    unsigned char DAT_004d528c[8];
    unsigned int DAT_004d5294;
    unsigned char DAT_004d5298[4];
    unsigned int DAT_004d529c[2];
    unsigned char DAT_004d52a4[4];
    unsigned int DAT_004d52a8[2];
    unsigned char DAT_004d52b0[4];
    float DAT_004d52b4;
    unsigned int DAT_004d52b8[61];
    unsigned char DAT_004d53ac[4];
    unsigned int DAT_004d53b0[5];
    float DAT_004d53c4;
    unsigned int DAT_004d53c8[10];
    float DAT_004d53f0;
    unsigned int DAT_004d53f4[70];
    unsigned char DAT_004d550c[4];
} SWR_BLOCK(swr_own_stdMath_TanTable) __attribute__((aligned(16))) = {
    .stdMath_TanTable = {
        0, 0.000383f, 0.000767f, 0.00115f, 0.001534f, 0.001917f, 0.002301f, 0.002684f, 0.003068f,
        0.003451f, 0.003835f, 0.004218f, 0.004602f, 0.004985f, 0.005369f, 0.005752f, 0.006136f,
        0.00652f, 0.006903f, 0.007287f, 0.00767f, 0.008054f, 0.008437f, 0.008821f, 0.009204f,
        0.009588f, 0.009971f, 0.010355f, 0.010738f, 0.011122f, 0.011505f, 0.011889f, 0.012272f,
        0.012656f, 0.01304f, 0.013423f, 0.013807f, 0.01419f, 0.014574f, 0.014957f, 0.015341f,
        0.015725f, 0.016108f, 0.016492f, 0.016875f, 0.017259f, 0.017643f, 0.018026f, 0.01841f,
        0.018793f, 0.019177f, 0.019561f, 0.019944f, 0.020328f, 0.020712f, 0.021095f, 0.021479f,
        0.021863f, 0.022246f, 0.02263f, 0.023014f, 0.023397f, 0.023781f, 0.024165f, 0.024549f,
        0.024932f, 0.025316f, 0.0257f, 0.026084f, 0.026467f, 0.026851f, 0.027235f, 0.027619f,
        0.028002f, 0.028386f, 0.02877f, 0.029154f, 0.029538f, 0.029922f, 0.030305f, 0.030689f,
        0.031073f, 0.031457f, 0.031841f, 0.032225f, 0.032609f, 0.032993f, 0.033376f, 0.03376f,
        0.034144f, 0.034528f, 0.034912f, 0.035296f, 0.03568f, 0.036064f, 0.036448f, 0.036832f,
        0.037216f, 0.0376f, 0.037984f, 0.038368f, 0.038752f, 0.039136f, 0.039521f, 0.039905f,
        0.040289f, 0.040673f, 0.041057f, 0.041441f, 0.041825f, 0.04221f, 0.042594f, 0.042978f,
        0.043362f, 0.043746f, 0.044131f, 0.044515f, 0.044899f, 0.045283f, 0.045668f, 0.046052f,
        0.046436f, 0.046821f, 0.047205f, 0.047589f, 0.047974f, 0.048358f, 0.048742f, 0.049127f,
        0.049511f, 0.049896f, 0.05028f, 0.050665f, 0.051049f, 0.051434f, 0.051818f, 0.052203f,
        0.052587f, 0.052972f, 0.053356f, 0.053741f, 0.054126f, 0.05451f, 0.054895f, 0.05528f,
        0.055664f, 0.056049f, 0.056434f, 0.056818f, 0.057203f, 0.057588f, 0.057973f, 0.058357f,
        0.058742f, 0.059127f, 0.059512f, 0.059897f, 0.060282f, 0.060667f, 0.061051f, 0.061436f,
        0.061821f, 0.062206f, 0.062591f, 0.062976f, 0.063361f, 0.063746f, 0.064131f, 0.064516f,
        0.064902f, 0.065287f, 0.065672f, 0.066057f, 0.066442f, 0.066827f, 0.067213f, 0.067598f,
        0.067983f, 0.068368f, 0.068754f, 0.069139f, 0.069524f, 0.06991f, 0.070295f, 0.07068f,
        0.071066f, 0.071451f, 0.071837f, 0.072222f, 0.072608f, 0.072993f, 0.073379f, 0.073764f,
        0.07415f, 0.074536f, 0.074921f, 0.075307f, 0.075693f, 0.076078f, 0.076464f, 0.07685f,
        0.077236f, 0.077621f, 0.078007f, 0.078393f, 0.078779f, 0.079165f, 0.079551f, 0.079937f,
        0.080323f, 0.080709f, 0.081095f, 0.081481f, 0.081867f, 0.082253f, 0.082639f, 0.083025f,
        0.083411f, 0.083797f, 0.084183f, 0.08457f, 0.084956f, 0.085342f, 0.085729f, 0.086115f,
        0.086501f, 0.086888f, 0.087274f, 0.08766f, 0.088047f, 0.088433f, 0.08882f, 0.089206f,
        0.089593f, 0.08998f, 0.090366f, 0.090753f, 0.091139f, 0.091526f, 0.091913f, 0.0923f,
        0.092686f, 0.093073f, 0.09346f, 0.093847f, 0.094234f, 0.094621f, 0.095008f, 0.095395f,
        0.095782f, 0.096169f, 0.096556f, 0.096943f, 0.09733f, 0.097717f, 0.098104f, 0.098491f,
        0.098879f, 0.099266f, 0.099653f, 0.10004f, 0.100428f, 0.100815f, 0.101203f, 0.10159f,
        0.101978f, 0.102365f, 0.102753f, 0.10314f, 0.103528f, 0.103915f, 0.104303f, 0.104691f,
        0.105078f, 0.105466f, 0.105854f, 0.106242f, 0.10663f, 0.107017f, 0.107405f, 0.107793f,
        0.108181f, 0.108569f, 0.108957f, 0.109345f, 0.109733f, 0.110122f, 0.11051f, 0.110898f,
        0.111286f, 0.111674f, 0.112063f, 0.112451f, 0.112839f, 0.113228f, 0.113616f, 0.114005f,
        0.114393f, 0.114782f, 0.11517f, 0.115559f, 0.115947f, 0.116336f, 0.116725f, 0.117114f,
        0.117502f, 0.117891f, 0.11828f, 0.118669f, 0.119058f, 0.119447f, 0.119836f, 0.120225f,
        0.120614f, 0.121003f, 0.121392f, 0.121781f, 0.12217f, 0.12256f, 0.122949f, 0.123338f,
        0.123728f, 0.124117f, 0.124506f, 0.124896f, 0.125285f, 0.125675f, 0.126064f, 0.126454f,
        0.126844f, 0.127233f, 0.127623f, 0.128013f, 0.128403f, 0.128793f, 0.129182f, 0.129572f,
        0.129962f, 0.130352f, 0.130742f, 0.131132f, 0.131522f, 0.131913f, 0.132303f, 0.132693f,
        0.133083f, 0.133474f, 0.133864f, 0.134254f, 0.134645f, 0.135035f, 0.135426f, 0.135816f,
        0.136207f, 0.136597f, 0.136988f, 0.137379f, 0.13777f, 0.13816f, 0.138551f, 0.138942f,
        0.139333f, 0.139724f, 0.140115f, 0.140506f, 0.140897f, 0.141288f, 0.141679f, 0.142071f,
        0.142462f, 0.142853f, 0.143245f, 0.143636f, 0.144027f, 0.144419f, 0.14481f, 0.145202f,
        0.145594f, 0.145985f, 0.146377f, 0.146769f, 0.14716f, 0.147552f, 0.147944f, 0.148336f,
        0.148728f, 0.14912f, 0.149512f, 0.149904f, 0.150296f, 0.150688f, 0.151081f, 0.151473f,
        0.151865f, 0.152258f, 0.15265f, 0.153042f, 0.153435f, 0.153827f, 0.15422f, 0.154613f,
        0.155005f, 0.155398f, 0.155791f, 0.156184f, 0.156577f, 0.15697f, 0.157362f, 0.157756f,
        0.158149f, 0.158542f, 0.158935f, 0.159328f, 0.159721f, 0.160115f, 0.160508f, 0.160901f,
        0.161295f, 0.161688f, 0.162082f, 0.162475f, 0.162869f, 0.163263f, 0.163657f, 0.16405f,
        0.164444f, 0.164838f, 0.165232f, 0.165626f, 0.16602f, 0.166414f, 0.166808f, 0.167202f,
        0.167597f, 0.167991f, 0.168385f, 0.16878f, 0.169174f, 0.169569f, 0.169963f, 0.170358f,
        0.170752f, 0.171147f, 0.171542f, 0.171937f, 0.172332f, 0.172726f, 0.173121f, 0.173516f,
        0.173912f, 0.174307f, 0.174702f, 0.175097f, 0.175492f, 0.175888f, 0.176283f, 0.176678f,
        0.177074f, 0.17747f, 0.177865f, 0.178261f, 0.178656f, 0.179052f, 0.179448f, 0.179844f,
        0.18024f, 0.180636f, 0.181032f, 0.181428f, 0.181824f, 0.18222f, 0.182617f, 0.183013f,
        0.183409f, 0.183806f, 0.184202f, 0.184599f, 0.184995f, 0.185392f, 0.185789f, 0.186185f,
        0.186582f, 0.186979f, 0.187376f, 0.187773f, 0.18817f, 0.188567f, 0.188964f, 0.189362f,
        0.189759f, 0.190156f, 0.190554f, 0.190951f, 0.191348f, 0.191746f, 0.192144f, 0.192541f,
        0.192939f, 0.193337f, 0.193735f, 0.194133f, 0.194531f, 0.194929f, 0.195327f, 0.195725f,
        0.196123f, 0.196521f, 0.19692f, 0.197318f, 0.197717f, 0.198115f, 0.198514f, 0.198912f,
        0.199311f, 0.19971f, 0.200109f, 0.200508f, 0.200906f, 0.201305f, 0.201705f, 0.202104f,
        0.202503f, 0.202902f, 0.203301f, 0.203701f, 0.2041f, 0.2045f, 0.204899f, 0.205299f,
        0.205699f, 0.206098f, 0.206498f, 0.206898f, 0.207298f, 0.207698f, 0.208098f, 0.208498f,
        0.208898f, 0.209299f, 0.209699f, 0.210099f, 0.2105f, 0.2109f, 0.211301f, 0.211702f,
        0.212102f, 0.212503f, 0.212904f, 0.213305f, 0.213706f, 0.214107f, 0.214508f, 0.214909f,
        0.21531f, 0.215712f, 0.216113f, 0.216515f, 0.216916f, 0.217318f, 0.217719f, 0.218121f,
        0.218523f, 0.218925f, 0.219326f, 0.219728f, 0.22013f, 0.220533f, 0.220935f, 0.221337f,
        0.221739f, 0.222142f, 0.222544f, 0.222947f, 0.223349f, 0.223752f, 0.224155f, 0.224557f,
        0.22496f, 0.225363f, 0.225766f, 0.226169f, 0.226573f, 0.226976f, 0.227379f, 0.227782f,
        0.228186f, 0.228589f, 0.228993f, 0.229397f, 0.2298f, 0.230204f, 0.230608f, 0.231012f,
        0.231416f, 0.23182f, 0.232224f, 0.232628f, 0.233033f, 0.233437f, 0.233841f, 0.234246f,
        0.23465f, 0.235055f, 0.23546f, 0.235865f, 0.236269f, 0.236674f, 0.237079f, 0.237484f,
        0.23789f, 0.238295f, 0.2387f, 0.239106f, 0.239511f, 0.239917f, 0.240322f, 0.240728f,
        0.241134f, 0.241539f, 0.241945f, 0.242351f, 0.242757f, 0.243163f, 0.24357f, 0.243976f,
        0.244382f, 0.244789f, 0.245195f, 0.245602f, 0.246009f, 0.246415f, 0.246822f, 0.247229f,
        0.247636f, 0.248043f, 0.24845f, 0.248857f, 0.249265f, 0.249672f, 0.250079f, 0.250487f,
        0.250895f, 0.251302f, 0.25171f, 0.252118f, 0.252526f, 0.252934f, 0.253342f, 0.25375f,
        0.254158f, 0.254566f, 0.254975f, 0.255383f, 0.255792f, 0.2562f, 0.256609f, 0.257018f,
        0.257427f, 0.257836f, 0.258245f, 0.258654f, 0.259063f, 0.259472f, 0.259882f, 0.260291f,
        0.260701f, 0.26111f, 0.26152f, 0.26193f, 0.26234f, 0.26275f, 0.26316f, 0.26357f, 0.26398f,
        0.26439f, 0.2648f, 0.265211f, 0.265621f, 0.266032f, 0.266443f, 0.266853f, 0.267264f,
        0.267675f, 0.268086f, 0.268497f, 0.268908f, 0.26932f, 0.269731f, 0.270143f, 0.270554f,
        0.270966f, 0.271377f, 0.271789f, 0.272201f, 0.272613f, 0.273025f, 0.273437f, 0.273849f,
        0.274262f, 0.274674f, 0.275086f, 0.275499f, 0.275912f, 0.276324f, 0.276737f, 0.27715f,
        0.277563f, 0.277976f, 0.278389f, 0.278803f, 0.279216f, 0.279629f, 0.280043f, 0.280457f,
        0.28087f, 0.281284f, 0.281698f, 0.282112f, 0.282526f, 0.28294f, 0.283354f, 0.283769f,
        0.284183f, 0.284598f, 0.285012f, 0.285427f, 0.285842f, 0.286257f, 0.286672f, 0.287087f,
        0.287502f, 0.287917f, 0.288332f, 0.288748f, 0.289163f, 0.289579f, 0.289995f, 0.29041f,
        0.290826f, 0.291242f, 0.291658f, 0.292074f, 0.292491f, 0.292907f, 0.293324f, 0.29374f,
        0.294157f, 0.294573f, 0.29499f, 0.295407f, 0.295824f, 0.296241f, 0.296658f, 0.297076f,
        0.297493f, 0.297911f, 0.298328f, 0.298746f, 0.299164f, 0.299582f, 0.299999f, 0.300418f,
        0.300836f, 0.301254f, 0.301672f, 0.302091f, 0.302509f, 0.302928f, 0.303347f, 0.303766f,
        0.304184f, 0.304603f, 0.305023f, 0.305442f, 0.305861f, 0.306281f, 0.3067f, 0.30712f,
        0.307539f, 0.307959f, 0.308379f, 0.308799f, 0.309219f, 0.309639f, 0.31006f, 0.31048f,
        0.310901f, 0.311321f, 0.311742f, 0.312163f, 0.312584f, 0.313005f, 0.313426f, 0.313847f,
        0.314268f, 0.31469f, 0.315111f, 0.315533f, 0.315955f, 0.316377f, 0.316799f, 0.317221f,
        0.317643f, 0.318065f, 0.318487f, 0.31891f, 0.319332f, 0.319755f, 0.320178f, 0.320601f,
        0.321023f, 0.321447f, 0.32187f, 0.322293f, 0.322716f, 0.32314f, 0.323563f, 0.323987f,
        0.324411f, 0.324835f, 0.325259f, 0.325683f, 0.326107f, 0.326532f, 0.326956f, 0.327381f,
        0.327805f, 0.32823f, 0.328655f, 0.32908f, 0.329505f, 0.32993f, 0.330355f, 0.330781f,
        0.331206f, 0.331632f, 0.332058f, 0.332483f, 0.332909f, 0.333335f, 0.333762f, 0.334188f,
        0.334614f, 0.335041f, 0.335467f, 0.335894f, 0.336321f, 0.336748f, 0.337175f, 0.337602f,
        0.338029f, 0.338457f, 0.338884f, 0.339312f, 0.339739f, 0.340167f, 0.340595f, 0.341023f,
        0.341451f, 0.34188f, 0.342308f, 0.342736f, 0.343165f, 0.343594f, 0.344023f, 0.344452f,
        0.344881f, 0.34531f, 0.345739f, 0.346168f, 0.346598f, 0.347028f, 0.347457f, 0.347887f,
        0.348317f, 0.348747f, 0.349177f, 0.349608f, 0.350038f, 0.350469f, 0.350899f, 0.35133f,
        0.351761f, 0.352192f, 0.352623f, 0.353054f, 0.353486f, 0.353917f, 0.354349f, 0.35478f,
        0.355212f, 0.355644f, 0.356076f, 0.356508f, 0.356941f, 0.357373f, 0.357806f, 0.358238f,
        0.358671f, 0.359104f, 0.359537f, 0.35997f, 0.360403f, 0.360837f, 0.36127f, 0.361704f,
        0.362138f, 0.362571f, 0.363005f, 0.363439f, 0.363874f, 0.364308f, 0.364742f, 0.365177f,
        0.365612f, 0.366047f, 0.366482f, 0.366917f, 0.367352f, 0.367787f, 0.368223f, 0.368658f,
        0.369094f, 0.36953f, 0.369965f, 0.370402f, 0.370838f, 0.371274f, 0.37171f, 0.372147f,
        0.372584f, 0.37302f, 0.373457f, 0.373894f, 0.374332f, 0.374769f, 0.375206f, 0.375644f,
        0.376081f, 0.376519f, 0.376957f, 0.377395f, 0.377833f, 0.378272f, 0.37871f, 0.379149f,
        0.379587f, 0.380026f, 0.380465f, 0.380904f, 0.381343f, 0.381783f, 0.382222f, 0.382662f,
        0.383102f, 0.383541f, 0.383981f, 0.384421f, 0.384862f, 0.385302f, 0.385743f, 0.386183f,
        0.386624f, 0.387065f, 0.387506f, 0.387947f, 0.388388f, 0.38883f, 0.389271f, 0.389713f,
        0.390155f, 0.390597f, 0.391039f, 0.391481f, 0.391923f, 0.392366f, 0.392808f, 0.393251f,
        0.393694f, 0.394137f, 0.39458f, 0.395023f, 0.395467f, 0.39591f, 0.396354f, 0.396798f,
        0.397242f, 0.397686f, 0.39813f, 0.398574f, 0.399019f, 0.399463f, 0.399908f, 0.400353f,
        0.400798f, 0.401243f, 0.401689f, 0.402134f, 0.40258f, 0.403025f, 0.403471f, 0.403917f,
        0.404363f, 0.40481f, 0.405256f, 0.405703f, 0.406149f, 0.406596f, 0.407043f, 0.40749f,
        0.407937f, 0.408385f, 0.408832f, 0.40928f, 0.409728f, 0.410176f, 0.410624f, 0.411072f,
        0.41152f, 0.411969f, 0.412418f, 0.412866f, 0.413315f, 0.413764f, 0.414214f, 0.414663f,
        0.415112f, 0.415562f, 0.416012f, 0.416462f, 0.416912f, 0.417362f, 0.417812f, 0.418263f,
        0.418714f, 0.419164f, 0.419615f, 0.420066f, 0.420518f, 0.420969f, 0.421421f, 0.421872f,
        0.422324f, 0.422776f, 0.423228f, 0.42368f, 0.424133f, 0.424585f, 0.425038f, 0.425491f,
        0.425944f, 0.426397f, 0.42685f, 0.427304f, 0.427757f, 0.428211f, 0.428665f, 0.429119f,
        0.429573f, 0.430028f, 0.430482f, 0.430937f, 0.431392f, 0.431847f, 0.432302f, 0.432757f,
        0.433212f, 0.433668f, 0.434123f, 0.434579f, 0.435035f, 0.435491f, 0.435948f, 0.436404f,
        0.436861f, 0.437318f, 0.437774f, 0.438232f, 0.438689f, 0.439146f, 0.439604f, 0.440061f,
        0.440519f, 0.440977f, 0.441435f, 0.441894f, 0.442352f, 0.442811f, 0.443269f, 0.443728f,
        0.444187f, 0.444647f, 0.445106f, 0.445566f, 0.446025f, 0.446485f, 0.446945f, 0.447405f,
        0.447866f, 0.448326f, 0.448787f, 0.449248f, 0.449709f, 0.45017f, 0.450631f, 0.451093f,
        0.451554f, 0.452016f, 0.452478f, 0.45294f, 0.453402f, 0.453865f, 0.454327f, 0.45479f,
        0.455253f, 0.455716f, 0.456179f, 0.456643f, 0.457106f, 0.45757f, 0.458034f, 0.458498f,
        0.458962f, 0.459426f, 0.459891f, 0.460355f, 0.46082f, 0.461285f, 0.46175f, 0.462216f,
        0.462681f, 0.463147f, 0.463613f, 0.464079f, 0.464545f, 0.465011f, 0.465478f, 0.465945f,
        0.466411f, 0.466878f, 0.467346f, 0.467813f, 0.46828f, 0.468748f, 0.469216f, 0.469684f,
        0.470152f, 0.47062f, 0.471089f, 0.471558f, 0.472027f, 0.472496f, 0.472965f, 0.473434f,
        0.473904f, 0.474373f, 0.474843f, 0.475313f, 0.475784f, 0.476254f, 0.476724f, 0.477195f,
        0.477666f, 0.478137f, 0.478608f, 0.47908f, 0.479551f, 0.480023f, 0.480495f, 0.480967f,
        0.48144f, 0.481912f, 0.482385f, 0.482858f, 0.483331f, 0.483804f, 0.484277f, 0.484751f,
        0.485224f, 0.485698f, 0.486172f, 0.486646f, 0.487121f, 0.487595f, 0.48807f, 0.488545f,
        0.48902f, 0.489496f, 0.489971f, 0.490447f, 0.490922f, 0.491398f, 0.491875f, 0.492351f,
        0.492828f, 0.493304f, 0.493781f, 0.494258f, 0.494736f, 0.495213f, 0.495691f, 0.496168f,
        0.496646f, 0.497125f, 0.497603f, 0.498082f, 0.49856f, 0.499039f, 0.499518f, 0.499998f,
        0.500477f, 0.500957f, 0.501437f, 0.501917f, 0.502397f, 0.502877f, 0.503358f, 0.503838f,
        0.504319f, 0.5048f, 0.505282f, 0.505763f, 0.506245f, 0.506727f, 0.507209f, 0.507691f,
        0.508174f, 0.508656f, 0.509139f, 0.509622f, 0.510105f, 0.510589f, 0.511072f, 0.511556f,
        0.51204f, 0.512524f, 0.513008f, 0.513493f, 0.513978f, 0.514462f, 0.514948f, 0.515433f,
        0.515918f, 0.516404f, 0.51689f, 0.517376f, 0.517862f, 0.518349f, 0.518835f, 0.519322f,
        0.519809f, 0.520296f, 0.520784f, 0.521271f, 0.521759f, 0.522247f, 0.522735f, 0.523224f,
        0.523712f, 0.524201f, 0.52469f, 0.525179f, 0.525669f, 0.526158f, 0.526648f, 0.527138f,
        0.527628f, 0.528118f, 0.528609f, 0.5291f, 0.529591f, 0.530082f, 0.530573f, 0.531065f,
        0.531556f, 0.532048f, 0.53254f, 0.533033f, 0.533525f, 0.534018f, 0.534511f, 0.535004f,
        0.535498f, 0.535991f, 0.536485f, 0.536979f, 0.537473f, 0.537967f, 0.538462f, 0.538957f,
        0.539452f, 0.539947f, 0.540442f, 0.540938f, 0.541434f, 0.54193f, 0.542426f, 0.542923f,
        0.543419f, 0.543916f, 0.544413f, 0.54491f, 0.545408f, 0.545906f, 0.546403f, 0.546901f,
        0.5474f, 0.547898f, 0.548397f, 0.548896f, 0.549395f, 0.549894f, 0.550394f, 0.550894f,
        0.551394f, 0.551894f, 0.552394f, 0.552895f, 0.553396f, 0.553897f, 0.554398f, 0.5549f,
        0.555401f, 0.555903f, 0.556405f, 0.556908f, 0.55741f, 0.557913f, 0.558416f, 0.558919f,
        0.559423f, 0.559926f, 0.56043f, 0.560934f, 0.561438f, 0.561943f, 0.562447f, 0.562952f,
        0.563458f, 0.563963f, 0.564468f, 0.564974f, 0.56548f, 0.565987f, 0.566493f, 0.567f,
        0.567507f, 0.568014f, 0.568521f, 0.569029f, 0.569536f, 0.570044f, 0.570553f, 0.571061f,
        0.57157f, 0.572079f, 0.572588f, 0.573097f, 0.573607f, 0.574116f, 0.574626f, 0.575137f,
        0.575647f, 0.576158f, 0.576669f, 0.57718f, 0.577691f, 0.578203f, 0.578715f, 0.579227f,
        0.579739f, 0.580251f, 0.580764f, 0.581277f, 0.58179f, 0.582304f, 0.582817f, 0.583331f,
        0.583845f, 0.58436f, 0.584874f, 0.585389f, 0.585904f, 0.586419f, 0.586935f, 0.587451f,
        0.587966f, 0.588483f, 0.588999f, 0.589516f, 0.590033f, 0.59055f, 0.591067f, 0.591585f,
        0.592103f, 0.592621f, 0.593139f, 0.593657f, 0.594176f, 0.594695f, 0.595214f, 0.595734f,
        0.596254f, 0.596774f, 0.597294f, 0.597814f, 0.598335f, 0.598856f, 0.599377f, 0.599898f,
        0.60042f, 0.600942f, 0.601464f, 0.601986f, 0.602509f, 0.603032f, 0.603555f, 0.604078f,
        0.604602f, 0.605125f, 0.605649f, 0.606174f, 0.606698f, 0.607223f, 0.607748f, 0.608273f,
        0.608799f, 0.609325f, 0.609851f, 0.610377f, 0.610903f, 0.61143f, 0.611957f, 0.612484f,
        0.613012f, 0.61354f, 0.614067f, 0.614596f, 0.615124f, 0.615653f, 0.616182f, 0.616711f,
        0.617241f, 0.61777f, 0.6183f, 0.618831f, 0.619361f, 0.619892f, 0.620423f, 0.620954f,
        0.621485f, 0.622017f, 0.622549f, 0.623081f, 0.623614f, 0.624147f, 0.62468f, 0.625213f,
        0.625747f, 0.62628f, 0.626814f, 0.627349f, 0.627883f, 0.628418f, 0.628953f, 0.629488f,
        0.630024f, 0.63056f, 0.631096f, 0.631632f, 0.632169f, 0.632706f, 0.633243f, 0.63378f,
        0.634318f, 0.634856f, 0.635394f, 0.635933f, 0.636471f, 0.63701f, 0.63755f, 0.638089f,
        0.638629f, 0.639169f, 0.639709f, 0.64025f, 0.640791f, 0.641332f, 0.641873f, 0.642415f,
        0.642957f, 0.643499f, 0.644041f, 0.644584f, 0.645127f, 0.64567f, 0.646214f, 0.646757f,
        0.647301f, 0.647846f, 0.64839f, 0.648935f, 0.64948f, 0.650026f, 0.650571f, 0.651117f,
        0.651663f, 0.65221f, 0.652757f, 0.653304f, 0.653851f, 0.654399f, 0.654947f, 0.655495f,
        0.656043f, 0.656592f, 0.657141f, 0.65769f, 0.658239f, 0.658789f, 0.659339f, 0.65989f,
        0.66044f, 0.660991f, 0.661542f, 0.662094f, 0.662646f, 0.663198f, 0.66375f, 0.664303f,
        0.664855f, 0.665409f, 0.665962f, 0.666516f, 0.66707f, 0.667624f, 0.668179f, 0.668733f,
        0.669289f, 0.669844f, 0.6704f, 0.670956f, 0.671512f, 0.672069f, 0.672625f, 0.673183f,
        0.67374f, 0.674298f, 0.674856f, 0.675414f, 0.675973f, 0.676531f, 0.677091f, 0.67765f,
        0.67821f, 0.67877f, 0.67933f, 0.679891f, 0.680452f, 0.681013f, 0.681574f, 0.682136f,
        0.682698f, 0.683261f, 0.683823f, 0.684386f, 0.68495f, 0.685513f, 0.686077f, 0.686641f,
        0.687206f, 0.68777f, 0.688335f, 0.688901f, 0.689466f, 0.690032f, 0.690599f, 0.691165f,
        0.691732f, 0.692299f, 0.692867f, 0.693434f, 0.694002f, 0.694571f, 0.695139f, 0.695708f,
        0.696278f, 0.696847f, 0.697417f, 0.697987f, 0.698558f, 0.699129f, 0.6997f, 0.700271f,
        0.700843f, 0.701415f, 0.701987f, 0.70256f, 0.703133f, 0.703706f, 0.704279f, 0.704853f,
        0.705427f, 0.706002f, 0.706577f, 0.707152f, 0.707727f, 0.708303f, 0.708879f, 0.709455f,
        0.710032f, 0.710609f, 0.711186f, 0.711764f, 0.712342f, 0.71292f, 0.713499f, 0.714078f,
        0.714657f, 0.715236f, 0.715816f, 0.716396f, 0.716977f, 0.717558f, 0.718139f, 0.71872f,
        0.719302f, 0.719884f, 0.720466f, 0.721049f, 0.721632f, 0.722216f, 0.722799f, 0.723383f,
        0.723968f, 0.724552f, 0.725137f, 0.725723f, 0.726308f, 0.726894f, 0.72748f, 0.728067f,
        0.728654f, 0.729241f, 0.729829f, 0.730417f, 0.731005f, 0.731594f, 0.732183f, 0.732772f,
        0.733361f, 0.733951f, 0.734541f, 0.735132f, 0.735723f, 0.736314f, 0.736906f, 0.737498f,
        0.73809f, 0.738683f, 0.739275f, 0.739869f, 0.740462f, 0.741056f, 0.74165f, 0.742245f,
        0.74284f, 0.743435f, 0.744031f, 0.744627f, 0.745223f, 0.74582f, 0.746417f, 0.747014f,
        0.747612f, 0.74821f, 0.748808f, 0.749407f, 0.750006f, 0.750605f, 0.751205f, 0.751805f,
        0.752406f, 0.753006f, 0.753607f, 0.754209f, 0.754811f, 0.755413f, 0.756015f, 0.756618f,
        0.757221f, 0.757825f, 0.758429f, 0.759033f, 0.759638f, 0.760243f, 0.760848f, 0.761454f,
        0.76206f, 0.762666f, 0.763273f, 0.76388f, 0.764487f, 0.765095f, 0.765703f, 0.766312f,
        0.766921f, 0.76753f, 0.76814f, 0.76875f, 0.76936f, 0.769971f, 0.770582f, 0.771193f,
        0.771805f, 0.772417f, 0.773029f, 0.773642f, 0.774255f, 0.774869f, 0.775483f, 0.776097f,
        0.776712f, 0.777327f, 0.777942f, 0.778558f, 0.779174f, 0.779791f, 0.780408f, 0.781025f,
        0.781642f, 0.78226f, 0.782879f, 0.783498f, 0.784117f, 0.784736f, 0.785356f, 0.785976f,
        0.786597f, 0.787218f, 0.787839f, 0.788461f, 0.789083f, 0.789705f, 0.790328f, 0.790951f,
        0.791575f, 0.792199f, 0.792823f, 0.793448f, 0.794073f, 0.794699f, 0.795325f, 0.795951f,
        0.796577f, 0.797204f, 0.797832f, 0.79846f, 0.799088f, 0.799716f, 0.800345f, 0.800975f,
        0.801604f, 0.802235f, 0.802865f, 0.803496f, 0.804127f, 0.804759f, 0.805391f, 0.806023f,
        0.806656f, 0.807289f, 0.807923f, 0.808557f, 0.809192f, 0.809826f, 0.810462f, 0.811097f,
        0.811733f, 0.812369f, 0.813006f, 0.813643f, 0.814281f, 0.814919f, 0.815557f, 0.816196f,
        0.816835f, 0.817475f, 0.818115f, 0.818755f, 0.819396f, 0.820037f, 0.820679f, 0.821321f,
        0.821963f, 0.822606f, 0.823249f, 0.823893f, 0.824537f, 0.825181f, 0.825826f, 0.826471f,
        0.827117f, 0.827763f, 0.828409f, 0.829056f, 0.829704f, 0.830351f, 0.830999f, 0.831648f,
        0.832297f, 0.832946f, 0.833596f, 0.834246f, 0.834897f, 0.835548f, 0.836199f, 0.836851f,
        0.837503f, 0.838156f, 0.838809f, 0.839463f, 0.840117f, 0.840771f, 0.841426f, 0.842081f,
        0.842737f, 0.843393f, 0.844049f, 0.844706f, 0.845364f, 0.846021f, 0.846679f, 0.847338f,
        0.847997f, 0.848657f, 0.849317f, 0.849977f, 0.850638f, 0.851299f, 0.85196f, 0.852623f,
        0.853285f, 0.853948f, 0.854611f, 0.855275f, 0.855939f, 0.856604f, 0.857269f, 0.857935f,
        0.858601f, 0.859267f, 0.859934f, 0.860601f, 0.861269f, 0.861937f, 0.862606f, 0.863275f,
        0.863944f, 0.864614f, 0.865285f, 0.865956f, 0.866627f, 0.867299f, 0.867971f, 0.868644f,
        0.869317f, 0.86999f, 0.870664f, 0.871339f, 0.872013f, 0.872689f, 0.873365f, 0.874041f,
        0.874717f, 0.875395f, 0.876072f, 0.87675f, 0.877429f, 0.878108f, 0.878787f, 0.879467f,
        0.880147f, 0.880828f, 0.881509f, 0.882191f, 0.882873f, 0.883556f, 0.884239f, 0.884923f,
        0.885607f, 0.886291f, 0.886976f, 0.887662f, 0.888348f, 0.889034f, 0.889721f, 0.890408f,
        0.891096f, 0.891784f, 0.892473f, 0.893162f, 0.893852f, 0.894542f, 0.895232f, 0.895923f,
        0.896615f, 0.897307f, 0.898f, 0.898693f, 0.899386f, 0.90008f, 0.900774f, 0.901469f,
        0.902165f, 0.902861f, 0.903557f, 0.904254f, 0.904951f, 0.905649f, 0.906347f, 0.907046f,
        0.907745f, 0.908445f, 0.909145f, 0.909846f, 0.910547f, 0.911249f, 0.911951f, 0.912654f,
        0.913357f, 0.91406f, 0.914765f, 0.915469f, 0.916174f, 0.91688f, 0.917586f, 0.918293f,
        0.919f, 0.919708f, 0.920416f, 0.921124f, 0.921833f, 0.922543f, 0.923253f, 0.923964f,
        0.924675f, 0.925387f, 0.926099f, 0.926811f, 0.927525f, 0.928238f, 0.928952f, 0.929667f,
        0.930382f, 0.931098f, 0.931814f, 0.932531f, 0.933248f, 0.933966f, 0.934684f, 0.935403f,
        0.936122f, 0.936842f, 0.937562f, 0.938283f, 0.939005f, 0.939727f, 0.940449f, 0.941172f,
        0.941895f, 0.942619f, 0.943344f, 0.944069f, 0.944794f, 0.945521f, 0.946247f, 0.946974f,
        0.947702f, 0.94843f, 0.949159f, 0.949888f, 0.950618f, 0.951348f, 0.952079f, 0.95281f,
        0.953542f, 0.954275f, 0.955008f, 0.955741f, 0.956475f, 0.95721f, 0.957945f, 0.958681f,
        0.959417f, 0.960154f, 0.960891f, 0.961629f, 0.962367f, 0.963106f, 0.963846f, 0.964586f,
        0.965326f, 0.966068f, 0.966809f, 0.967551f, 0.968294f, 0.969038f, 0.969781f, 0.970526f,
        0.971271f, 0.972016f, 0.972763f, 0.973509f, 0.974256f, 0.975004f, 0.975753f, 0.976501f,
        0.977251f, 0.978001f, 0.978752f, 0.979503f, 0.980254f, 0.981007f, 0.98176f, 0.982513f,
        0.983267f, 0.984021f, 0.984777f, 0.985532f, 0.986289f, 0.987045f, 0.987803f, 0.988561f,
        0.989319f, 0.990078f, 0.990838f, 0.991598f, 0.992359f, 0.993121f, 0.993883f, 0.994645f,
        0.995409f, 0.996172f, 0.996937f, 0.997702f, 0.998467f, 0.999233f, 1.0f, 1.000767f,
        1.001535f, 1.002304f, 1.003073f, 1.003842f, 1.004612f, 1.005383f, 1.006155f, 1.006927f,
        1.007699f, 1.008473f, 1.009246f, 1.010021f, 1.010796f, 1.011571f, 1.012348f, 1.013125f,
        1.013902f, 1.01468f, 1.015459f, 1.016238f, 1.017018f, 1.017798f, 1.018579f, 1.019361f,
        1.020143f, 1.020926f, 1.02171f, 1.022494f, 1.023278f, 1.024064f, 1.02485f, 1.025636f,
        1.026424f, 1.027211f, 1.028f, 1.028789f, 1.029579f, 1.030369f, 1.03116f, 1.031952f,
        1.032744f, 1.033537f, 1.03433f, 1.035124f, 1.035919f, 1.036714f, 1.03751f, 1.038307f,
        1.039104f, 1.039902f, 1.0407f, 1.0415f, 1.042299f, 1.0431f, 1.043901f, 1.044703f,
        1.045505f, 1.046308f, 1.047112f, 1.047916f, 1.048721f, 1.049527f, 1.050333f, 1.05114f,
        1.051947f, 1.052755f, 1.053564f, 1.054374f, 1.055184f, 1.055995f, 1.056806f, 1.057618f,
        1.058431f, 1.059245f, 1.060059f, 1.060873f, 1.061689f, 1.062505f, 1.063322f, 1.064139f,
        1.064957f, 1.065776f, 1.066595f, 1.067416f, 1.068236f, 1.069058f, 1.06988f, 1.070703f,
        1.071526f, 1.07235f, 1.073175f, 1.074001f, 1.074827f, 1.075654f, 1.076481f, 1.077309f,
        1.078138f, 1.078968f, 1.079798f, 1.080629f, 1.081461f, 1.082293f, 1.083126f, 1.08396f,
        1.084795f, 1.08563f, 1.086466f, 1.087302f, 1.088139f, 1.088977f, 1.089816f, 1.090655f,
        1.091495f, 1.092336f, 1.093177f, 1.094019f, 1.094862f, 1.095706f, 1.09655f, 1.097395f,
        1.098241f, 1.099087f, 1.099934f, 1.100782f, 1.101631f, 1.10248f, 1.10333f, 1.104181f,
        1.105032f, 1.105884f, 1.106737f, 1.107591f, 1.108445f, 1.1093f, 1.110156f, 1.111012f,
        1.111869f, 1.112727f, 1.113586f, 1.114446f, 1.115306f, 1.116167f, 1.117028f, 1.117891f,
        1.118754f, 1.119618f, 1.120482f, 1.121347f, 1.122214f, 1.12308f, 1.123948f, 1.124816f,
        1.125685f, 1.126555f, 1.127426f, 1.128297f, 1.129169f, 1.130042f, 1.130916f, 1.13179f,
        1.132665f, 1.133541f, 1.134418f, 1.135295f, 1.136173f, 1.137052f, 1.137932f, 1.138812f,
        1.139693f, 1.140575f, 1.141458f, 1.142342f, 1.143226f, 1.144111f, 1.144997f, 1.145884f,
        1.146771f, 1.147659f, 1.148548f, 1.149438f, 1.150329f, 1.15122f, 1.152112f, 1.153005f,
        1.153899f, 1.154793f, 1.155689f, 1.156585f, 1.157482f, 1.158379f, 1.159278f, 1.160177f,
        1.161077f, 1.161978f, 1.16288f, 1.163782f, 1.164686f, 1.16559f, 1.166495f, 1.1674f,
        1.168307f, 1.169214f, 1.170122f, 1.171031f, 1.171941f, 1.172852f, 1.173763f, 1.174675f,
        1.175589f, 1.176502f, 1.177417f, 1.178333f, 1.179249f, 1.180166f, 1.181084f, 1.182003f,
        1.182923f, 1.183843f, 1.184765f, 1.185687f, 1.18661f, 1.187534f, 1.188459f, 1.189384f,
        1.190311f, 1.191238f, 1.192166f, 1.193095f, 1.194025f, 1.194956f, 1.195887f, 1.196819f,
        1.197753f, 1.198687f, 1.199622f, 1.200558f, 1.201494f, 1.202432f, 1.20337f, 1.204309f,
        1.20525f, 1.206191f, 1.207132f, 1.208075f, 1.209019f, 1.209963f, 1.210909f, 1.211855f,
        1.212802f, 1.21375f, 1.214699f, 1.215649f, 1.216599f, 1.217551f, 1.218503f, 1.219457f,
        1.220411f, 1.221366f, 1.222322f, 1.223279f, 1.224237f, 1.225196f, 1.226155f, 1.227116f,
        1.228077f, 1.229039f, 1.230003f, 1.230967f, 1.231932f, 1.232898f, 1.233865f, 1.234832f,
        1.235801f, 1.236771f, 1.237741f, 1.238713f, 1.239685f, 1.240659f, 1.241633f, 1.242608f,
        1.243584f, 1.244561f, 1.245539f, 1.246518f, 1.247498f, 1.248479f, 1.24946f, 1.250443f,
        1.251427f, 1.252411f, 1.253397f, 1.254383f, 1.25537f, 1.256359f, 1.257348f, 1.258338f,
        1.25933f, 1.260322f, 1.261315f, 1.262309f, 1.263304f, 1.2643f, 1.265297f, 1.266295f,
        1.267294f, 1.268294f, 1.269295f, 1.270296f, 1.271299f, 1.272303f, 1.273308f, 1.274314f,
        1.27532f, 1.276328f, 1.277337f, 1.278346f, 1.279357f, 1.280369f, 1.281381f, 1.282395f,
        1.28341f, 1.284425f, 1.285442f, 1.28646f, 1.287478f, 1.288498f, 1.289519f, 1.290541f,
        1.291563f, 1.292587f, 1.293612f, 1.294637f, 1.295664f, 1.296692f, 1.297721f, 1.298751f,
        1.299782f, 1.300813f, 1.301846f, 1.30288f, 1.303915f, 1.304951f, 1.305988f, 1.307027f,
        1.308066f, 1.309106f, 1.310147f, 1.311189f, 1.312233f, 1.313277f, 1.314323f, 1.315369f,
        1.316417f, 1.317465f, 1.318515f, 1.319566f, 1.320617f, 1.32167f, 1.322724f, 1.323779f,
        1.324835f, 1.325892f, 1.326951f, 1.32801f, 1.32907f, 1.330132f, 1.331194f, 1.332258f,
        1.333323f, 1.334388f, 1.335455f, 1.336523f, 1.337592f, 1.338662f, 1.339734f, 1.340806f,
        1.34188f, 1.342954f, 1.34403f, 1.345107f, 1.346185f, 1.347264f, 1.348344f, 1.349425f,
        1.350507f, 1.351591f, 1.352676f, 1.353761f, 1.354848f, 1.355936f, 1.357025f, 1.358116f,
        1.359207f, 1.3603f, 1.361393f, 1.362488f, 1.363584f, 1.364681f, 1.365779f, 1.366879f,
        1.367979f, 1.369081f, 1.370184f, 1.371288f, 1.372393f, 1.3735f, 1.374607f, 1.375716f,
        1.376826f, 1.377937f, 1.379049f, 1.380163f, 1.381277f, 1.382393f, 1.38351f, 1.384628f,
        1.385747f, 1.386868f, 1.38799f, 1.389112f, 1.390237f, 1.391362f, 1.392488f, 1.393616f,
        1.394745f, 1.395875f, 1.397006f, 1.398139f, 1.399273f, 1.400408f, 1.401544f, 1.402681f,
        1.40382f, 1.40496f, 1.406101f, 1.407243f, 1.408387f, 1.409532f, 1.410678f, 1.411825f,
        1.412973f, 1.414123f, 1.415274f, 1.416426f, 1.41758f, 1.418735f, 1.419891f, 1.421048f,
        1.422207f, 1.423366f, 1.424527f, 1.42569f, 1.426853f, 1.428018f, 1.429185f, 1.430352f,
        1.431521f, 1.432691f, 1.433862f, 1.435035f, 1.436208f, 1.437384f, 1.43856f, 1.439738f,
        1.440917f, 1.442097f, 1.443279f, 1.444462f, 1.445646f, 1.446832f, 1.448019f, 1.449207f,
        1.450397f, 1.451588f, 1.45278f, 1.453973f, 1.455168f, 1.456364f, 1.457562f, 1.458761f,
        1.459961f, 1.461163f, 1.462366f, 1.46357f, 1.464776f, 1.465983f, 1.467191f, 1.468401f,
        1.469612f, 1.470824f, 1.472038f, 1.473253f, 1.47447f, 1.475688f, 1.476907f, 1.478128f,
        1.47935f, 1.480573f, 1.481798f, 1.483024f, 1.484252f, 1.485481f, 1.486711f, 1.487943f,
        1.489176f, 1.490411f, 1.491647f, 1.492885f, 1.494124f, 1.495364f, 1.496606f, 1.497849f,
        1.499093f, 1.500339f, 1.501587f, 1.502836f, 1.504086f, 1.505338f, 1.506591f, 1.507846f,
        1.509102f, 1.51036f, 1.511619f, 1.512879f, 1.514141f, 1.515405f, 1.516669f, 1.517936f,
        1.519204f, 1.520473f, 1.521744f, 1.523016f, 1.52429f, 1.525565f, 1.526842f, 1.52812f,
        1.5294f, 1.530681f, 1.531964f, 1.533248f, 1.534534f, 1.535821f, 1.53711f, 1.538401f,
        1.539692f, 1.540986f, 1.542281f, 1.543577f, 1.544875f, 1.546175f, 1.547476f, 1.548778f,
        1.550083f, 1.551388f, 1.552696f, 1.554004f, 1.555315f, 1.556627f, 1.55794f, 1.559255f,
        1.560572f, 1.56189f, 1.56321f, 1.564531f, 1.565854f, 1.567179f, 1.568505f, 1.569833f,
        1.571162f, 1.572493f, 1.573826f, 1.57516f, 1.576496f, 1.577833f, 1.579172f, 1.580513f,
        1.581855f, 1.583199f, 1.584545f, 1.585892f, 1.587241f, 1.588591f, 1.589943f, 1.591297f,
        1.592653f, 1.59401f, 1.595368f, 1.596729f, 1.598091f, 1.599455f, 1.60082f, 1.602187f,
        1.603556f, 1.604926f, 1.606298f, 1.607672f, 1.609048f, 1.610425f, 1.611804f, 1.613185f,
        1.614567f, 1.615951f, 1.617337f, 1.618724f, 1.620114f, 1.621504f, 1.622897f, 1.624292f,
        1.625688f, 1.627086f, 1.628485f, 1.629887f, 1.63129f, 1.632695f, 1.634101f, 1.63551f,
        1.63692f, 1.638332f, 1.639746f, 1.641161f, 1.642578f, 1.643998f, 1.645418f, 1.646841f,
        1.648266f, 1.649692f, 1.65112f, 1.65255f, 1.653981f, 1.655415f, 1.65685f, 1.658287f,
        1.659726f, 1.661167f, 1.66261f, 1.664054f, 1.665501f, 1.666949f, 1.668399f, 1.669851f,
        1.671305f, 1.67276f, 1.674218f, 1.675677f, 1.677138f, 1.678602f, 1.680067f, 1.681533f,
        1.683002f, 1.684473f, 1.685946f, 1.68742f, 1.688896f, 1.690375f, 1.691855f, 1.693337f,
        1.694821f, 1.696307f, 1.697795f, 1.699285f, 1.700777f, 1.702271f, 1.703767f, 1.705264f,
        1.706764f, 1.708265f, 1.709769f, 1.711275f, 1.712782f, 1.714292f, 1.715803f, 1.717317f,
        1.718832f, 1.72035f, 1.721869f, 1.723391f, 1.724914f, 1.72644f, 1.727967f, 1.729497f,
        1.731028f, 1.732562f, 1.734098f, 1.735635f, 1.737175f, 1.738717f, 1.740261f, 1.741807f,
        1.743355f, 1.744905f, 1.746457f, 1.748011f, 1.749568f, 1.751126f, 1.752687f, 1.754249f,
        1.755814f, 1.757381f, 1.75895f, 1.760521f, 1.762094f, 1.763669f, 1.765247f, 1.766826f,
        1.768408f, 1.769992f, 1.771578f, 1.773166f, 1.774756f, 1.776349f, 1.777943f, 1.77954f,
        1.781139f, 1.782741f, 1.784344f, 1.78595f, 1.787557f, 1.789167f, 1.79078f, 1.792394f,
        1.794011f, 1.79563f, 1.797251f, 1.798874f, 1.8005f, 1.802127f, 1.803758f, 1.80539f,
        1.807024f, 1.808661f, 1.8103f, 1.811942f, 1.813586f, 1.815232f, 1.81688f, 1.81853f,
        1.820183f, 1.821839f, 1.823496f, 1.825156f, 1.826818f, 1.828483f, 1.830149f, 1.831818f,
        1.83349f, 1.835164f, 1.83684f, 1.838519f, 1.8402f, 1.841883f, 1.843569f, 1.845257f,
        1.846947f, 1.84864f, 1.850335f, 1.852033f, 1.853733f, 1.855436f, 1.857141f, 1.858848f,
        1.860558f, 1.86227f, 1.863985f, 1.865702f, 1.867422f, 1.869144f, 1.870868f, 1.872595f,
        1.874325f, 1.876057f, 1.877791f, 1.879528f, 1.881268f, 1.88301f, 1.884754f, 1.886501f,
        1.888251f, 1.890003f, 1.891758f, 1.893515f, 1.895275f, 1.897037f, 1.898802f, 1.900569f,
        1.902339f, 1.904112f, 1.905887f, 1.907665f, 1.909445f, 1.911228f, 1.913014f, 1.914802f,
        1.916593f, 1.918387f, 1.920183f, 1.921982f, 1.923783f, 1.925587f, 1.927394f, 1.929203f,
        1.931016f, 1.93283f, 1.934648f, 1.936468f, 1.938291f, 1.940117f, 1.941945f, 1.943776f,
        1.94561f, 1.947446f, 1.949286f, 1.951128f, 1.952973f, 1.95482f, 1.95667f, 1.958524f,
        1.960379f, 1.962238f, 1.9641f, 1.965964f, 1.967831f, 1.969701f, 1.971574f, 1.973449f,
        1.975328f, 1.977209f, 1.979093f, 1.98098f, 1.98287f, 1.984763f, 1.986659f, 1.988557f,
        1.990458f, 1.992363f, 1.99427f, 1.99618f, 1.998093f, 2.000009f, 2.001928f, 2.00385f,
        2.005775f, 2.007703f, 2.009634f, 2.011567f, 2.013504f, 2.015444f, 2.017387f, 2.019333f,
        2.021281f, 2.023233f, 2.025188f, 2.027146f, 2.029107f, 2.031071f, 2.033038f, 2.035008f,
        2.036981f, 2.038957f, 2.040937f, 2.042919f, 2.044905f, 2.046893f, 2.048885f, 2.05088f,
        2.052878f, 2.05488f, 2.056884f, 2.058891f, 2.060902f, 2.062916f, 2.064933f, 2.066954f,
        2.068977f, 2.071004f, 2.073034f, 2.075067f, 2.077103f, 2.079143f, 2.081186f, 2.083232f,
        2.085281f, 2.087334f, 2.08939f, 2.09145f, 2.093512f, 2.095578f, 2.097647f, 2.09972f,
        2.101796f, 2.103875f, 2.105958f, 2.108044f, 2.110133f, 2.112226f, 2.114322f, 2.116422f,
        2.118525f, 2.120631f, 2.122741f, 2.124854f, 2.126971f, 2.129091f, 2.131215f, 2.133342f,
        2.135472f, 2.137606f, 2.139744f, 2.141885f, 2.14403f, 2.146178f, 2.148329f, 2.150485f,
        2.152643f, 2.154806f, 2.156972f, 2.159141f, 2.161314f, 2.163491f, 2.165671f, 2.167855f,
        2.170043f, 2.172234f, 2.174429f, 2.176628f, 2.17883f, 2.181036f, 2.183245f, 2.185459f,
        2.187676f, 2.189896f, 2.192121f, 2.194349f, 2.196581f, 2.198817f, 2.201056f, 2.203299f,
        2.205547f, 2.207797f, 2.210052f, 2.212311f, 2.214573f, 2.216839f, 2.219109f, 2.221383f,
        2.223661f, 2.225943f, 2.228228f, 2.230518f, 2.232811f, 2.235109f, 2.23741f, 2.239715f,
        2.242024f, 2.244338f, 2.246655f, 2.248976f, 2.251301f, 2.25363f, 2.255964f, 2.258301f,
        2.260642f, 2.262987f, 2.265337f, 2.26769f, 2.270048f, 2.27241f, 2.274776f, 2.277146f,
        2.27952f, 2.281898f, 2.284281f, 2.286667f, 2.289058f, 2.291453f, 2.293852f, 2.296256f,
        2.298664f, 2.301075f, 2.303492f, 2.305912f, 2.308337f, 2.310766f, 2.313199f, 2.315637f,
        2.318079f, 2.320526f, 2.322976f, 2.325431f, 2.327891f, 2.330355f, 2.332823f, 2.335296f,
        2.337773f, 2.340254f, 2.342741f, 2.345231f, 2.347726f, 2.350226f, 2.35273f, 2.355238f,
        2.357751f, 2.360269f, 2.362791f, 2.365318f, 2.367849f, 2.370385f, 2.372926f, 2.375471f,
        2.378021f, 2.380575f, 2.383134f, 2.385698f, 2.388267f, 2.39084f, 2.393418f, 2.396f,
        2.398588f, 2.40118f, 2.403777f, 2.406379f, 2.408986f, 2.411597f, 2.414213f, 2.416834f,
        2.41946f, 2.422091f, 2.424727f, 2.427367f, 2.430013f, 2.432663f, 2.435319f, 2.437979f,
        2.440645f, 2.443315f, 2.44599f, 2.448671f, 2.451356f, 2.454047f, 2.456742f, 2.459443f,
        2.462149f, 2.46486f, 2.467576f, 2.470297f, 2.473023f, 2.475755f, 2.478491f, 2.481233f,
        2.48398f, 2.486733f, 2.48949f, 2.492253f, 2.495021f, 2.497795f, 2.500573f, 2.503358f,
        2.506147f, 2.508942f, 2.511742f, 2.514548f, 2.517359f, 2.520175f, 2.522997f, 2.525824f,
        2.528657f, 2.531496f, 2.53434f, 2.537189f, 2.540044f, 2.542904f, 2.545771f, 2.548642f,
        2.55152f, 2.554403f, 2.557291f, 2.560185f, 2.563085f, 2.565991f, 2.568903f, 2.57182f,
        2.574743f, 2.577671f, 2.580606f, 2.583546f, 2.586492f, 2.589444f, 2.592402f, 2.595366f,
        2.598335f, 2.601311f, 2.604293f, 2.60728f, 2.610273f, 2.613273f, 2.616278f, 2.61929f,
        2.622307f, 2.625331f, 2.628361f, 2.631397f, 2.634439f, 2.637487f, 2.640541f, 2.643602f,
        2.646668f, 2.649741f, 2.65282f, 2.655906f, 2.658998f, 2.662096f, 2.6652f, 2.668311f,
        2.671428f, 2.674552f, 2.677681f, 2.680818f, 2.683961f, 2.68711f, 2.690266f, 2.693428f,
        2.696597f, 2.699772f, 2.702954f, 2.706143f, 2.709338f, 2.71254f, 2.715749f, 2.718964f,
        2.722186f, 2.725414f, 2.72865f, 2.731892f, 2.735141f, 2.738397f, 2.74166f, 2.744929f,
        2.748206f, 2.751489f, 2.754779f, 2.758076f, 2.761381f, 2.764692f, 2.76801f, 2.771336f,
        2.774668f, 2.778007f, 2.781354f, 2.784708f, 2.788069f, 2.791437f, 2.794812f, 2.798195f,
        2.801585f, 2.804982f, 2.808386f, 2.811798f, 2.815217f, 2.818644f, 2.822078f, 2.825519f,
        2.828968f, 2.832425f, 2.835888f, 2.83936f, 2.842839f, 2.846325f, 2.84982f, 2.853322f,
        2.856831f, 2.860348f, 2.863873f, 2.867406f, 2.870947f, 2.874495f, 2.878051f, 2.881615f,
        2.885187f, 2.888767f, 2.892354f, 2.89595f, 2.899554f, 2.903165f, 2.906785f, 2.910413f,
        2.914049f, 2.917693f, 2.921345f, 2.925006f, 2.928674f, 2.932351f, 2.936037f, 2.93973f,
        2.943432f, 2.947142f, 2.950861f, 2.954588f, 2.958323f, 2.962067f, 2.96582f, 2.969581f,
        2.97335f, 2.977128f, 2.980915f, 2.984711f, 2.988515f, 2.992328f, 2.99615f, 2.99998f,
        3.00382f, 3.007668f, 3.011525f, 3.015391f, 3.019266f, 3.02315f, 3.027043f, 3.030945f,
        3.034856f, 3.038776f, 3.042705f, 3.046644f, 3.050591f, 3.054548f, 3.058515f, 3.06249f,
        3.066475f, 3.070469f, 3.074473f, 3.078486f, 3.082509f, 3.086541f, 3.090583f, 3.094634f,
        3.098695f, 3.102766f, 3.106846f, 3.110936f, 3.115036f, 3.119146f, 3.123265f, 3.127394f,
        3.131534f, 3.135683f, 3.139842f, 3.144011f, 3.148191f, 3.15238f, 3.15658f, 3.160789f,
        3.165009f, 3.16924f, 3.17348f, 3.177731f, 3.181992f, 3.186264f, 3.190546f, 3.194838f,
        3.199141f, 3.203455f, 3.207779f, 3.212114f, 3.21646f, 3.220816f, 3.225184f, 3.229561f,
        3.23395f, 3.23835f, 3.242761f, 3.247182f, 3.251615f, 3.256059f, 3.260514f, 3.264979f,
        3.269457f, 3.273945f, 3.278445f, 3.282956f, 3.287478f, 3.292012f, 3.296557f, 3.301114f,
        3.305683f, 3.310263f, 3.314854f, 3.319457f, 3.324073f, 3.328699f, 3.333338f, 3.337988f,
        3.342651f, 3.347325f, 3.352012f, 3.35671f, 3.361421f, 3.366144f, 3.370879f, 3.375626f,
        3.380385f, 3.385157f, 3.389941f, 3.394738f, 3.399547f, 3.404369f, 3.409204f, 3.414051f,
        3.41891f, 3.423783f, 3.428668f, 3.433567f, 3.438478f, 3.443402f, 3.448339f, 3.453289f,
        3.458252f, 3.463229f, 3.468219f, 3.473222f, 3.478238f, 3.483268f, 3.488311f, 3.493368f,
        3.498438f, 3.503522f, 3.50862f, 3.513731f, 3.518856f, 3.523995f, 3.529148f, 3.534315f,
        3.539496f, 3.544691f, 3.5499f, 3.555123f, 3.560361f, 3.565613f, 3.570879f, 3.57616f,
        3.581455f, 3.586765f, 3.59209f, 3.597429f, 3.602783f, 3.608151f, 3.613535f, 3.618933f,
        3.624347f, 3.629775f, 3.635219f, 3.640678f, 3.646152f, 3.651642f, 3.657147f, 3.662667f,
        3.668203f, 3.673754f, 3.679322f, 3.684905f, 3.690503f, 3.696118f, 3.701748f, 3.707395f,
        3.713057f, 3.718736f, 3.724431f, 3.730142f, 3.73587f, 3.741614f, 3.747375f, 3.753152f,
        3.758946f, 3.764756f, 3.770584f, 3.776428f, 3.782289f, 3.788167f, 3.794062f, 3.799975f,
        3.805905f, 3.811852f, 3.817816f, 3.823798f, 3.829798f, 3.835815f, 3.84185f, 3.847903f,
        3.853973f, 3.860062f, 3.866168f, 3.872293f, 3.878436f, 3.884597f, 3.890777f, 3.896975f,
        3.903192f, 3.909427f, 3.915681f, 3.921954f, 3.928246f, 3.934557f, 3.940887f, 3.947236f,
        3.953604f, 3.959991f, 3.966398f, 3.972825f, 3.979271f, 3.985737f, 3.992223f, 3.998728f,
        4.005254f, 4.011799f, 4.018365f, 4.024951f, 4.031558f, 4.038184f, 4.044832f, 4.0515f,
        4.058189f, 4.064898f, 4.071629f, 4.078381f, 4.085154f, 4.091948f, 4.098763f, 4.1056f,
        4.112459f, 4.119339f, 4.126241f, 4.133164f, 4.14011f, 4.147078f, 4.154068f, 4.16108f,
        4.168115f, 4.175172f, 4.182252f, 4.189355f, 4.196481f, 4.203629f, 4.210801f, 4.217996f,
        4.225214f, 4.232455f, 4.23972f, 4.247009f, 4.254322f, 4.261658f, 4.269019f, 4.276403f,
        4.283812f, 4.291245f, 4.298703f, 4.306185f, 4.313693f, 4.321225f, 4.328782f, 4.336364f,
        4.343971f, 4.351604f, 4.359262f, 4.366946f, 4.374656f, 4.382392f, 4.390153f, 4.397941f,
        4.405755f, 4.413596f, 4.421463f, 4.429357f, 4.437278f, 4.445226f, 4.453201f, 4.461203f,
        4.469233f, 4.47729f, 4.485375f, 4.493488f, 4.501629f, 4.509798f, 4.517995f, 4.526221f,
        4.534475f, 4.542758f, 4.55107f, 4.559411f, 4.567782f, 4.576181f, 4.584611f, 4.59307f,
        4.601558f, 4.610077f, 4.618626f, 4.627205f, 4.635815f, 4.644456f, 4.653127f, 4.661829f,
        4.670563f, 4.679328f, 4.688124f, 4.696952f, 4.705812f, 4.714704f, 4.723628f, 4.732584f,
        4.741573f, 4.750595f, 4.75965f, 4.768738f, 4.777859f, 4.787014f, 4.796202f, 4.805424f,
        4.814681f, 4.823971f, 4.833296f, 4.842656f, 4.85205f, 4.861479f, 4.870944f, 4.880444f,
        4.88998f, 4.899551f, 4.909159f, 4.918803f, 4.928483f, 4.9382f, 4.947954f, 4.957745f,
        4.967573f, 4.977439f, 4.987342f, 4.997284f, 5.007263f, 5.017281f, 5.027338f, 5.037433f,
        5.047568f, 5.057742f, 5.067955f, 5.078208f, 5.088501f, 5.098835f, 5.109209f, 5.119623f,
        5.130079f, 5.140576f, 5.151114f, 5.161694f, 5.172316f, 5.182981f, 5.193687f, 5.204437f,
        5.215229f, 5.226065f, 5.236944f, 5.247867f, 5.258834f, 5.269846f, 5.280902f, 5.292002f,
        5.303148f, 5.31434f, 5.325577f, 5.33686f, 5.34819f, 5.359566f, 5.370988f, 5.382458f,
        5.393976f, 5.405541f, 5.417154f, 5.428816f, 5.440526f, 5.452285f, 5.464094f, 5.475952f,
        5.48786f, 5.499818f, 5.511827f, 5.523887f, 5.535998f, 5.54816f, 5.560374f, 5.572641f,
        5.58496f, 5.597332f, 5.609757f, 5.622235f, 5.634768f, 5.647355f, 5.659996f, 5.672693f,
        5.685445f, 5.698253f, 5.711116f, 5.724036f, 5.737014f, 5.750048f, 5.76314f, 5.77629f,
        5.789498f, 5.802765f, 5.816091f, 5.829477f, 5.842923f, 5.856429f, 5.869996f, 5.883624f,
        5.897314f, 5.911066f, 5.92488f, 5.938758f, 5.952698f, 5.966703f, 5.980771f, 5.994905f,
        6.009103f, 6.023367f, 6.037698f, 6.052094f, 6.066558f, 6.081089f, 6.095688f, 6.110356f,
        6.125092f, 6.139898f, 6.154773f, 6.169719f, 6.184736f, 6.199825f, 6.214985f, 6.230218f,
        6.245523f, 6.260903f, 6.276356f, 6.291884f, 6.307486f, 6.323165f, 6.33892f, 6.354751f,
        6.37066f, 6.386647f, 6.402712f, 6.418857f, 6.435081f, 6.451385f, 6.46777f, 6.484237f,
        6.500786f, 6.517418f, 6.534132f, 6.550931f, 6.567815f, 6.584784f, 6.601838f, 6.618979f,
        6.636208f, 6.653524f, 6.670929f, 6.688424f, 6.706008f, 6.723683f, 6.741449f, 6.759308f,
        6.777259f, 6.795304f, 6.813443f, 6.831677f, 6.850007f, 6.868433f, 6.886957f, 6.905579f,
        6.9243f, 6.94312f, 6.962041f, 6.981064f, 7.000188f, 7.019415f, 7.038747f, 7.058182f,
        7.077724f, 7.097372f, 7.117126f, 7.13699f, 7.156962f, 7.177044f, 7.197237f, 7.217541f,
        7.237959f, 7.25849f, 7.279135f, 7.299897f, 7.320774f, 7.34177f, 7.362884f, 7.384117f,
        7.405471f, 7.426947f, 7.448546f, 7.470268f, 7.492115f, 7.514088f, 7.536188f, 7.558416f,
        7.580773f, 7.60326f, 7.62588f, 7.648631f, 7.671517f, 7.694538f, 7.717695f, 7.740989f,
        7.764423f, 7.787996f, 7.81171f, 7.835567f, 7.859568f, 7.883714f, 7.908006f, 7.932446f,
        7.957035f, 7.981775f, 8.006667f, 8.031712f, 8.056911f, 8.082267f, 8.107781f, 8.133454f,
        8.159287f, 8.185283f, 8.211442f, 8.237767f, 8.264258f, 8.290918f, 8.317748f, 8.34475f,
        8.371925f, 8.399275f, 8.426802f, 8.454508f, 8.482393f, 8.510461f, 8.538712f, 8.56715f,
        8.595774f, 8.624588f, 8.653593f, 8.682791f, 8.712185f, 8.741775f, 8.771565f, 8.801556f,
        8.831749f, 8.862148f, 8.892755f, 8.92357f, 8.954598f, 8.985839f, 9.017296f, 9.048972f,
        9.080868f, 9.112988f, 9.145332f, 9.177904f, 9.210706f, 9.243741f, 9.277011f, 9.310519f,
        9.344266f, 9.378256f, 9.412492f, 9.446976f, 9.48171f, 9.516698f, 9.551943f, 9.587446f,
        9.623212f, 9.659242f, 9.695541f, 9.73211f, 9.768953f, 9.806074f, 9.843475f, 9.881159f,
        9.919129f, 9.95739f, 9.995944f, 10.034795f, 10.073946f, 10.113401f, 10.153163f, 10.193236f,
        10.233623f, 10.274329f, 10.315356f, 10.35671f, 10.398393f, 10.44041f, 10.482765f,
        10.525462f, 10.568505f, 10.611898f, 10.655646f, 10.699752f, 10.744223f, 10.789061f,
        10.834272f, 10.87986f, 10.92583f, 10.972187f, 11.018936f, 11.066082f, 11.113629f,
        11.161583f, 11.20995f, 11.258734f, 11.307942f, 11.357578f, 11.407648f, 11.458159f,
        11.509115f, 11.560523f, 11.612389f, 11.664719f, 11.717519f, 11.770796f, 11.824556f,
        11.878806f, 11.933552f, 11.988802f, 12.044562f, 12.10084f, 12.157642f, 12.214977f,
        12.272851f, 12.331273f, 12.39025f, 12.449789f, 12.509901f, 12.570591f, 12.63187f,
        12.693745f, 12.756226f, 12.819321f, 12.88304f, 12.947391f, 13.012384f, 13.078029f,
        13.144337f, 13.211315f, 13.278977f, 13.34733f, 13.416387f, 13.486159f, 13.556656f,
        13.627889f, 13.699872f, 13.772614f, 13.846129f, 13.920429f, 13.995527f, 14.071434f,
        14.148166f, 14.225735f, 14.304155f, 14.38344f, 14.463604f, 14.544663f, 14.626631f,
        14.709524f, 14.793357f, 14.878147f, 14.96391f, 15.050663f, 15.138423f, 15.227209f,
        15.317037f, 15.407927f, 15.499897f, 15.592967f, 15.687157f, 15.782487f, 15.878978f,
        15.976652f, 16.07553f, 16.175634f, 16.276987f, 16.379616f, 16.483541f, 16.588787f,
        16.695383f, 16.80335f, 16.912722f, 17.023518f, 17.13577f, 17.24951f, 17.364763f,
        17.481562f, 17.599936f, 17.71992f, 17.841545f, 17.964848f, 18.08986f, 18.21662f,
        18.345161f, 18.475525f, 18.60775f, 18.741875f, 18.877941f, 19.015993f, 19.156075f,
        19.298227f, 19.4425f, 19.588942f, 19.737598f, 19.888523f, 20.041769f, 20.197388f,
        20.355436f, 20.515972f, 20.679054f, 20.844744f, 21.013102f, 21.184196f, 21.358093f,
        21.534864f, 21.714579f, 21.89731f, 22.083138f, 22.272139f, 22.464396f, 22.659994f,
        22.859022f, 23.061571f, 23.267735f, 23.477612f, 23.6913f, 23.908909f, 24.130543f,
        24.35632f, 24.586351f, 24.820765f, 25.059683f, 25.303236f, 25.551563f, 25.804806f,
        26.06311f, 26.326632f, 26.595526f, 26.869963f, 27.150114f, 27.436163f, 27.728292f,
        28.026703f, 28.331598f, 28.64319f, 28.961704f, 29.287373f, 29.620441f, 29.961163f,
        30.309805f, 30.666645f, 31.031982f, 31.406116f, 31.789375f, 32.182095f, 32.584625f,
        32.997345f, 33.420643f, 33.854935f, 34.30065f, 34.758247f, 35.22821f, 35.711044f,
        36.207287f, 36.717506f, 37.2423f, 37.782295f, 38.338177f, 38.910645f, 39.500454f,
        40.10841f, 40.73536f, 41.382206f, 42.04992f, 42.739517f, 43.4521f, 44.188828f, 44.95096f,
        45.739826f, 46.556866f, 47.40361f, 48.281708f, 49.19294f, 50.139214f, 51.12259f,
        52.145294f, 53.209736f, 54.318527f, 55.474495f, 56.680714f, 57.94054f, 59.25762f,
        60.63596f, 62.07992f, 63.59432f, 65.184425f, 66.85607f, 68.61569f, 70.47042f, 72.428185f,
        74.4978f, 76.68916f, 79.01332f, 81.482735f, 84.11145f, 86.915405f, 89.91273f, 93.12414f,
        96.57342f, 100.28801f, 104.29976f, 108.645805f, 113.36976f, 118.52314f, 124.167305f,
        130.37587f, 137.23795f, 144.86246f, 153.38394f, 162.97058f, 173.8354f, 186.25232f,
        200.57945f, 217.2944f, 237.04834f, 260.75296f, 289.72516f, 325.94016f, 372.50198f,
        434.58386f, 521.49744f, 651.86554f, 869.13983f, 1303.6666f, 2607.0725f,
    },
    .DAT_004d18e8 = "Unsupported pixel depth.  Only 8, 16, 24, & 32 bits per pixel supported at the moment.",
    .DAT_004d1940 = "D:\\devel.QA5\\pc_gnome\\SpecPlat\\rdroid_gnome\\Jones3D\\Libs\\Std\\General\\stdColor.c",
    .DAT_004d1990 = "Error attempting to write %d bytes to file '%s'.\n",
    .DAT_004d19c4 = "D:\\devel.QA5\\pc_gnome\\SpecPlat\\rdroid_gnome\\Jones3D\\Libs\\Std\\General\\stdBmp.c",
    .DAT_004d1a14 = "Unable to open file '%s' for writing.\n",
    .DAT_004d1a3c = "Attempting to dispose a bogus or already-disposed-of block!",
    .DAT_004d1a78 = "MAT ",
    .DAT_004d1a80 = {0x00000002, 0x00000001},
    .DAT_004d1a8c = {0x00000002, 0x00000001},
    .DAT_004d1a98 = "UNKNOWN",
    .DAT_004d1aa0 = 0x00000a0a,
    .DAT_004d1aa4 = "wKernelJones3D",
    .DAT_004d1ab4 = "APPICON",
    .DAT_004d1abc = "CLSID\\{442D12A1-2641-11d2-90FB-006008A1F441}\\InprocServer32",
    .DAT_004d1af8 = "{442D12A1-2641-11D2-90FB-006008A1F441}",
    .DAT_004d1b20 = "CLSID\\{442D12A1-2641-11d2-90FB-006008A1F441}",
    .DAT_004d1b50 = "A3dDAL\\CLSID",
    .DAT_004d1b60 = "{442D12A1-2641-11d2-90FB-006008A1F441}",
    .DAT_004d1b88 = "A3dDAL",
    .DAT_004d1b90 = "A3dDAL Object",
    .DAT_004d1ba0 = "CLSID\\{92FA2C24-253C-11d2-90FB-006008A1F441}\\InprocServer32",
    .DAT_004d1bdc = "a3dapi.dll",
    .DAT_004d1be8 = "AppID",
    .DAT_004d1bf0 = "{92FA2C24-253C-11D2-90FB-006008A1F441}",
    .DAT_004d1c18 = "CLSID\\{92FA2C24-253C-11d2-90FB-006008A1F441}",
    .DAT_004d1c48 = "A3dApi\\CLSID",
    .DAT_004d1c58 = "{92FA2C24-253C-11d2-90FB-006008A1F441}",
    .DAT_004d1c80 = "A3dApi",
    .DAT_004d1c88 = "A3dApi Object",
    .DAT_004d1c98 = "ThreadingModel",
    .DAT_004d1ca8 = "Apartment",
    .DAT_004d1cb4 = "CLSID\\{d8f1eee0-f634-11cf-8700-00a0245d918b}\\InprocServer32",
    .DAT_004d1cf0 = "a3d.dll",
    .DAT_004d1cf8 = "CLSID\\{d8f1eee0-f634-11cf-8700-00a0245d918b}",
    .DAT_004d1d28 = "A3d\\CLSID",
    .DAT_004d1d34 = "{d8f1eee0-f634-11cf-8700-00a0245d918b}",
    .DAT_004d1d5c = "A3d",
    .DAT_004d1d60 = "A3d Object",
    .DAT_004d1d6c = "REG_SZ",
    .DAT_004d1d74 = {0x00009875, 0x00009873, 0x0049ebf0},
    .DAT_004d1d80 = {(void*)swr_noop2, (void*)swr_noop2},
    .DAT_004d1d90 = {
        0x004d1d9a, 0x004d1d9a, 0x00200000, 0x00200020, 0x00200020, 0x00200020, 0x00200020,
        0x00280028, 0x00280028, 0x00200028, 0x00200020, 0x00200020, 0x00200020, 0x00200020,
        0x00200020, 0x00200020, 0x00200020, 0x00200020, 0x00480020, 0x00100010, 0x00100010,
        0x00100010, 0x00100010, 0x00100010, 0x00100010, 0x00100010, 0x00840010, 0x00840084,
        0x00840084, 0x00840084, 0x00840084, 0x00100084, 0x00100010, 0x00100010, 0x00100010,
        0x00810081, 0x00810081, 0x00810081, 0x00010001, 0x00010001, 0x00010001, 0x00010001,
        0x00010001, 0x00010001, 0x00010001, 0x00010001, 0x00010001, 0x00010001, 0x00100010,
        0x00100010, 0x00100010, 0x00820082, 0x00820082, 0x00820082, 0x00020002, 0x00020002,
        0x00020002, 0x00020002, 0x00020002, 0x00020002, 0x00020002, 0x00020002, 0x00020002,
        0x00020002, 0x00100010, 0x00100010, 0x00000020,
    },
    .DAT_004d1f9c = {0x00000001, 0x0000002e, 0x00000001},
    .DAT_004d1fb0 = {0x0049ea60, 0x00000002},
    .DAT_004d1fc4 = 0x00dfaad0,
    .DAT_004d1fe4 = 0x00dfab00,
    .DAT_004d1ff4 = 0x00dfab18,
    .DAT_004d2004 = 0x00dfaae8,
    .DAT_004d2080 = {"(null)", "("},
    .DAT_004d2088 = {0x004a7520, 0x004a7520, 0x004a7520, 0x004a7520, 0x004a7520, 0x004a7520, 0x00000043},
    .DAT_004d20a8 = "LC_ALL",
    .DAT_004d20b0 = (void*)swrModel_FxAnimGetState_Maybe,
    .DAT_004d20b4 = "LC_COLLATE",
    .DAT_004d20b8 = {
        (void*)((unsigned char*)&swr_own_stdMath_TanTable + 0x47b8),
        (void*)swrModel_FxAnimGetState_Maybe,
    },
    .DAT_004d20c0 = "LC_CTYPE",
    .DAT_004d20c4 = (void*)((unsigned char*)&swr_own_stdMath_TanTable + 0x47b8),
    .DAT_004d20c8 = 0x004a8190,
    .DAT_004d20cc = "LC_MONETARY",
    .DAT_004d20d0 = (void*)((unsigned char*)&swr_own_stdMath_TanTable + 0x47b8),
    .DAT_004d20d4 = 0x004a7ea0,
    .DAT_004d20d8 = "LC_NUMERIC",
    .DAT_004d20dc = (void*)((unsigned char*)&swr_own_stdMath_TanTable + 0x47b8),
    .DAT_004d20e0 = 0x004a7ca0,
    .DAT_004d20e4 = "LC_TIME",
    .DAT_004d20e8 = (void*)((unsigned char*)&swr_own_stdMath_TanTable + 0x47b8),
    .DAT_004d20ec = {0x004a7530, 0x00000043},
    .DAT_004d2178 = 0x00000043,
    .DAT_004d2200 = 0x00001000,
    .DAT_004d2208 = {
        (void*)((unsigned char*)&swr_own_stdMath_TanTable + 0x4920),
        (void*)((unsigned char*)&swr_own_stdMath_TanTable + 0x4920),
        (void*)((unsigned char*)&swr_own_stdMath_TanTable + 0x4938),
        (void*)((unsigned char*)&swr_own_stdMath_TanTable + 0x4938),
    },
    .DAT_004d2218 = {0xffffffff, 0xffffffff, 0x000000f0, 0x000000f1},
    .DAT_004d4228 = (void*)((unsigned char*)&swr_own_stdMath_TanTable + 0x4920),
    .DAT_004d422c = {0x000001e0, 0xffffffff},
    .DAT_004d4238 = {
        0x00000001, 0x00000016, 0x00000002, 0x00000002, 0x00000003, 0x00000002, 0x00000004,
        0x00000018, 0x00000005, 0x0000000d, 0x00000006, 0x00000009, 0x00000007, 0x0000000c,
        0x00000008, 0x0000000c, 0x00000009, 0x0000000c, 0x0000000a, 0x00000007, 0x0000000b,
        0x00000008, 0x0000000c, 0x00000016, 0x0000000d, 0x00000016, 0x0000000f, 0x00000002,
        0x00000010, 0x0000000d, 0x00000011, 0x00000012, 0x00000012, 0x00000002, 0x00000021,
        0x0000000d, 0x00000035, 0x00000002, 0x00000041, 0x0000000d, 0x00000043, 0x00000002,
        0x00000050, 0x00000011, 0x00000052, 0x0000000d, 0x00000053, 0x0000000d, 0x00000057,
        0x00000016, 0x00000059, 0x0000000b, 0x0000006c, 0x0000000d, 0x0000006d, 0x00000020,
        0x00000070, 0x0000001c, 0x00000072, 0x00000009, 0x00000006, 0x00000016, 0x00000080,
        0x0000000a, 0x00000081, 0x0000000a, 0x00000082, 0x00000009, 0x00000083, 0x00000016,
        0x00000084, 0x0000000d, 0x00000091, 0x00000029, 0x0000009e, 0x0000000d, 0x000000a1,
        0x00000002, 0x000000a4, 0x0000000b, 0x000000a7, 0x0000000d, 0x000000b7, 0x00000011,
        0x000000ce, 0x00000002, 0x000000d7, 0x0000000b, 0x00000718, 0x0000000c, 0xffffffff,
        0x00000a00,
    },
    .DAT_004d43c8 = {0xc0000005, 0x0000000b},
    .DAT_004d43d4 = {0xc000001d, 0x00000004},
    .DAT_004d43e0 = {0xc0000096, 0x00000004},
    .DAT_004d43ec = {0xc000008d, 0x00000008},
    .DAT_004d43f8 = {0xc000008e, 0x00000008},
    .DAT_004d4404 = {0xc000008f, 0x00000008},
    .DAT_004d4410 = {0xc0000090, 0x00000008},
    .DAT_004d441c = {0xc0000091, 0x00000008},
    .DAT_004d4428 = {0xc0000092, 0x00000008},
    .DAT_004d4434 = {0xc0000093, 0x00000008},
    .DAT_004d4440 = {0x00000003, 0x00000007, 0x00000078, 0x0000000a, 0x08040201},
    .DAT_004d4458 = {0x000003a4, 0x82798260, 0x00000021},
    .DAT_004d4468 = 0x0000dfa6,
    .DAT_004d4470 = 0x0000a5a1,
    .DAT_004d4478 = 0xfce09f81,
    .DAT_004d4480 = 0xfc807e40,
    .DAT_004d4488 = {0x000003a8, 0xa3daa3c1, 0x00000020},
    .DAT_004d44a8 = 0x0000fe81,
    .DAT_004d44b0 = 0x0000fe40,
    .DAT_004d44b8 = {0x000003b5, 0xa3daa3c1, 0x00000020},
    .DAT_004d44d8 = 0x0000fe81,
    .DAT_004d44e0 = 0x0000fe41,
    .DAT_004d44e8 = {0x000003b6, 0xa2e4a2cf, 0xa2e5001a, 0x005ba2e8},
    .DAT_004d4508 = 0x0000fe81,
    .DAT_004d4510 = 0xfea17e40,
    .DAT_004d4518 = {0x00000551, 0xda5eda51, 0xda5f0020, 0x0032da6a},
    .DAT_004d4538 = {0xded8d381, 0x0000f9e0, 0xfe817e31},
    .DAT_004d4548 = 0x19930520,
    .DAT_004d4558 = 0x00000002,
    .DAT_004d455c = "R6002\r\n- floating point not loaded\r\n",
    .DAT_004d4560 = 0x00000008,
    .DAT_004d4564 = "R6008\r\n- not enough space for arguments\r\n",
    .DAT_004d4568 = 0x00000009,
    .DAT_004d456c = "R6009\r\n- not enough space for environment\r\n",
    .DAT_004d4570 = 0x0000000a,
    .DAT_004d4574 = "\r\nabnormal program termination\r\n",
    .DAT_004d4578 = 0x00000010,
    .DAT_004d457c = "R6016\r\n- not enough space for thread data\r\n",
    .DAT_004d4580 = 0x00000011,
    .DAT_004d4584 = "R6017\r\n- unexpected multithread lock error\r\n",
    .DAT_004d4588 = 0x00000012,
    .DAT_004d458c = "R6018\r\n- unexpected heap error\r\n",
    .DAT_004d4590 = 0x00000013,
    .DAT_004d4594 = "R6019\r\n- unable to open console device\r\n",
    .DAT_004d4598 = 0x00000018,
    .DAT_004d459c = "R6024\r\n- not enough space for _onexit/atexit table\r\n",
    .DAT_004d45a0 = 0x00000019,
    .DAT_004d45a4 = "R6025\r\n- pure virtual function call\r\n",
    .DAT_004d45a8 = 0x0000001a,
    .DAT_004d45ac = "R6026\r\n- not enough space for stdio initialization\r\n",
    .DAT_004d45b0 = 0x0000001b,
    .DAT_004d45b4 = "R6027\r\n- not enough space for lowio initialization\r\n",
    .DAT_004d45b8 = 0x0000001c,
    .DAT_004d45bc = "R6028\r\n- unable to initialize heap\r\n",
    .DAT_004d45c0 = 0x00000078,
    .DAT_004d45c4 = "DOMAIN error\r\n",
    .DAT_004d45c8 = 0x00000079,
    .DAT_004d45cc = "SING error\r\n",
    .DAT_004d45d0 = 0x0000007a,
    .DAT_004d45d4 = "TLOSS error\r\n",
    .DAT_004d45d8 = 0x000000fc,
    .DAT_004d45dc = "\r\n",
    .DAT_004d45e0 = 0x000000ff,
    .DAT_004d45e4 = "runtime error ",
    .DAT_004d45e8 = {0x0d2d0920, 0x0000005d, 0x0000005d},
    .DAT_004d45f8 = 0x00ecc4e0,
    .DAT_004d4600 = {0x00ecc4e0, 0x00000101},
    .DAT_004d4610 = 0x00001000,
    .DAT_004d4624 = {0x00000002, 0x00000001},
    .DAT_004d4644 = {0x00000002, 0x00000002},
    .DAT_004d4880 = {
        0x00000400, 0xfffffc01, 0x00000035, 0x0000000b, 0x00000040, 0x000003ff, 0x00000080,
        0xffffff81, 0x00000018, 0x00000008, 0x00000020, 0x0000007f,
    },
    .DAT_004d48b0 = "american",
    .DAT_004d48b4 = "ENU",
    .DAT_004d48b8 = "american english",
    .DAT_004d48bc = "ENU",
    .DAT_004d48c0 = "american-english",
    .DAT_004d48c4 = "ENU",
    .DAT_004d48c8 = "australian",
    .DAT_004d48cc = 0x00414e45,
    .DAT_004d48d0 = "belgian",
    .DAT_004d48d4 = 0x00424c4e,
    .DAT_004d48d8 = "canadian",
    .DAT_004d48dc = 0x00434e45,
    .DAT_004d48e0 = "chh",
    .DAT_004d48e4 = 0x0048485a,
    .DAT_004d48e8 = "chi",
    .DAT_004d48ec = 0x0049485a,
    .DAT_004d48f0 = "chinese",
    .DAT_004d48f4 = "CHS",
    .DAT_004d48f8 = "chinese-hongkong",
    .DAT_004d48fc = 0x0048485a,
    .DAT_004d4900 = "chinese-simplified",
    .DAT_004d4904 = "CHS",
    .DAT_004d4908 = "chinese-singapore",
    .DAT_004d490c = 0x0049485a,
    .DAT_004d4910 = "chinese-traditional",
    .DAT_004d4914 = "CHT",
    .DAT_004d4918 = "dutch-belgian",
    .DAT_004d491c = 0x00424c4e,
    .DAT_004d4920 = "english-american",
    .DAT_004d4924 = "ENU",
    .DAT_004d4928 = "english-aus",
    .DAT_004d492c = 0x00414e45,
    .DAT_004d4930 = "english-belize",
    .DAT_004d4934 = "ENL",
    .DAT_004d4938 = "english-can",
    .DAT_004d493c = 0x00434e45,
    .DAT_004d4940 = "english-caribbean",
    .DAT_004d4944 = 0x00424e45,
    .DAT_004d4948 = "english-ire",
    .DAT_004d494c = 0x00494e45,
    .DAT_004d4950 = "english-jamaica",
    .DAT_004d4954 = 0x004a4e45,
    .DAT_004d4958 = "english-nz",
    .DAT_004d495c = "ENZ",
    .DAT_004d4960 = "english-south africa",
    .DAT_004d4964 = "ENS",
    .DAT_004d4968 = "english-trinidad y tobago",
    .DAT_004d496c = "ENT",
    .DAT_004d4970 = "english-uk",
    .DAT_004d4974 = 0x00474e45,
    .DAT_004d4978 = "english-us",
    .DAT_004d497c = "ENU",
    .DAT_004d4980 = "english-usa",
    .DAT_004d4984 = "ENU",
    .DAT_004d4988 = "french-belgian",
    .DAT_004d498c = 0x00425246,
    .DAT_004d4990 = "french-canadian",
    .DAT_004d4994 = 0x00435246,
    .DAT_004d4998 = "french-luxembourg",
    .DAT_004d499c = "FRL",
    .DAT_004d49a0 = "french-swiss",
    .DAT_004d49a4 = "FRS",
    .DAT_004d49a8 = "german-austrian",
    .DAT_004d49ac = 0x00414544,
    .DAT_004d49b0 = "german-lichtenstein",
    .DAT_004d49b4 = 0x00434544,
    .DAT_004d49b8 = "german-luxembourg",
    .DAT_004d49bc = (void*)((char*)&swrObjElmo_waypoints + 0x34),
    .DAT_004d49c0 = "german-swiss",
    .DAT_004d49c4 = "DES",
    .DAT_004d49c8 = "irish-english",
    .DAT_004d49cc = 0x00494e45,
    .DAT_004d49d0 = "italian-swiss",
    .DAT_004d49d4 = "ITS",
    .DAT_004d49d8 = "norwegian",
    .DAT_004d49dc = "NOR",
    .DAT_004d49e0 = "norwegian-bokmal",
    .DAT_004d49e4 = "NOR",
    .DAT_004d49e8 = "norwegian-nynorsk",
    .DAT_004d49ec = "NON",
    .DAT_004d49f0 = "portuguese-brazilian",
    .DAT_004d49f4 = 0x00425450,
    .DAT_004d49f8 = "spanish-argentina",
    .DAT_004d49fc = "ESS",
    .DAT_004d4a00 = "spanish-bolivia",
    .DAT_004d4a04 = 0x00425345,
    .DAT_004d4a08 = "spanish-chile",
    .DAT_004d4a0c = "ESL",
    .DAT_004d4a10 = "spanish-colombia",
    .DAT_004d4a14 = "ESO",
    .DAT_004d4a18 = "spanish-costa rica",
    .DAT_004d4a1c = 0x00435345,
    .DAT_004d4a20 = "spanish-dominican republic",
    .DAT_004d4a24 = 0x00445345,
    .DAT_004d4a28 = "spanish-ecuador",
    .DAT_004d4a2c = 0x00465345,
    .DAT_004d4a30 = "spanish-el salvador",
    .DAT_004d4a34 = 0x00455345,
    .DAT_004d4a38 = "spanish-guatemala",
    .DAT_004d4a3c = 0x00475345,
    .DAT_004d4a40 = "spanish-honduras",
    .DAT_004d4a44 = 0x00485345,
    .DAT_004d4a48 = "spanish-mexican",
    .DAT_004d4a4c = "ESM",
    .DAT_004d4a50 = "spanish-modern",
    .DAT_004d4a54 = "ESN",
    .DAT_004d4a58 = "spanish-nicaragua",
    .DAT_004d4a5c = 0x00495345,
    .DAT_004d4a60 = "spanish-panama",
    .DAT_004d4a64 = 0x00415345,
    .DAT_004d4a68 = "spanish-paraguay",
    .DAT_004d4a6c = "ESZ",
    .DAT_004d4a70 = "spanish-peru",
    .DAT_004d4a74 = "ESR",
    .DAT_004d4a78 = "spanish-puerto rico",
    .DAT_004d4a7c = "ESU",
    .DAT_004d4a80 = "spanish-uruguay",
    .DAT_004d4a84 = "ESY",
    .DAT_004d4a88 = "spanish-venezuela",
    .DAT_004d4a8c = "ESV",
    .DAT_004d4a90 = "swedish-finland",
    .DAT_004d4a94 = 0x00465653,
    .DAT_004d4a98 = "swiss",
    .DAT_004d4a9c = "DES",
    .DAT_004d4aa0 = "uk",
    .DAT_004d4aa4 = 0x00474e45,
    .DAT_004d4aa8 = "us",
    .DAT_004d4aac = "ENU",
    .DAT_004d4ab0 = "usa",
    .DAT_004d4ab4 = "ENU",
    .DAT_004d4ab8 = "america",
    .DAT_004d4abc = 0x00415355,
    .DAT_004d4ac0 = "britain",
    .DAT_004d4ac4 = "GBR",
    .DAT_004d4ac8 = "china",
    .DAT_004d4acc = "CHN",
    .DAT_004d4ad0 = "czech",
    .DAT_004d4ad4 = 0x00455a43,
    .DAT_004d4ad8 = "england",
    .DAT_004d4adc = "GBR",
    .DAT_004d4ae0 = "great britain",
    .DAT_004d4ae4 = "GBR",
    .DAT_004d4ae8 = "holland",
    .DAT_004d4aec = 0x00444c4e,
    .DAT_004d4af0 = "hong-kong",
    .DAT_004d4af4 = 0x00474b48,
    .DAT_004d4af8 = "new-zealand",
    .DAT_004d4afc = "NZL",
    .DAT_004d4b00 = "nz",
    .DAT_004d4b04 = "NZL",
    .DAT_004d4b08 = "pr china",
    .DAT_004d4b0c = "CHN",
    .DAT_004d4b10 = "pr-china",
    .DAT_004d4b14 = "CHN",
    .DAT_004d4b18 = "puerto-rico",
    .DAT_004d4b1c = 0x00495250,
    .DAT_004d4b20 = "slovak",
    .DAT_004d4b24 = "SVK",
    .DAT_004d4b28 = "south africa",
    .DAT_004d4b2c = 0x0046415a,
    .DAT_004d4b30 = "south korea",
    .DAT_004d4b34 = "KOR",
    .DAT_004d4b38 = "south-africa",
    .DAT_004d4b3c = 0x0046415a,
    .DAT_004d4b40 = "south-korea",
    .DAT_004d4b44 = "KOR",
    .DAT_004d4b48 = "trinidad & tobago",
    .DAT_004d4b4c = "TTO",
    .DAT_004d4b50 = "uk",
    .DAT_004d4b54 = "GBR",
    .DAT_004d4b58 = "united-kingdom",
    .DAT_004d4b5c = "GBR",
    .DAT_004d4b60 = "united-states",
    .DAT_004d4b64 = 0x00415355,
    .DAT_004d4b68 = "us",
    .DAT_004d4b6c = {0x00415355, 0x0c1a0c0c, 0x04361007, 0x042d080c, 0x100c0403, 0x081d0810},
    .DAT_004d4b88 = 0x0000040a,
    .DAT_004d4b8c = "040a",
    .DAT_004d4b94 = "Spanish - Traditional Sort",
    .DAT_004d4b98 = "ESP",
    .DAT_004d4b9c = "Spain",
    .DAT_004d4ba0 = "ESP",
    .DAT_004d4ba4 = 0x00303538,
    .DAT_004d4bac = 0x32353231,
    .DAT_004d4bb4 = 0x0000040b,
    .DAT_004d4bb8 = "040b",
    .DAT_004d4bc0 = "Finnish",
    .DAT_004d4bc4 = "FIN",
    .DAT_004d4bc8 = "Finland",
    .DAT_004d4bcc = "FIN",
    .DAT_004d4bd0 = 0x00303538,
    .DAT_004d4bd8 = 0x32353231,
    .DAT_004d4be0 = 0x0000040c,
    .DAT_004d4be4 = "040c",
    .DAT_004d4bec = "French",
    .DAT_004d4bf0 = 0x00415246,
    .DAT_004d4bf4 = "France",
    .DAT_004d4bf8 = {0x00415246, 0x00303538},
    .DAT_004d4c04 = 0x32353231,
    .DAT_004d4c0c = 0x0000040f,
    .DAT_004d4c10 = "040f",
    .DAT_004d4c18 = "Icelandic",
    .DAT_004d4c1c = "ISL",
    .DAT_004d4c20 = "Iceland",
    .DAT_004d4c24 = "ISL",
    .DAT_004d4c28 = 0x00303538,
    .DAT_004d4c30 = 0x32353231,
    .DAT_004d4c38 = 0x0000041d,
    .DAT_004d4c3c = "041d",
    .DAT_004d4c44 = "Swedish",
    .DAT_004d4c48 = 0x00455653,
    .DAT_004d4c4c = "Sweden",
    .DAT_004d4c50 = {0x00455753, 0x00303538},
    .DAT_004d4c5c = 0x32353231,
    .DAT_004d4c64 = 0x0000042d,
    .DAT_004d4c68 = "042d",
    .DAT_004d4c70 = "Basque",
    .DAT_004d4c74 = "EUQ",
    .DAT_004d4c78 = "Spain",
    .DAT_004d4c7c = "ESP",
    .DAT_004d4c80 = 0x00303538,
    .DAT_004d4c88 = 0x32353231,
    .DAT_004d4c90 = 0x0000080a,
    .DAT_004d4c94 = "080a",
    .DAT_004d4c9c = "Spanish",
    .DAT_004d4ca0 = "ESM",
    .DAT_004d4ca4 = "Mexico",
    .DAT_004d4ca8 = "MEX",
    .DAT_004d4cac = 0x00303538,
    .DAT_004d4cb4 = 0x32353231,
    .DAT_004d4cbc = 0x0000080c,
    .DAT_004d4cc0 = "080c",
    .DAT_004d4cc8 = "French",
    .DAT_004d4ccc = 0x00425246,
    .DAT_004d4cd0 = "Belgium",
    .DAT_004d4cd4 = "BEL",
    .DAT_004d4cd8 = 0x00303538,
    .DAT_004d4ce0 = 0x32353231,
    .DAT_004d4ce8 = 0x00000c07,
    .DAT_004d4cec = "0c07",
    .DAT_004d4cf4 = "German",
    .DAT_004d4cf8 = 0x00414544,
    .DAT_004d4cfc = "Austria",
    .DAT_004d4d00 = "AUT",
    .DAT_004d4d04 = 0x00303538,
    .DAT_004d4d0c = 0x32353231,
    .DAT_004d4d14 = 0x00000c09,
    .DAT_004d4d18 = "0c09",
    .DAT_004d4d20 = "English",
    .DAT_004d4d24 = 0x00414e45,
    .DAT_004d4d28 = "Australia",
    .DAT_004d4d2c = "AUS",
    .DAT_004d4d30 = 0x00303538,
    .DAT_004d4d38 = 0x32353231,
    .DAT_004d4d40 = 0x00000c0a,
    .DAT_004d4d44 = "0c0a",
    .DAT_004d4d4c = "Spanish - Modern Sort",
    .DAT_004d4d50 = "ESN",
    .DAT_004d4d54 = "Spain",
    .DAT_004d4d58 = "ESP",
    .DAT_004d4d5c = 0x00303538,
    .DAT_004d4d64 = 0x32353231,
    .DAT_004d4d6c = 0x00000c0c,
    .DAT_004d4d70 = "0c0c",
    .DAT_004d4d78 = "French",
    .DAT_004d4d7c = 0x00435246,
    .DAT_004d4d80 = "Canada",
    .DAT_004d4d84 = "CAN",
    .DAT_004d4d88 = 0x00303538,
    .DAT_004d4d90 = 0x32353231,
    .DAT_004d4d98 = 0x0000100a,
    .DAT_004d4d9c = "100a",
    .DAT_004d4da4 = "Spanish",
    .DAT_004d4da8 = 0x00475345,
    .DAT_004d4dac = "Guatemala",
    .DAT_004d4db0 = "GTM",
    .DAT_004d4db4 = 0x00303538,
    .DAT_004d4dbc = 0x32353231,
    .DAT_004d4dc4 = 0x0000100c,
    .DAT_004d4dc8 = "100c",
    .DAT_004d4dd0 = "French",
    .DAT_004d4dd4 = "FRS",
    .DAT_004d4dd8 = "Switzerland",
    .DAT_004d4ddc = {0x00454843, 0x00303538},
    .DAT_004d4de8 = 0x32353231,
    .DAT_004d4df0 = 0x0000140a,
    .DAT_004d4df4 = "140a",
    .DAT_004d4dfc = "Spanish",
    .DAT_004d4e00 = 0x00435345,
    .DAT_004d4e04 = "Costa Rica",
    .DAT_004d4e08 = {0x00495243, 0x00303538},
    .DAT_004d4e14 = 0x32353231,
    .DAT_004d4e1c = 0x0000140c,
    .DAT_004d4e20 = "140c",
    .DAT_004d4e28 = "French",
    .DAT_004d4e2c = "FRL",
    .DAT_004d4e30 = "Luxembourg",
    .DAT_004d4e34 = "LUX",
    .DAT_004d4e38 = 0x00303538,
    .DAT_004d4e40 = 0x32353231,
    .DAT_004d4e48 = 0x0000180a,
    .DAT_004d4e4c = "180a",
    .DAT_004d4e54 = "Spanish",
    .DAT_004d4e58 = 0x00415345,
    .DAT_004d4e5c = "Panama",
    .DAT_004d4e60 = "PAN",
    .DAT_004d4e64 = 0x00303538,
    .DAT_004d4e6c = 0x32353231,
    .DAT_004d4e74 = 0x00001c09,
    .DAT_004d4e78 = "1c09",
    .DAT_004d4e80 = "English",
    .DAT_004d4e84 = "ENS",
    .DAT_004d4e88 = "South Africa",
    .DAT_004d4e8c = {0x0046415a, 0x00373334},
    .DAT_004d4e98 = 0x32353231,
    .DAT_004d4ea0 = 0x00001c0a,
    .DAT_004d4ea4 = "1c0a",
    .DAT_004d4eac = "Spanish",
    .DAT_004d4eb0 = 0x00445345,
    .DAT_004d4eb4 = "Dominican Republic",
    .DAT_004d4eb8 = (void*)((unsigned char*)&swr_own_stdMath_TanTable + 0x765c),
    .DAT_004d4ebc = 0x00303538,
    .DAT_004d4ec4 = 0x32353231,
    .DAT_004d4ecc = 0x0000200a,
    .DAT_004d4ed0 = "200a",
    .DAT_004d4ed8 = "Spanish",
    .DAT_004d4edc = "ESV",
    .DAT_004d4ee0 = "Venezuela",
    .DAT_004d4ee4 = "VEN",
    .DAT_004d4ee8 = 0x00303538,
    .DAT_004d4ef0 = 0x32353231,
    .DAT_004d4ef8 = 0x0000240a,
    .DAT_004d4efc = "240a",
    .DAT_004d4f04 = "Spanish",
    .DAT_004d4f08 = "ESO",
    .DAT_004d4f0c = "Colombia",
    .DAT_004d4f10 = "COL",
    .DAT_004d4f14 = 0x00303538,
    .DAT_004d4f1c = 0x32353231,
    .DAT_004d4f24 = 0x0000280a,
    .DAT_004d4f28 = "280a",
    .DAT_004d4f30 = "Spanish",
    .DAT_004d4f34 = "ESR",
    .DAT_004d4f38 = "Peru",
    .DAT_004d4f3c = "PER",
    .DAT_004d4f40 = 0x00303538,
    .DAT_004d4f48 = 0x32353231,
    .DAT_004d4f50 = 0x00002c0a,
    .DAT_004d4f54 = "2c0a",
    .DAT_004d4f5c = "Spanish",
    .DAT_004d4f60 = "ESS",
    .DAT_004d4f64 = "Argentina",
    .DAT_004d4f68 = {0x00475241, 0x00303538},
    .DAT_004d4f74 = 0x32353231,
    .DAT_004d4f7c = 0x0000300a,
    .DAT_004d4f80 = "300a",
    .DAT_004d4f88 = "Spanish",
    .DAT_004d4f8c = 0x00465345,
    .DAT_004d4f90 = "Ecuador",
    .DAT_004d4f94 = "ECU",
    .DAT_004d4f98 = 0x00303538,
    .DAT_004d4fa0 = 0x32353231,
    .DAT_004d4fa8 = 0x0000340a,
    .DAT_004d4fac = "340a",
    .DAT_004d4fb4 = "Spanish",
    .DAT_004d4fb8 = "ESL",
    .DAT_004d4fbc = "Chile",
    .DAT_004d4fc0 = "CHL",
    .DAT_004d4fc4 = 0x00303538,
    .DAT_004d4fcc = 0x32353231,
    .DAT_004d4fd4 = 0x0000380a,
    .DAT_004d4fd8 = "380a",
    .DAT_004d4fe0 = "Spanish",
    .DAT_004d4fe4 = "ESY",
    .DAT_004d4fe8 = "Uruguay",
    .DAT_004d4fec = "URY",
    .DAT_004d4ff0 = 0x00303538,
    .DAT_004d4ff8 = 0x32353231,
    .DAT_004d5000 = 0x00003c0a,
    .DAT_004d5004 = "3c0a",
    .DAT_004d500c = "Spanish",
    .DAT_004d5010 = "ESZ",
    .DAT_004d5014 = "Paraguay",
    .DAT_004d5018 = "PRY",
    .DAT_004d501c = 0x00303538,
    .DAT_004d5024 = 0x32353231,
    .DAT_004d5030 = {0x00007080, 0x00000001, 0xfffff1f0},
    .DAT_004d5040 = "PST",
    .DAT_004d5080 = "PDT",
    .DAT_004d50c0 = {
        (void*)((unsigned char*)&swr_own_stdMath_TanTable + 0x7758),
        (void*)((unsigned char*)&swr_own_stdMath_TanTable + 0x7798),
    },
    .DAT_004d50c8 = 0xffffffff,
    .DAT_004d50d8 = 0xffffffff,
    .DAT_004d50e8 = {
        0xffffffff, 0x0000001e, 0x0000003b, 0x0000005a, 0x00000078, 0x00000097, 0x000000b5,
        0x000000d4, 0x000000f3, 0x00000111, 0x00000130, 0x0000014e, 0x0000016d,
    },
    .DAT_004d5120 = {
        0xffffffff, 0x0000001e, 0x0000003a, 0x00000059, 0x00000077, 0x00000096, 0x000000b4,
        0x000000d3, 0x000000f2, 0x00000110, 0x0000012f, 0x0000014d, 0x0000016c,
    },
    .DAT_004d5160 = {
        "Sun", "Mon", "Tue", "Wed", "Thu", "Fri", "Sat", "Sunday", "Monday", "Tuesday",
        "Wednesday", "Thursday", "Friday", "Saturday", "Jan", "Feb", "Mar", "Apr", "May", "Jun",
        "Jul", "Aug", "Sep", "Oct", "Nov", "Dec", "January", "February", "March", "April", "May",
        "June", "July", "August", "September", "October", "November", "December", "AM", "PM",
        "M/d/yy", "dddd, MMMM dd, yyyy", "H:mm:ss",
    },
    .DAT_004d520c = (void*)((unsigned char*)&swr_own_stdMath_TanTable + 0x7878),
    .DAT_004d5210 = 0x0000002e,
    .DAT_004d5218 = (void*)((unsigned char*)&swr_own_stdMath_TanTable + 0x7928),
    .DAT_004d521c = {
        0x00dfb010, 0x00dfb010, 0x00dfb010, 0x00dfb010, 0x00dfb010, 0x00dfb010, 0x00dfb010,
        0x00dfb010, 0x00dfb010, 0x7f7f7f7f, 0x7f7f7f7f,
    },
    .DAT_004d5248 = (void*)((unsigned char*)&swr_own_stdMath_TanTable + 0x7930),
    .DAT_004d5258 = 0x4002a000,
    .DAT_004d5264 = 0x4005c800,
    .DAT_004d5270 = 0x4008fa00,
    .DAT_004d527c = 0x400c9c40,
    .DAT_004d5288 = 0x400fc350,
    .DAT_004d5294 = 0x4012f424,
    .DAT_004d529c = {0x80000000, 0x40169896},
    .DAT_004d52a8 = {0x20000000, 0x4019bebc},
    .DAT_004d52b4 = -1564800.0f,
    .DAT_004d52b8 = {
        0x40348e1b, 0xa1000000, 0x1bcecced, 0x404ed3c2, 0xb59ef020, 0xada82b70, 0x40699dc5,
        0x25fd5dd0, 0x4f8e1ae5, 0x4083eb19, 0x95d79671, 0x8d050e43, 0x409eaf29, 0x44a0bff9,
        0x8f1281ed, 0x40b98281, 0xa6d53cbf, 0x1f49ffcf, 0x40d3c278, 0x8ce0c66f, 0x47c980e9,
        0x41a893ba, 0x556b85bc, 0xf78d3927, 0x427ce070, 0xde8eddbc, 0xebfb9df9, 0x4351aa7e,
        0xe376e6a1, 0x2f29f2cc, 0x44268184, 0xaa171028, 0xe310aef8, 0x44fac4c5, 0xf3d4a7eb,
        0x4ae1ebf7, 0x45cf957a, 0x91c7cc65, 0xa0aea60e, 0x46a3e319, 0x0c17650d, 0x75868175,
        0x4d48c976, 0xa7e44258, 0x353b3993, 0x53edb2b8, 0x5de5a74d, 0x3b5dc53d, 0x5a929e8b,
        0xf0a65dff, 0x54c020a1, 0x61378ca5, 0x5a8bfdd1, 0x5d25d88b, 0x67dbf989, 0xf3f895aa,
        0xc8a2bf27, 0x6e80dd5d, 0x979bc94c, 0x52028a20, 0x7525c460,
    },
    .DAT_004d53b0 = {0xcccdcccd, 0xcccccccc, 0x3ffbcccc, 0xd70a3d71, 0x0a3d70a3},
    .DAT_004d53c4 = 1.9425f,
    .DAT_004d53c8 = {
        0xdf3b645a, 0x6e978d4f, 0x3ff58312, 0x652cd3c3, 0x1758e219, 0x3ff1d1b7, 0x84230fd0,
        0xac471b47, 0x3feea7c5, 0x69b6a640,
    },
    .DAT_004d53f0 = -0.032638f,
    .DAT_004d53f4 = {
        0x3feb8637, 0x42bc3d33, 0x94d5e57a, 0x3fe7d6bf, 0xcefdfdc2, 0x77118461, 0x3fe4abcc,
        0xe15b4c2f, 0x94bec44d, 0x3fc9e695, 0x3b53c492, 0x14cd4475, 0x3faf9abe, 0x94ba67de,
        0x1ead4539, 0x3f94cfb1, 0xe2c62324, 0x313bbabc, 0x3f7a8b61, 0xc1595561, 0x7c53b17e,
        0x3f5fbb12, 0x8d2feed7, 0x8592be06, 0x3f44fb15, 0xe9a53f24, 0xea27a539, 0x3f2aa87f,
        0xe4a1ac7d, 0x467c64bc, 0x3e55ddd0, 0xcc067b63, 0x83775423, 0x3d8191ff, 0x193afa91,
        0x4325637a, 0x3cacc031, 0x38d18921, 0xb8974782, 0x3bd7fd00, 0x085888dc, 0xe3e8b11b,
        0x3b03a686, 0x424584c6, 0x7599b607, 0x3a2edb37, 0xd21c7133, 0xee32db23, 0x395a9049,
        0xc0be87a6, 0x82a5da57, 0x32b5a2a6, 0x11b268e2, 0x449f52a7, 0x2c10b759, 0x2de44925,
        0x534f3436, 0x256bceae, 0xa404598f, 0x7dc2dec0, 0x1ec6e8fb, 0x5a88e79e, 0xbf3c9157,
        0x18228350, 0x62654b4e, 0xaf8f83fd, 0x117d9406, 0x9fde2de4, 0x04c8d2ce, 0x0ad8a6dd,
    },
};
_Static_assert(sizeof(struct swr_own_stdMath_TanTable) == 0x7c28, "swr_own_stdMath_TanTable size");
_Static_assert(offsetof(struct swr_own_stdMath_TanTable, stdMath_TanTable) == 0x0, "stdMath_TanTable");
#pragma pop_macro("stdMath_TanTable")

// 0x004c98e8
float SWR_DATA(stdMath_SinTable)[4096] = {
    0, 0.000383f, 0.000767f, 0.00115f, 0.001534f, 0.001917f, 0.002301f, 0.002684f, 0.003068f,
    0.003451f, 0.003835f, 0.004218f, 0.004602f, 0.004985f, 0.005369f, 0.005752f, 0.006136f,
    0.006519f, 0.006903f, 0.007286f, 0.00767f, 0.008053f, 0.008437f, 0.00882f, 0.009204f,
    0.009587f, 0.009971f, 0.010354f, 0.010738f, 0.011121f, 0.011505f, 0.011888f, 0.012272f,
    0.012655f, 0.013038f, 0.013422f, 0.013805f, 0.014189f, 0.014572f, 0.014956f, 0.015339f,
    0.015723f, 0.016106f, 0.01649f, 0.016873f, 0.017256f, 0.01764f, 0.018023f, 0.018407f, 0.01879f,
    0.019174f, 0.019557f, 0.01994f, 0.020324f, 0.020707f, 0.021091f, 0.021474f, 0.021857f,
    0.022241f, 0.022624f, 0.023008f, 0.023391f, 0.023774f, 0.024158f, 0.024541f, 0.024925f,
    0.025308f, 0.025691f, 0.026075f, 0.026458f, 0.026841f, 0.027225f, 0.027608f, 0.027991f,
    0.028375f, 0.028758f, 0.029142f, 0.029525f, 0.029908f, 0.030291f, 0.030675f, 0.031058f,
    0.031441f, 0.031825f, 0.032208f, 0.032591f, 0.032975f, 0.033358f, 0.033741f, 0.034124f,
    0.034508f, 0.034891f, 0.035274f, 0.035657f, 0.036041f, 0.036424f, 0.036807f, 0.03719f,
    0.037574f, 0.037957f, 0.03834f, 0.038723f, 0.039107f, 0.03949f, 0.039873f, 0.040256f,
    0.040639f, 0.041022f, 0.041406f, 0.041789f, 0.042172f, 0.042555f, 0.042938f, 0.043321f,
    0.043705f, 0.044088f, 0.044471f, 0.044854f, 0.045237f, 0.04562f, 0.046003f, 0.046386f,
    0.046769f, 0.047152f, 0.047535f, 0.047919f, 0.048302f, 0.048685f, 0.049068f, 0.049451f,
    0.049834f, 0.050217f, 0.0506f, 0.050983f, 0.051366f, 0.051749f, 0.052132f, 0.052515f,
    0.052898f, 0.053281f, 0.053664f, 0.054046f, 0.054429f, 0.054812f, 0.055195f, 0.055578f,
    0.055961f, 0.056344f, 0.056727f, 0.05711f, 0.057493f, 0.057875f, 0.058258f, 0.058641f,
    0.059024f, 0.059407f, 0.05979f, 0.060172f, 0.060555f, 0.060938f, 0.061321f, 0.061704f,
    0.062086f, 0.062469f, 0.062852f, 0.063234f, 0.063617f, 0.064f, 0.064383f, 0.064765f, 0.065148f,
    0.065531f, 0.065913f, 0.066296f, 0.066679f, 0.067061f, 0.067444f, 0.067827f, 0.068209f,
    0.068592f, 0.068974f, 0.069357f, 0.069739f, 0.070122f, 0.070505f, 0.070887f, 0.07127f,
    0.071652f, 0.072035f, 0.072417f, 0.0728f, 0.073182f, 0.073565f, 0.073947f, 0.074329f,
    0.074712f, 0.075094f, 0.075477f, 0.075859f, 0.076241f, 0.076624f, 0.077006f, 0.077389f,
    0.077771f, 0.078153f, 0.078536f, 0.078918f, 0.0793f, 0.079682f, 0.080065f, 0.080447f,
    0.080829f, 0.081211f, 0.081594f, 0.081976f, 0.082358f, 0.08274f, 0.083122f, 0.083505f,
    0.083887f, 0.084269f, 0.084651f, 0.085033f, 0.085415f, 0.085797f, 0.086179f, 0.086561f,
    0.086943f, 0.087326f, 0.087708f, 0.08809f, 0.088472f, 0.088854f, 0.089236f, 0.089617f,
    0.089999f, 0.090381f, 0.090763f, 0.091145f, 0.091527f, 0.091909f, 0.092291f, 0.092673f,
    0.093055f, 0.093436f, 0.093818f, 0.0942f, 0.094582f, 0.094963f, 0.095345f, 0.095727f,
    0.096109f, 0.09649f, 0.096872f, 0.097254f, 0.097635f, 0.098017f, 0.098399f, 0.09878f,
    0.099162f, 0.099544f, 0.099925f, 0.100307f, 0.100688f, 0.10107f, 0.101451f, 0.101833f,
    0.102214f, 0.102596f, 0.102977f, 0.103359f, 0.10374f, 0.104122f, 0.104503f, 0.104884f,
    0.105266f, 0.105647f, 0.106028f, 0.10641f, 0.106791f, 0.107172f, 0.107554f, 0.107935f,
    0.108316f, 0.108697f, 0.109079f, 0.10946f, 0.109841f, 0.110222f, 0.110603f, 0.110984f,
    0.111366f, 0.111747f, 0.112128f, 0.112509f, 0.11289f, 0.113271f, 0.113652f, 0.114033f,
    0.114414f, 0.114795f, 0.115176f, 0.115557f, 0.115938f, 0.116319f, 0.1167f, 0.11708f, 0.117461f,
    0.117842f, 0.118223f, 0.118604f, 0.118984f, 0.119365f, 0.119746f, 0.120127f, 0.120507f,
    0.120888f, 0.121269f, 0.121649f, 0.12203f, 0.122411f, 0.122791f, 0.123172f, 0.123552f,
    0.123933f, 0.124313f, 0.124694f, 0.125075f, 0.125455f, 0.125835f, 0.126216f, 0.126596f,
    0.126977f, 0.127357f, 0.127737f, 0.128118f, 0.128498f, 0.128878f, 0.129259f, 0.129639f,
    0.130019f, 0.130399f, 0.13078f, 0.13116f, 0.13154f, 0.13192f, 0.1323f, 0.13268f, 0.133061f,
    0.133441f, 0.133821f, 0.134201f, 0.134581f, 0.134961f, 0.135341f, 0.135721f, 0.136101f,
    0.13648f, 0.13686f, 0.13724f, 0.13762f, 0.138f, 0.13838f, 0.13876f, 0.139139f, 0.139519f,
    0.139899f, 0.140279f, 0.140658f, 0.141038f, 0.141418f, 0.141797f, 0.142177f, 0.142556f,
    0.142936f, 0.143316f, 0.143695f, 0.144075f, 0.144454f, 0.144833f, 0.145213f, 0.145592f,
    0.145972f, 0.146351f, 0.14673f, 0.14711f, 0.147489f, 0.147868f, 0.148248f, 0.148627f,
    0.149006f, 0.149385f, 0.149765f, 0.150144f, 0.150523f, 0.150902f, 0.151281f, 0.15166f,
    0.152039f, 0.152418f, 0.152797f, 0.153176f, 0.153555f, 0.153934f, 0.154313f, 0.154692f,
    0.155071f, 0.15545f, 0.155828f, 0.156207f, 0.156586f, 0.156965f, 0.157343f, 0.157722f,
    0.158101f, 0.158479f, 0.158858f, 0.159237f, 0.159615f, 0.159994f, 0.160372f, 0.160751f,
    0.161129f, 0.161508f, 0.161886f, 0.162265f, 0.162643f, 0.163022f, 0.1634f, 0.163778f,
    0.164157f, 0.164535f, 0.164913f, 0.165291f, 0.16567f, 0.166048f, 0.166426f, 0.166804f,
    0.167182f, 0.16756f, 0.167938f, 0.168316f, 0.168694f, 0.169072f, 0.16945f, 0.169828f,
    0.170206f, 0.170584f, 0.170962f, 0.17134f, 0.171718f, 0.172095f, 0.172473f, 0.172851f,
    0.173229f, 0.173606f, 0.173984f, 0.174361f, 0.174739f, 0.175117f, 0.175494f, 0.175872f,
    0.176249f, 0.176627f, 0.177004f, 0.177382f, 0.177759f, 0.178136f, 0.178514f, 0.178891f,
    0.179268f, 0.179646f, 0.180023f, 0.1804f, 0.180777f, 0.181154f, 0.181532f, 0.181909f,
    0.182286f, 0.182663f, 0.18304f, 0.183417f, 0.183794f, 0.184171f, 0.184548f, 0.184925f,
    0.185301f, 0.185678f, 0.186055f, 0.186432f, 0.186809f, 0.187185f, 0.187562f, 0.187939f,
    0.188315f, 0.188692f, 0.189069f, 0.189445f, 0.189822f, 0.190198f, 0.190575f, 0.190951f,
    0.191328f, 0.191704f, 0.19208f, 0.192457f, 0.192833f, 0.193209f, 0.193586f, 0.193962f,
    0.194338f, 0.194714f, 0.19509f, 0.195466f, 0.195843f, 0.196219f, 0.196595f, 0.196971f,
    0.197347f, 0.197722f, 0.198098f, 0.198474f, 0.19885f, 0.199226f, 0.199602f, 0.199978f,
    0.200353f, 0.200729f, 0.201105f, 0.20148f, 0.201856f, 0.202231f, 0.202607f, 0.202983f,
    0.203358f, 0.203734f, 0.204109f, 0.204484f, 0.20486f, 0.205235f, 0.20561f, 0.205986f,
    0.206361f, 0.206736f, 0.207111f, 0.207487f, 0.207862f, 0.208237f, 0.208612f, 0.208987f,
    0.209362f, 0.209737f, 0.210112f, 0.210487f, 0.210862f, 0.211236f, 0.211611f, 0.211986f,
    0.212361f, 0.212736f, 0.21311f, 0.213485f, 0.21386f, 0.214234f, 0.214609f, 0.214983f,
    0.215358f, 0.215732f, 0.216107f, 0.216481f, 0.216856f, 0.21723f, 0.217604f, 0.217979f,
    0.218353f, 0.218727f, 0.219101f, 0.219475f, 0.21985f, 0.220224f, 0.220598f, 0.220972f,
    0.221346f, 0.22172f, 0.222094f, 0.222468f, 0.222841f, 0.223215f, 0.223589f, 0.223963f,
    0.224337f, 0.22471f, 0.225084f, 0.225458f, 0.225831f, 0.226205f, 0.226578f, 0.226952f,
    0.227325f, 0.227699f, 0.228072f, 0.228445f, 0.228819f, 0.229192f, 0.229565f, 0.229939f,
    0.230312f, 0.230685f, 0.231058f, 0.231431f, 0.231804f, 0.232177f, 0.23255f, 0.232923f,
    0.233296f, 0.233669f, 0.234042f, 0.234415f, 0.234788f, 0.23516f, 0.235533f, 0.235906f,
    0.236278f, 0.236651f, 0.237024f, 0.237396f, 0.237769f, 0.238141f, 0.238514f, 0.238886f,
    0.239258f, 0.239631f, 0.240003f, 0.240375f, 0.240748f, 0.24112f, 0.241492f, 0.241864f,
    0.242236f, 0.242608f, 0.24298f, 0.243352f, 0.243724f, 0.244096f, 0.244468f, 0.24484f,
    0.245212f, 0.245583f, 0.245955f, 0.246327f, 0.246698f, 0.24707f, 0.247442f, 0.247813f,
    0.248185f, 0.248556f, 0.248928f, 0.249299f, 0.24967f, 0.250042f, 0.250413f, 0.250784f,
    0.251155f, 0.251527f, 0.251898f, 0.252269f, 0.25264f, 0.253011f, 0.253382f, 0.253753f,
    0.254124f, 0.254495f, 0.254866f, 0.255236f, 0.255607f, 0.255978f, 0.256349f, 0.256719f,
    0.25709f, 0.257461f, 0.257831f, 0.258202f, 0.258572f, 0.258943f, 0.259313f, 0.259683f,
    0.260054f, 0.260424f, 0.260794f, 0.261164f, 0.261534f, 0.261905f, 0.262275f, 0.262645f,
    0.263015f, 0.263385f, 0.263755f, 0.264125f, 0.264494f, 0.264864f, 0.265234f, 0.265604f,
    0.265973f, 0.266343f, 0.266713f, 0.267082f, 0.267452f, 0.267821f, 0.268191f, 0.26856f,
    0.26893f, 0.269299f, 0.269668f, 0.270038f, 0.270407f, 0.270776f, 0.271145f, 0.271514f,
    0.271883f, 0.272252f, 0.272621f, 0.27299f, 0.273359f, 0.273728f, 0.274097f, 0.274466f,
    0.274834f, 0.275203f, 0.275572f, 0.27594f, 0.276309f, 0.276678f, 0.277046f, 0.277415f,
    0.277783f, 0.278151f, 0.27852f, 0.278888f, 0.279256f, 0.279624f, 0.279993f, 0.280361f,
    0.280729f, 0.281097f, 0.281465f, 0.281833f, 0.282201f, 0.282569f, 0.282937f, 0.283304f,
    0.283672f, 0.28404f, 0.284408f, 0.284775f, 0.285143f, 0.28551f, 0.285878f, 0.286245f,
    0.286613f, 0.28698f, 0.287347f, 0.287715f, 0.288082f, 0.288449f, 0.288816f, 0.289184f,
    0.289551f, 0.289918f, 0.290285f, 0.290652f, 0.291019f, 0.291385f, 0.291752f, 0.292119f,
    0.292486f, 0.292852f, 0.293219f, 0.293586f, 0.293952f, 0.294319f, 0.294685f, 0.295052f,
    0.295418f, 0.295785f, 0.296151f, 0.296517f, 0.296883f, 0.29725f, 0.297616f, 0.297982f,
    0.298348f, 0.298714f, 0.29908f, 0.299446f, 0.299812f, 0.300177f, 0.300543f, 0.300909f,
    0.301275f, 0.30164f, 0.302006f, 0.302372f, 0.302737f, 0.303102f, 0.303468f, 0.303833f,
    0.304199f, 0.304564f, 0.304929f, 0.305294f, 0.30566f, 0.306025f, 0.30639f, 0.306755f, 0.30712f,
    0.307485f, 0.30785f, 0.308214f, 0.308579f, 0.308944f, 0.309309f, 0.309673f, 0.310038f,
    0.310403f, 0.310767f, 0.311132f, 0.311496f, 0.31186f, 0.312225f, 0.312589f, 0.312953f,
    0.313318f, 0.313682f, 0.314046f, 0.31441f, 0.314774f, 0.315138f, 0.315502f, 0.315866f,
    0.31623f, 0.316593f, 0.316957f, 0.317321f, 0.317684f, 0.318048f, 0.318412f, 0.318775f,
    0.319139f, 0.319502f, 0.319865f, 0.320229f, 0.320592f, 0.320955f, 0.321318f, 0.321682f,
    0.322045f, 0.322408f, 0.322771f, 0.323134f, 0.323497f, 0.323859f, 0.324222f, 0.324585f,
    0.324948f, 0.32531f, 0.325673f, 0.326035f, 0.326398f, 0.32676f, 0.327123f, 0.327485f,
    0.327848f, 0.32821f, 0.328572f, 0.328934f, 0.329296f, 0.329658f, 0.33002f, 0.330382f,
    0.330744f, 0.331106f, 0.331468f, 0.33183f, 0.332192f, 0.332553f, 0.332915f, 0.333277f,
    0.333638f, 0.334f, 0.334361f, 0.334722f, 0.335084f, 0.335445f, 0.335806f, 0.336168f, 0.336529f,
    0.33689f, 0.337251f, 0.337612f, 0.337973f, 0.338334f, 0.338695f, 0.339055f, 0.339416f,
    0.339777f, 0.340138f, 0.340498f, 0.340859f, 0.341219f, 0.34158f, 0.34194f, 0.3423f, 0.342661f,
    0.343021f, 0.343381f, 0.343741f, 0.344101f, 0.344461f, 0.344821f, 0.345181f, 0.345541f,
    0.345901f, 0.346261f, 0.346621f, 0.34698f, 0.34734f, 0.3477f, 0.348059f, 0.348419f, 0.348778f,
    0.349137f, 0.349497f, 0.349856f, 0.350215f, 0.350575f, 0.350934f, 0.351293f, 0.351652f,
    0.352011f, 0.35237f, 0.352729f, 0.353087f, 0.353446f, 0.353805f, 0.354164f, 0.354522f,
    0.354881f, 0.355239f, 0.355598f, 0.355956f, 0.356314f, 0.356673f, 0.357031f, 0.357389f,
    0.357747f, 0.358105f, 0.358463f, 0.358821f, 0.359179f, 0.359537f, 0.359895f, 0.360253f,
    0.360611f, 0.360968f, 0.361326f, 0.361683f, 0.362041f, 0.362398f, 0.362756f, 0.363113f,
    0.36347f, 0.363828f, 0.364185f, 0.364542f, 0.364899f, 0.365256f, 0.365613f, 0.36597f,
    0.366327f, 0.366684f, 0.36704f, 0.367397f, 0.367754f, 0.36811f, 0.368467f, 0.368823f, 0.36918f,
    0.369536f, 0.369892f, 0.370249f, 0.370605f, 0.370961f, 0.371317f, 0.371673f, 0.372029f,
    0.372385f, 0.372741f, 0.373097f, 0.373453f, 0.373808f, 0.374164f, 0.37452f, 0.374875f,
    0.375231f, 0.375586f, 0.375942f, 0.376297f, 0.376652f, 0.377007f, 0.377363f, 0.377718f,
    0.378073f, 0.378428f, 0.378783f, 0.379138f, 0.379492f, 0.379847f, 0.380202f, 0.380557f,
    0.380911f, 0.381266f, 0.38162f, 0.381975f, 0.382329f, 0.382683f, 0.383038f, 0.383392f,
    0.383746f, 0.3841f, 0.384454f, 0.384808f, 0.385162f, 0.385516f, 0.38587f, 0.386224f, 0.386577f,
    0.386931f, 0.387285f, 0.387638f, 0.387992f, 0.388345f, 0.388698f, 0.389052f, 0.389405f,
    0.389758f, 0.390111f, 0.390464f, 0.390817f, 0.39117f, 0.391523f, 0.391876f, 0.392229f,
    0.392582f, 0.392934f, 0.393287f, 0.39364f, 0.393992f, 0.394344f, 0.394697f, 0.395049f,
    0.395401f, 0.395754f, 0.396106f, 0.396458f, 0.39681f, 0.397162f, 0.397514f, 0.397866f,
    0.398218f, 0.398569f, 0.398921f, 0.399273f, 0.399624f, 0.399976f, 0.400327f, 0.400679f,
    0.40103f, 0.401381f, 0.401732f, 0.402084f, 0.402435f, 0.402786f, 0.403137f, 0.403488f,
    0.403838f, 0.404189f, 0.40454f, 0.404891f, 0.405241f, 0.405592f, 0.405942f, 0.406293f,
    0.406643f, 0.406994f, 0.407344f, 0.407694f, 0.408044f, 0.408394f, 0.408744f, 0.409094f,
    0.409444f, 0.409794f, 0.410144f, 0.410493f, 0.410843f, 0.411193f, 0.411542f, 0.411892f,
    0.412241f, 0.412591f, 0.41294f, 0.413289f, 0.413638f, 0.413987f, 0.414336f, 0.414685f,
    0.415034f, 0.415383f, 0.415732f, 0.416081f, 0.41643f, 0.416778f, 0.417127f, 0.417475f,
    0.417824f, 0.418172f, 0.41852f, 0.418869f, 0.419217f, 0.419565f, 0.419913f, 0.420261f,
    0.420609f, 0.420957f, 0.421305f, 0.421653f, 0.422f, 0.422348f, 0.422695f, 0.423043f, 0.42339f,
    0.423738f, 0.424085f, 0.424432f, 0.42478f, 0.425127f, 0.425474f, 0.425821f, 0.426168f,
    0.426515f, 0.426862f, 0.427208f, 0.427555f, 0.427902f, 0.428248f, 0.428595f, 0.428941f,
    0.429288f, 0.429634f, 0.42998f, 0.430326f, 0.430673f, 0.431019f, 0.431365f, 0.431711f,
    0.432057f, 0.432402f, 0.432748f, 0.433094f, 0.433439f, 0.433785f, 0.434131f, 0.434476f,
    0.434821f, 0.435167f, 0.435512f, 0.435857f, 0.436202f, 0.436547f, 0.436892f, 0.437237f,
    0.437582f, 0.437927f, 0.438272f, 0.438616f, 0.438961f, 0.439305f, 0.43965f, 0.439994f,
    0.440339f, 0.440683f, 0.441027f, 0.441371f, 0.441715f, 0.442059f, 0.442403f, 0.442747f,
    0.443091f, 0.443435f, 0.443778f, 0.444122f, 0.444466f, 0.444809f, 0.445153f, 0.445496f,
    0.445839f, 0.446183f, 0.446526f, 0.446869f, 0.447212f, 0.447555f, 0.447898f, 0.448241f,
    0.448583f, 0.448926f, 0.449269f, 0.449611f, 0.449954f, 0.450296f, 0.450639f, 0.450981f,
    0.451323f, 0.451665f, 0.452008f, 0.45235f, 0.452692f, 0.453033f, 0.453375f, 0.453717f,
    0.454059f, 0.4544f, 0.454742f, 0.455084f, 0.455425f, 0.455766f, 0.456108f, 0.456449f, 0.45679f,
    0.457131f, 0.457472f, 0.457813f, 0.458154f, 0.458495f, 0.458836f, 0.459177f, 0.459517f,
    0.459858f, 0.460198f, 0.460539f, 0.460879f, 0.461219f, 0.46156f, 0.4619f, 0.46224f, 0.46258f,
    0.46292f, 0.46326f, 0.4636f, 0.463939f, 0.464279f, 0.464619f, 0.464958f, 0.465298f, 0.465637f,
    0.465976f, 0.466316f, 0.466655f, 0.466994f, 0.467333f, 0.467672f, 0.468011f, 0.46835f,
    0.468689f, 0.469028f, 0.469366f, 0.469705f, 0.470043f, 0.470382f, 0.47072f, 0.471058f,
    0.471397f, 0.471735f, 0.472073f, 0.472411f, 0.472749f, 0.473087f, 0.473425f, 0.473763f,
    0.4741f, 0.474438f, 0.474775f, 0.475113f, 0.47545f, 0.475788f, 0.476125f, 0.476462f, 0.476799f,
    0.477136f, 0.477473f, 0.47781f, 0.478147f, 0.478484f, 0.478821f, 0.479157f, 0.479494f,
    0.47983f, 0.480167f, 0.480503f, 0.480839f, 0.481176f, 0.481512f, 0.481848f, 0.482184f,
    0.48252f, 0.482856f, 0.483191f, 0.483527f, 0.483863f, 0.484198f, 0.484534f, 0.484869f,
    0.485205f, 0.48554f, 0.485875f, 0.48621f, 0.486545f, 0.48688f, 0.487215f, 0.48755f, 0.487885f,
    0.48822f, 0.488554f, 0.488889f, 0.489223f, 0.489558f, 0.489892f, 0.490226f, 0.490561f,
    0.490895f, 0.491229f, 0.491563f, 0.491897f, 0.492231f, 0.492564f, 0.492898f, 0.493232f,
    0.493565f, 0.493899f, 0.494232f, 0.494566f, 0.494899f, 0.495232f, 0.495565f, 0.495898f,
    0.496231f, 0.496564f, 0.496897f, 0.49723f, 0.497562f, 0.497895f, 0.498228f, 0.49856f,
    0.498893f, 0.499225f, 0.499557f, 0.499889f, 0.500221f, 0.500553f, 0.500885f, 0.501217f,
    0.501549f, 0.501881f, 0.502212f, 0.502544f, 0.502876f, 0.503207f, 0.503538f, 0.50387f,
    0.504201f, 0.504532f, 0.504863f, 0.505194f, 0.505525f, 0.505856f, 0.506187f, 0.506517f,
    0.506848f, 0.507178f, 0.507509f, 0.507839f, 0.50817f, 0.5085f, 0.50883f, 0.50916f, 0.50949f,
    0.50982f, 0.51015f, 0.51048f, 0.51081f, 0.511139f, 0.511469f, 0.511798f, 0.512128f, 0.512457f,
    0.512786f, 0.513116f, 0.513445f, 0.513774f, 0.514103f, 0.514432f, 0.51476f, 0.515089f,
    0.515418f, 0.515746f, 0.516075f, 0.516403f, 0.516732f, 0.51706f, 0.517388f, 0.517716f,
    0.518044f, 0.518372f, 0.5187f, 0.519028f, 0.519356f, 0.519684f, 0.520011f, 0.520339f,
    0.520666f, 0.520994f, 0.521321f, 0.521648f, 0.521975f, 0.522302f, 0.522629f, 0.522956f,
    0.523283f, 0.52361f, 0.523937f, 0.524263f, 0.52459f, 0.524916f, 0.525242f, 0.525569f,
    0.525895f, 0.526221f, 0.526547f, 0.526873f, 0.527199f, 0.527525f, 0.527851f, 0.528176f,
    0.528502f, 0.528828f, 0.529153f, 0.529478f, 0.529804f, 0.530129f, 0.530454f, 0.530779f,
    0.531104f, 0.531429f, 0.531754f, 0.532078f, 0.532403f, 0.532728f, 0.533052f, 0.533377f,
    0.533701f, 0.534025f, 0.534349f, 0.534674f, 0.534998f, 0.535322f, 0.535645f, 0.535969f,
    0.536293f, 0.536617f, 0.53694f, 0.537264f, 0.537587f, 0.53791f, 0.538234f, 0.538557f, 0.53888f,
    0.539203f, 0.539526f, 0.539849f, 0.540171f, 0.540494f, 0.540817f, 0.541139f, 0.541462f,
    0.541784f, 0.542106f, 0.542429f, 0.542751f, 0.543073f, 0.543395f, 0.543717f, 0.544039f,
    0.54436f, 0.544682f, 0.545003f, 0.545325f, 0.545646f, 0.545968f, 0.546289f, 0.54661f,
    0.546931f, 0.547252f, 0.547573f, 0.547894f, 0.548215f, 0.548535f, 0.548856f, 0.549177f,
    0.549497f, 0.549817f, 0.550138f, 0.550458f, 0.550778f, 0.551098f, 0.551418f, 0.551738f,
    0.552058f, 0.552377f, 0.552697f, 0.553017f, 0.553336f, 0.553656f, 0.553975f, 0.554294f,
    0.554613f, 0.554932f, 0.555251f, 0.55557f, 0.555889f, 0.556208f, 0.556526f, 0.556845f,
    0.557164f, 0.557482f, 0.5578f, 0.558119f, 0.558437f, 0.558755f, 0.559073f, 0.559391f,
    0.559709f, 0.560026f, 0.560344f, 0.560662f, 0.560979f, 0.561296f, 0.561614f, 0.561931f,
    0.562248f, 0.562565f, 0.562882f, 0.563199f, 0.563516f, 0.563833f, 0.56415f, 0.564466f,
    0.564783f, 0.565099f, 0.565416f, 0.565732f, 0.566048f, 0.566364f, 0.56668f, 0.566996f,
    0.567312f, 0.567628f, 0.567943f, 0.568259f, 0.568574f, 0.56889f, 0.569205f, 0.56952f,
    0.569836f, 0.570151f, 0.570466f, 0.570781f, 0.571096f, 0.57141f, 0.571725f, 0.57204f,
    0.572354f, 0.572669f, 0.572983f, 0.573297f, 0.573611f, 0.573925f, 0.574239f, 0.574553f,
    0.574867f, 0.575181f, 0.575495f, 0.575808f, 0.576122f, 0.576435f, 0.576748f, 0.577062f,
    0.577375f, 0.577688f, 0.578001f, 0.578314f, 0.578627f, 0.578939f, 0.579252f, 0.579565f,
    0.579877f, 0.580189f, 0.580502f, 0.580814f, 0.581126f, 0.581438f, 0.58175f, 0.582062f,
    0.582374f, 0.582685f, 0.582997f, 0.583309f, 0.58362f, 0.583931f, 0.584243f, 0.584554f,
    0.584865f, 0.585176f, 0.585487f, 0.585798f, 0.586109f, 0.586419f, 0.58673f, 0.58704f,
    0.587351f, 0.587661f, 0.587971f, 0.588282f, 0.588592f, 0.588902f, 0.589211f, 0.589521f,
    0.589831f, 0.590141f, 0.59045f, 0.59076f, 0.591069f, 0.591378f, 0.591688f, 0.591997f,
    0.592306f, 0.592615f, 0.592924f, 0.593232f, 0.593541f, 0.59385f, 0.594158f, 0.594466f,
    0.594775f, 0.595083f, 0.595391f, 0.595699f, 0.596007f, 0.596315f, 0.596623f, 0.596931f,
    0.597238f, 0.597546f, 0.597853f, 0.598161f, 0.598468f, 0.598775f, 0.599082f, 0.599389f,
    0.599696f, 0.600003f, 0.60031f, 0.600616f, 0.600923f, 0.60123f, 0.601536f, 0.601842f,
    0.602148f, 0.602455f, 0.602761f, 0.603067f, 0.603372f, 0.603678f, 0.603984f, 0.60429f,
    0.604595f, 0.6049f, 0.605206f, 0.605511f, 0.605816f, 0.606121f, 0.606426f, 0.606731f,
    0.607036f, 0.607341f, 0.607645f, 0.60795f, 0.608254f, 0.608559f, 0.608863f, 0.609167f,
    0.609471f, 0.609775f, 0.610079f, 0.610383f, 0.610687f, 0.61099f, 0.611294f, 0.611597f,
    0.611901f, 0.612204f, 0.612507f, 0.61281f, 0.613113f, 0.613416f, 0.613719f, 0.614022f,
    0.614324f, 0.614627f, 0.614929f, 0.615232f, 0.615534f, 0.615836f, 0.616138f, 0.61644f,
    0.616742f, 0.617044f, 0.617346f, 0.617647f, 0.617949f, 0.61825f, 0.618552f, 0.618853f,
    0.619154f, 0.619455f, 0.619756f, 0.620057f, 0.620358f, 0.620659f, 0.620959f, 0.62126f,
    0.62156f, 0.621861f, 0.622161f, 0.622461f, 0.622761f, 0.623061f, 0.623361f, 0.623661f,
    0.623961f, 0.62426f, 0.62456f, 0.624859f, 0.625159f, 0.625458f, 0.625757f, 0.626056f,
    0.626355f, 0.626654f, 0.626953f, 0.627252f, 0.62755f, 0.627849f, 0.628147f, 0.628446f,
    0.628744f, 0.629042f, 0.62934f, 0.629638f, 0.629936f, 0.630234f, 0.630532f, 0.630829f,
    0.631127f, 0.631424f, 0.631721f, 0.632019f, 0.632316f, 0.632613f, 0.63291f, 0.633207f,
    0.633504f, 0.6338f, 0.634097f, 0.634393f, 0.63469f, 0.634986f, 0.635282f, 0.635578f, 0.635874f,
    0.63617f, 0.636466f, 0.636762f, 0.637057f, 0.637353f, 0.637649f, 0.637944f, 0.638239f,
    0.638534f, 0.638829f, 0.639124f, 0.639419f, 0.639714f, 0.640009f, 0.640303f, 0.640598f,
    0.640892f, 0.641187f, 0.641481f, 0.641775f, 0.642069f, 0.642363f, 0.642657f, 0.642951f,
    0.643244f, 0.643538f, 0.643832f, 0.644125f, 0.644418f, 0.644711f, 0.645005f, 0.645298f,
    0.64559f, 0.645883f, 0.646176f, 0.646469f, 0.646761f, 0.647054f, 0.647346f, 0.647638f,
    0.64793f, 0.648222f, 0.648514f, 0.648806f, 0.649098f, 0.64939f, 0.649681f, 0.649973f,
    0.650264f, 0.650555f, 0.650847f, 0.651138f, 0.651429f, 0.65172f, 0.652011f, 0.652301f,
    0.652592f, 0.652882f, 0.653173f, 0.653463f, 0.653753f, 0.654044f, 0.654334f, 0.654624f,
    0.654913f, 0.655203f, 0.655493f, 0.655782f, 0.656072f, 0.656361f, 0.656651f, 0.65694f,
    0.657229f, 0.657518f, 0.657807f, 0.658095f, 0.658384f, 0.658673f, 0.658961f, 0.65925f,
    0.659538f, 0.659826f, 0.660114f, 0.660402f, 0.66069f, 0.660978f, 0.661266f, 0.661553f,
    0.661841f, 0.662128f, 0.662416f, 0.662703f, 0.66299f, 0.663277f, 0.663564f, 0.663851f,
    0.664138f, 0.664424f, 0.664711f, 0.664997f, 0.665284f, 0.66557f, 0.665856f, 0.666142f,
    0.666428f, 0.666714f, 0.667f, 0.667286f, 0.667571f, 0.667857f, 0.668142f, 0.668427f, 0.668712f,
    0.668998f, 0.669283f, 0.669567f, 0.669852f, 0.670137f, 0.670422f, 0.670706f, 0.67099f,
    0.671275f, 0.671559f, 0.671843f, 0.672127f, 0.672411f, 0.672695f, 0.672978f, 0.673262f,
    0.673546f, 0.673829f, 0.674112f, 0.674395f, 0.674679f, 0.674962f, 0.675245f, 0.675527f,
    0.67581f, 0.676093f, 0.676375f, 0.676658f, 0.67694f, 0.677222f, 0.677504f, 0.677786f,
    0.678068f, 0.67835f, 0.678632f, 0.678913f, 0.679195f, 0.679476f, 0.679758f, 0.680039f,
    0.68032f, 0.680601f, 0.680882f, 0.681163f, 0.681443f, 0.681724f, 0.682005f, 0.682285f,
    0.682565f, 0.682846f, 0.683126f, 0.683406f, 0.683686f, 0.683965f, 0.684245f, 0.684525f,
    0.684804f, 0.685084f, 0.685363f, 0.685642f, 0.685921f, 0.6862f, 0.686479f, 0.686758f,
    0.687037f, 0.687315f, 0.687594f, 0.687872f, 0.688151f, 0.688429f, 0.688707f, 0.688985f,
    0.689263f, 0.689541f, 0.689818f, 0.690096f, 0.690373f, 0.690651f, 0.690928f, 0.691205f,
    0.691482f, 0.691759f, 0.692036f, 0.692313f, 0.69259f, 0.692866f, 0.693143f, 0.693419f,
    0.693695f, 0.693971f, 0.694248f, 0.694523f, 0.694799f, 0.695075f, 0.695351f, 0.695626f,
    0.695902f, 0.696177f, 0.696452f, 0.696727f, 0.697003f, 0.697277f, 0.697552f, 0.697827f,
    0.698102f, 0.698376f, 0.698651f, 0.698925f, 0.699199f, 0.699473f, 0.699747f, 0.700021f,
    0.700295f, 0.700569f, 0.700842f, 0.701116f, 0.701389f, 0.701663f, 0.701936f, 0.702209f,
    0.702482f, 0.702755f, 0.703027f, 0.7033f, 0.703573f, 0.703845f, 0.704118f, 0.70439f, 0.704662f,
    0.704934f, 0.705206f, 0.705478f, 0.70575f, 0.706021f, 0.706293f, 0.706564f, 0.706836f,
    0.707107f, 0.707378f, 0.707649f, 0.70792f, 0.708191f, 0.708461f, 0.708732f, 0.709002f,
    0.709273f, 0.709543f, 0.709813f, 0.710083f, 0.710353f, 0.710623f, 0.710893f, 0.711163f,
    0.711432f, 0.711702f, 0.711971f, 0.71224f, 0.712509f, 0.712778f, 0.713047f, 0.713316f,
    0.713585f, 0.713853f, 0.714122f, 0.71439f, 0.714659f, 0.714927f, 0.715195f, 0.715463f,
    0.715731f, 0.715999f, 0.716266f, 0.716534f, 0.716801f, 0.717069f, 0.717336f, 0.717603f,
    0.71787f, 0.718137f, 0.718404f, 0.71867f, 0.718937f, 0.719204f, 0.71947f, 0.719736f, 0.720002f,
    0.720269f, 0.720535f, 0.7208f, 0.721066f, 0.721332f, 0.721597f, 0.721863f, 0.722128f,
    0.722393f, 0.722659f, 0.722924f, 0.723188f, 0.723453f, 0.723718f, 0.723983f, 0.724247f,
    0.724511f, 0.724776f, 0.72504f, 0.725304f, 0.725568f, 0.725832f, 0.726095f, 0.726359f,
    0.726623f, 0.726886f, 0.727149f, 0.727413f, 0.727676f, 0.727939f, 0.728202f, 0.728464f,
    0.728727f, 0.72899f, 0.729252f, 0.729514f, 0.729777f, 0.730039f, 0.730301f, 0.730563f,
    0.730825f, 0.731086f, 0.731348f, 0.731609f, 0.731871f, 0.732132f, 0.732393f, 0.732654f,
    0.732915f, 0.733176f, 0.733437f, 0.733697f, 0.733958f, 0.734218f, 0.734479f, 0.734739f,
    0.734999f, 0.735259f, 0.735519f, 0.735779f, 0.736038f, 0.736298f, 0.736557f, 0.736817f,
    0.737076f, 0.737335f, 0.737594f, 0.737853f, 0.738112f, 0.73837f, 0.738629f, 0.738887f,
    0.739146f, 0.739404f, 0.739662f, 0.73992f, 0.740178f, 0.740436f, 0.740694f, 0.740951f,
    0.741209f, 0.741466f, 0.741723f, 0.74198f, 0.742237f, 0.742494f, 0.742751f, 0.743008f,
    0.743265f, 0.743521f, 0.743777f, 0.744034f, 0.74429f, 0.744546f, 0.744802f, 0.745058f,
    0.745313f, 0.745569f, 0.745825f, 0.74608f, 0.746335f, 0.746591f, 0.746846f, 0.747101f,
    0.747355f, 0.74761f, 0.747865f, 0.748119f, 0.748374f, 0.748628f, 0.748882f, 0.749136f,
    0.74939f, 0.749644f, 0.749898f, 0.750152f, 0.750405f, 0.750659f, 0.750912f, 0.751165f,
    0.751418f, 0.751671f, 0.751924f, 0.752177f, 0.752429f, 0.752682f, 0.752934f, 0.753187f,
    0.753439f, 0.753691f, 0.753943f, 0.754195f, 0.754447f, 0.754698f, 0.75495f, 0.755201f,
    0.755453f, 0.755704f, 0.755955f, 0.756206f, 0.756457f, 0.756708f, 0.756958f, 0.757209f,
    0.757459f, 0.75771f, 0.75796f, 0.75821f, 0.75846f, 0.75871f, 0.75896f, 0.759209f, 0.759459f,
    0.759708f, 0.759957f, 0.760207f, 0.760456f, 0.760705f, 0.760954f, 0.761202f, 0.761451f,
    0.7617f, 0.761948f, 0.762196f, 0.762444f, 0.762693f, 0.762941f, 0.763188f, 0.763436f,
    0.763684f, 0.763931f, 0.764179f, 0.764426f, 0.764673f, 0.76492f, 0.765167f, 0.765414f,
    0.765661f, 0.765907f, 0.766154f, 0.7664f, 0.766647f, 0.766893f, 0.767139f, 0.767385f,
    0.767631f, 0.767876f, 0.768122f, 0.768367f, 0.768613f, 0.768858f, 0.769103f, 0.769348f,
    0.769593f, 0.769838f, 0.770083f, 0.770327f, 0.770572f, 0.770816f, 0.77106f, 0.771305f,
    0.771549f, 0.771793f, 0.772036f, 0.77228f, 0.772524f, 0.772767f, 0.77301f, 0.773254f,
    0.773497f, 0.77374f, 0.773983f, 0.774225f, 0.774468f, 0.774711f, 0.774953f, 0.775195f,
    0.775438f, 0.77568f, 0.775922f, 0.776164f, 0.776405f, 0.776647f, 0.776888f, 0.77713f,
    0.777371f, 0.777612f, 0.777853f, 0.778094f, 0.778335f, 0.778576f, 0.778816f, 0.779057f,
    0.779297f, 0.779538f, 0.779778f, 0.780018f, 0.780258f, 0.780498f, 0.780737f, 0.780977f,
    0.781216f, 0.781456f, 0.781695f, 0.781934f, 0.782173f, 0.782412f, 0.782651f, 0.782889f,
    0.783128f, 0.783366f, 0.783604f, 0.783843f, 0.784081f, 0.784319f, 0.784557f, 0.784794f,
    0.785032f, 0.785269f, 0.785507f, 0.785744f, 0.785981f, 0.786218f, 0.786455f, 0.786692f,
    0.786929f, 0.787165f, 0.787402f, 0.787638f, 0.787874f, 0.78811f, 0.788346f, 0.788582f,
    0.788818f, 0.789054f, 0.789289f, 0.789525f, 0.78976f, 0.789995f, 0.79023f, 0.790465f, 0.7907f,
    0.790935f, 0.791169f, 0.791404f, 0.791638f, 0.791872f, 0.792107f, 0.792341f, 0.792574f,
    0.792808f, 0.793042f, 0.793275f, 0.793509f, 0.793742f, 0.793975f, 0.794209f, 0.794442f,
    0.794674f, 0.794907f, 0.79514f, 0.795372f, 0.795605f, 0.795837f, 0.796069f, 0.796301f,
    0.796533f, 0.796765f, 0.796996f, 0.797228f, 0.797459f, 0.797691f, 0.797922f, 0.798153f,
    0.798384f, 0.798615f, 0.798846f, 0.799076f, 0.799307f, 0.799537f, 0.799768f, 0.799998f,
    0.800228f, 0.800458f, 0.800687f, 0.800917f, 0.801147f, 0.801376f, 0.801605f, 0.801835f,
    0.802064f, 0.802293f, 0.802522f, 0.80275f, 0.802979f, 0.803208f, 0.803436f, 0.803664f,
    0.803892f, 0.80412f, 0.804348f, 0.804576f, 0.804804f, 0.805031f, 0.805259f, 0.805486f,
    0.805713f, 0.80594f, 0.806167f, 0.806394f, 0.806621f, 0.806848f, 0.807074f, 0.8073f, 0.807527f,
    0.807753f, 0.807979f, 0.808205f, 0.80843f, 0.808656f, 0.808882f, 0.809107f, 0.809332f,
    0.809558f, 0.809783f, 0.810008f, 0.810232f, 0.810457f, 0.810682f, 0.810906f, 0.811131f,
    0.811355f, 0.811579f, 0.811803f, 0.812027f, 0.812251f, 0.812474f, 0.812698f, 0.812921f,
    0.813144f, 0.813368f, 0.813591f, 0.813814f, 0.814036f, 0.814259f, 0.814482f, 0.814704f,
    0.814926f, 0.815149f, 0.815371f, 0.815593f, 0.815814f, 0.816036f, 0.816258f, 0.816479f,
    0.816701f, 0.816922f, 0.817143f, 0.817364f, 0.817585f, 0.817806f, 0.818026f, 0.818247f,
    0.818467f, 0.818687f, 0.818908f, 0.819128f, 0.819347f, 0.819567f, 0.819787f, 0.820007f,
    0.820226f, 0.820445f, 0.820664f, 0.820884f, 0.821102f, 0.821321f, 0.82154f, 0.821759f,
    0.821977f, 0.822195f, 0.822414f, 0.822632f, 0.82285f, 0.823068f, 0.823285f, 0.823503f,
    0.82372f, 0.823938f, 0.824155f, 0.824372f, 0.824589f, 0.824806f, 0.825023f, 0.82524f,
    0.825456f, 0.825673f, 0.825889f, 0.826105f, 0.826321f, 0.826537f, 0.826753f, 0.826968f,
    0.827184f, 0.827399f, 0.827615f, 0.82783f, 0.828045f, 0.82826f, 0.828475f, 0.82869f, 0.828904f,
    0.829119f, 0.829333f, 0.829547f, 0.829761f, 0.829975f, 0.830189f, 0.830403f, 0.830616f,
    0.83083f, 0.831043f, 0.831256f, 0.83147f, 0.831683f, 0.831895f, 0.832108f, 0.832321f,
    0.832533f, 0.832746f, 0.832958f, 0.83317f, 0.833382f, 0.833594f, 0.833806f, 0.834017f,
    0.834229f, 0.83444f, 0.834652f, 0.834863f, 0.835074f, 0.835285f, 0.835496f, 0.835706f,
    0.835917f, 0.836127f, 0.836338f, 0.836548f, 0.836758f, 0.836968f, 0.837177f, 0.837387f,
    0.837597f, 0.837806f, 0.838015f, 0.838225f, 0.838434f, 0.838643f, 0.838852f, 0.83906f,
    0.839269f, 0.839477f, 0.839686f, 0.839894f, 0.840102f, 0.84031f, 0.840518f, 0.840725f,
    0.840933f, 0.84114f, 0.841348f, 0.841555f, 0.841762f, 0.841969f, 0.842176f, 0.842383f,
    0.842589f, 0.842796f, 0.843002f, 0.843208f, 0.843414f, 0.84362f, 0.843826f, 0.844032f,
    0.844237f, 0.844443f, 0.844648f, 0.844854f, 0.845059f, 0.845264f, 0.845468f, 0.845673f,
    0.845878f, 0.846082f, 0.846287f, 0.846491f, 0.846695f, 0.846899f, 0.847103f, 0.847307f,
    0.84751f, 0.847714f, 0.847917f, 0.84812f, 0.848323f, 0.848526f, 0.848729f, 0.848932f,
    0.849135f, 0.849337f, 0.84954f, 0.849742f, 0.849944f, 0.850146f, 0.850348f, 0.850549f,
    0.850751f, 0.850953f, 0.851154f, 0.851355f, 0.851556f, 0.851757f, 0.851958f, 0.852159f,
    0.852359f, 0.85256f, 0.85276f, 0.852961f, 0.853161f, 0.853361f, 0.853561f, 0.85376f, 0.85396f,
    0.854159f, 0.854359f, 0.854558f, 0.854757f, 0.854956f, 0.855155f, 0.855354f, 0.855552f,
    0.855751f, 0.855949f, 0.856147f, 0.856345f, 0.856543f, 0.856741f, 0.856939f, 0.857137f,
    0.857334f, 0.857531f, 0.857729f, 0.857926f, 0.858123f, 0.858319f, 0.858516f, 0.858713f,
    0.858909f, 0.859106f, 0.859302f, 0.859498f, 0.859694f, 0.85989f, 0.860085f, 0.860281f,
    0.860476f, 0.860672f, 0.860867f, 0.861062f, 0.861257f, 0.861452f, 0.861646f, 0.861841f,
    0.862035f, 0.86223f, 0.862424f, 0.862618f, 0.862812f, 0.863006f, 0.863199f, 0.863393f,
    0.863586f, 0.86378f, 0.863973f, 0.864166f, 0.864359f, 0.864552f, 0.864744f, 0.864937f,
    0.865129f, 0.865321f, 0.865514f, 0.865706f, 0.865898f, 0.866089f, 0.866281f, 0.866472f,
    0.866664f, 0.866855f, 0.867046f, 0.867237f, 0.867428f, 0.867619f, 0.867809f, 0.868f, 0.86819f,
    0.868381f, 0.868571f, 0.868761f, 0.868951f, 0.86914f, 0.86933f, 0.869519f, 0.869709f,
    0.869898f, 0.870087f, 0.870276f, 0.870465f, 0.870653f, 0.870842f, 0.87103f, 0.871219f,
    0.871407f, 0.871595f, 0.871783f, 0.871971f, 0.872158f, 0.872346f, 0.872533f, 0.872721f,
    0.872908f, 0.873095f, 0.873282f, 0.873469f, 0.873655f, 0.873842f, 0.874028f, 0.874214f,
    0.874401f, 0.874587f, 0.874773f, 0.874958f, 0.875144f, 0.875329f, 0.875515f, 0.8757f,
    0.875885f, 0.87607f, 0.876255f, 0.87644f, 0.876624f, 0.876809f, 0.876993f, 0.877177f,
    0.877361f, 0.877545f, 0.877729f, 0.877913f, 0.878096f, 0.87828f, 0.878463f, 0.878646f,
    0.878829f, 0.879012f, 0.879195f, 0.879378f, 0.87956f, 0.879743f, 0.879925f, 0.880107f,
    0.880289f, 0.880471f, 0.880653f, 0.880834f, 0.881016f, 0.881197f, 0.881378f, 0.881559f,
    0.88174f, 0.881921f, 0.882102f, 0.882283f, 0.882463f, 0.882643f, 0.882824f, 0.883004f,
    0.883184f, 0.883363f, 0.883543f, 0.883723f, 0.883902f, 0.884081f, 0.88426f, 0.884439f,
    0.884618f, 0.884797f, 0.884976f, 0.885154f, 0.885333f, 0.885511f, 0.885689f, 0.885867f,
    0.886045f, 0.886223f, 0.8864f, 0.886578f, 0.886755f, 0.886932f, 0.887109f, 0.887286f,
    0.887463f, 0.88764f, 0.887816f, 0.887993f, 0.888169f, 0.888345f, 0.888521f, 0.888697f,
    0.888873f, 0.889048f, 0.889224f, 0.889399f, 0.889574f, 0.88975f, 0.889925f, 0.890099f,
    0.890274f, 0.890449f, 0.890623f, 0.890797f, 0.890972f, 0.891146f, 0.89132f, 0.891493f,
    0.891667f, 0.891841f, 0.892014f, 0.892187f, 0.892361f, 0.892534f, 0.892706f, 0.892879f,
    0.893052f, 0.893224f, 0.893397f, 0.893569f, 0.893741f, 0.893913f, 0.894085f, 0.894256f,
    0.894428f, 0.894599f, 0.894771f, 0.894942f, 0.895113f, 0.895284f, 0.895455f, 0.895625f,
    0.895796f, 0.895966f, 0.896136f, 0.896307f, 0.896477f, 0.896646f, 0.896816f, 0.896986f,
    0.897155f, 0.897325f, 0.897494f, 0.897663f, 0.897832f, 0.898001f, 0.898169f, 0.898338f,
    0.898506f, 0.898674f, 0.898843f, 0.899011f, 0.899178f, 0.899346f, 0.899514f, 0.899681f,
    0.899849f, 0.900016f, 0.900183f, 0.90035f, 0.900517f, 0.900683f, 0.90085f, 0.901016f,
    0.901183f, 0.901349f, 0.901515f, 0.901681f, 0.901846f, 0.902012f, 0.902178f, 0.902343f,
    0.902508f, 0.902673f, 0.902838f, 0.903003f, 0.903168f, 0.903332f, 0.903497f, 0.903661f,
    0.903825f, 0.903989f, 0.904153f, 0.904317f, 0.904481f, 0.904644f, 0.904807f, 0.904971f,
    0.905134f, 0.905297f, 0.90546f, 0.905622f, 0.905785f, 0.905947f, 0.90611f, 0.906272f,
    0.906434f, 0.906596f, 0.906757f, 0.906919f, 0.907081f, 0.907242f, 0.907403f, 0.907564f,
    0.907725f, 0.907886f, 0.908047f, 0.908207f, 0.908368f, 0.908528f, 0.908688f, 0.908848f,
    0.909008f, 0.909168f, 0.909328f, 0.909487f, 0.909646f, 0.909806f, 0.909965f, 0.910124f,
    0.910283f, 0.910441f, 0.9106f, 0.910758f, 0.910917f, 0.911075f, 0.911233f, 0.911391f,
    0.911548f, 0.911706f, 0.911863f, 0.912021f, 0.912178f, 0.912335f, 0.912492f, 0.912649f,
    0.912806f, 0.912962f, 0.913119f, 0.913275f, 0.913431f, 0.913587f, 0.913743f, 0.913899f,
    0.914054f, 0.91421f, 0.914365f, 0.91452f, 0.914675f, 0.91483f, 0.914985f, 0.91514f, 0.915294f,
    0.915449f, 0.915603f, 0.915757f, 0.915911f, 0.916065f, 0.916219f, 0.916372f, 0.916526f,
    0.916679f, 0.916832f, 0.916985f, 0.917138f, 0.917291f, 0.917444f, 0.917596f, 0.917749f,
    0.917901f, 0.918053f, 0.918205f, 0.918357f, 0.918508f, 0.91866f, 0.918811f, 0.918963f,
    0.919114f, 0.919265f, 0.919416f, 0.919567f, 0.919717f, 0.919868f, 0.920018f, 0.920168f,
    0.920318f, 0.920468f, 0.920618f, 0.920768f, 0.920917f, 0.921067f, 0.921216f, 0.921365f,
    0.921514f, 0.921663f, 0.921812f, 0.92196f, 0.922109f, 0.922257f, 0.922405f, 0.922553f,
    0.922701f, 0.922849f, 0.922997f, 0.923144f, 0.923291f, 0.923439f, 0.923586f, 0.923733f,
    0.92388f, 0.924026f, 0.924173f, 0.924319f, 0.924465f, 0.924612f, 0.924758f, 0.924903f,
    0.925049f, 0.925195f, 0.92534f, 0.925486f, 0.925631f, 0.925776f, 0.925921f, 0.926066f,
    0.92621f, 0.926355f, 0.926499f, 0.926643f, 0.926787f, 0.926931f, 0.927075f, 0.927219f,
    0.927363f, 0.927506f, 0.927649f, 0.927792f, 0.927935f, 0.928078f, 0.928221f, 0.928364f,
    0.928506f, 0.928648f, 0.928791f, 0.928933f, 0.929075f, 0.929216f, 0.929358f, 0.9295f,
    0.929641f, 0.929782f, 0.929923f, 0.930064f, 0.930205f, 0.930346f, 0.930486f, 0.930627f,
    0.930767f, 0.930907f, 0.931047f, 0.931187f, 0.931327f, 0.931466f, 0.931606f, 0.931745f,
    0.931884f, 0.932023f, 0.932162f, 0.932301f, 0.93244f, 0.932578f, 0.932716f, 0.932855f,
    0.932993f, 0.933131f, 0.933269f, 0.933406f, 0.933544f, 0.933681f, 0.933818f, 0.933956f,
    0.934093f, 0.934229f, 0.934366f, 0.934503f, 0.934639f, 0.934775f, 0.934912f, 0.935048f,
    0.935183f, 0.935319f, 0.935455f, 0.93559f, 0.935726f, 0.935861f, 0.935996f, 0.936131f,
    0.936266f, 0.9364f, 0.936535f, 0.936669f, 0.936803f, 0.936938f, 0.937071f, 0.937205f,
    0.937339f, 0.937473f, 0.937606f, 0.937739f, 0.937872f, 0.938005f, 0.938138f, 0.938271f,
    0.938404f, 0.938536f, 0.938668f, 0.9388f, 0.938932f, 0.939064f, 0.939196f, 0.939328f,
    0.939459f, 0.939591f, 0.939722f, 0.939853f, 0.939984f, 0.940115f, 0.940245f, 0.940376f,
    0.940506f, 0.940636f, 0.940766f, 0.940896f, 0.941026f, 0.941156f, 0.941285f, 0.941415f,
    0.941544f, 0.941673f, 0.941802f, 0.941931f, 0.94206f, 0.942188f, 0.942317f, 0.942445f,
    0.942573f, 0.942701f, 0.942829f, 0.942957f, 0.943084f, 0.943212f, 0.943339f, 0.943466f,
    0.943593f, 0.94372f, 0.943847f, 0.943974f, 0.9441f, 0.944227f, 0.944353f, 0.944479f, 0.944605f,
    0.944731f, 0.944856f, 0.944982f, 0.945107f, 0.945232f, 0.945358f, 0.945482f, 0.945607f,
    0.945732f, 0.945857f, 0.945981f, 0.946105f, 0.946229f, 0.946353f, 0.946477f, 0.946601f,
    0.946724f, 0.946848f, 0.946971f, 0.947094f, 0.947217f, 0.94734f, 0.947463f, 0.947586f,
    0.947708f, 0.94783f, 0.947953f, 0.948075f, 0.948196f, 0.948318f, 0.94844f, 0.948561f,
    0.948683f, 0.948804f, 0.948925f, 0.949046f, 0.949167f, 0.949287f, 0.949408f, 0.949528f,
    0.949648f, 0.949768f, 0.949888f, 0.950008f, 0.950128f, 0.950247f, 0.950367f, 0.950486f,
    0.950605f, 0.950724f, 0.950843f, 0.950962f, 0.95108f, 0.951199f, 0.951317f, 0.951435f,
    0.951553f, 0.951671f, 0.951789f, 0.951906f, 0.952024f, 0.952141f, 0.952258f, 0.952375f,
    0.952492f, 0.952609f, 0.952725f, 0.952842f, 0.952958f, 0.953074f, 0.95319f, 0.953306f,
    0.953422f, 0.953537f, 0.953653f, 0.953768f, 0.953883f, 0.953998f, 0.954113f, 0.954228f,
    0.954343f, 0.954457f, 0.954572f, 0.954686f, 0.9548f, 0.954914f, 0.955028f, 0.955141f,
    0.955255f, 0.955368f, 0.955481f, 0.955594f, 0.955707f, 0.95582f, 0.955933f, 0.956045f,
    0.956158f, 0.95627f, 0.956382f, 0.956494f, 0.956606f, 0.956717f, 0.956829f, 0.95694f,
    0.957052f, 0.957163f, 0.957274f, 0.957384f, 0.957495f, 0.957606f, 0.957716f, 0.957826f,
    0.957937f, 0.958047f, 0.958156f, 0.958266f, 0.958376f, 0.958485f, 0.958594f, 0.958703f,
    0.958812f, 0.958921f, 0.95903f, 0.959139f, 0.959247f, 0.959355f, 0.959463f, 0.959571f,
    0.959679f, 0.959787f, 0.959895f, 0.960002f, 0.960109f, 0.960217f, 0.960324f, 0.960431f,
    0.960537f, 0.960644f, 0.96075f, 0.960857f, 0.960963f, 0.961069f, 0.961175f, 0.96128f,
    0.961386f, 0.961492f, 0.961597f, 0.961702f, 0.961807f, 0.961912f, 0.962017f, 0.962121f,
    0.962226f, 0.96233f, 0.962434f, 0.962538f, 0.962642f, 0.962746f, 0.96285f, 0.962953f,
    0.963057f, 0.96316f, 0.963263f, 0.963366f, 0.963469f, 0.963571f, 0.963674f, 0.963776f,
    0.963878f, 0.96398f, 0.964082f, 0.964184f, 0.964286f, 0.964387f, 0.964489f, 0.96459f,
    0.964691f, 0.964792f, 0.964893f, 0.964993f, 0.965094f, 0.965194f, 0.965294f, 0.965394f,
    0.965494f, 0.965594f, 0.965694f, 0.965793f, 0.965893f, 0.965992f, 0.966091f, 0.96619f,
    0.966289f, 0.966387f, 0.966486f, 0.966584f, 0.966683f, 0.966781f, 0.966879f, 0.966976f,
    0.967074f, 0.967172f, 0.967269f, 0.967366f, 0.967463f, 0.96756f, 0.967657f, 0.967754f,
    0.96785f, 0.967947f, 0.968043f, 0.968139f, 0.968235f, 0.968331f, 0.968427f, 0.968522f,
    0.968617f, 0.968713f, 0.968808f, 0.968903f, 0.968998f, 0.969092f, 0.969187f, 0.969281f,
    0.969375f, 0.96947f, 0.969564f, 0.969657f, 0.969751f, 0.969845f, 0.969938f, 0.970031f,
    0.970124f, 0.970217f, 0.97031f, 0.970403f, 0.970495f, 0.970588f, 0.97068f, 0.970772f,
    0.970864f, 0.970956f, 0.971048f, 0.971139f, 0.971231f, 0.971322f, 0.971413f, 0.971504f,
    0.971595f, 0.971685f, 0.971776f, 0.971866f, 0.971957f, 0.972047f, 0.972137f, 0.972226f,
    0.972316f, 0.972406f, 0.972495f, 0.972584f, 0.972673f, 0.972762f, 0.972851f, 0.97294f,
    0.973028f, 0.973117f, 0.973205f, 0.973293f, 0.973381f, 0.973469f, 0.973557f, 0.973644f,
    0.973732f, 0.973819f, 0.973906f, 0.973993f, 0.97408f, 0.974166f, 0.974253f, 0.974339f,
    0.974426f, 0.974512f, 0.974598f, 0.974683f, 0.974769f, 0.974855f, 0.97494f, 0.975025f,
    0.97511f, 0.975195f, 0.97528f, 0.975365f, 0.975449f, 0.975534f, 0.975618f, 0.975702f,
    0.975786f, 0.97587f, 0.975954f, 0.976037f, 0.97612f, 0.976204f, 0.976287f, 0.97637f, 0.976453f,
    0.976535f, 0.976618f, 0.9767f, 0.976782f, 0.976864f, 0.976946f, 0.977028f, 0.97711f, 0.977191f,
    0.977273f, 0.977354f, 0.977435f, 0.977516f, 0.977597f, 0.977677f, 0.977758f, 0.977838f,
    0.977918f, 0.977999f, 0.978078f, 0.978158f, 0.978238f, 0.978317f, 0.978397f, 0.978476f,
    0.978555f, 0.978634f, 0.978713f, 0.978791f, 0.97887f, 0.978948f, 0.979026f, 0.979104f,
    0.979182f, 0.97926f, 0.979338f, 0.979415f, 0.979493f, 0.97957f, 0.979647f, 0.979724f, 0.9798f,
    0.979877f, 0.979954f, 0.98003f, 0.980106f, 0.980182f, 0.980258f, 0.980334f, 0.980409f,
    0.980485f, 0.98056f, 0.980635f, 0.98071f, 0.980785f, 0.98086f, 0.980935f, 0.981009f, 0.981083f,
    0.981158f, 0.981232f, 0.981305f, 0.981379f, 0.981453f, 0.981526f, 0.9816f, 0.981673f,
    0.981746f, 0.981819f, 0.981891f, 0.981964f, 0.982036f, 0.982109f, 0.982181f, 0.982253f,
    0.982325f, 0.982396f, 0.982468f, 0.982539f, 0.982611f, 0.982682f, 0.982753f, 0.982824f,
    0.982894f, 0.982965f, 0.983035f, 0.983105f, 0.983176f, 0.983246f, 0.983315f, 0.983385f,
    0.983455f, 0.983524f, 0.983593f, 0.983662f, 0.983731f, 0.9838f, 0.983869f, 0.983937f,
    0.984006f, 0.984074f, 0.984142f, 0.98421f, 0.984278f, 0.984346f, 0.984413f, 0.98448f,
    0.984548f, 0.984615f, 0.984682f, 0.984748f, 0.984815f, 0.984882f, 0.984948f, 0.985014f,
    0.98508f, 0.985146f, 0.985212f, 0.985278f, 0.985343f, 0.985408f, 0.985474f, 0.985539f,
    0.985604f, 0.985668f, 0.985733f, 0.985797f, 0.985862f, 0.985926f, 0.98599f, 0.986054f,
    0.986118f, 0.986181f, 0.986245f, 0.986308f, 0.986371f, 0.986434f, 0.986497f, 0.98656f,
    0.986622f, 0.986685f, 0.986747f, 0.986809f, 0.986871f, 0.986933f, 0.986995f, 0.987057f,
    0.987118f, 0.987179f, 0.98724f, 0.987301f, 0.987362f, 0.987423f, 0.987484f, 0.987544f,
    0.987604f, 0.987664f, 0.987724f, 0.987784f, 0.987844f, 0.987903f, 0.987963f, 0.988022f,
    0.988081f, 0.98814f, 0.988199f, 0.988258f, 0.988316f, 0.988374f, 0.988433f, 0.988491f,
    0.988549f, 0.988607f, 0.988664f, 0.988722f, 0.988779f, 0.988836f, 0.988893f, 0.98895f,
    0.989007f, 0.989064f, 0.98912f, 0.989176f, 0.989233f, 0.989289f, 0.989345f, 0.9894f, 0.989456f,
    0.989512f, 0.989567f, 0.989622f, 0.989677f, 0.989732f, 0.989787f, 0.989841f, 0.989896f,
    0.98995f, 0.990004f, 0.990058f, 0.990112f, 0.990166f, 0.990219f, 0.990273f, 0.990326f,
    0.990379f, 0.990432f, 0.990485f, 0.990538f, 0.99059f, 0.990643f, 0.990695f, 0.990747f,
    0.990799f, 0.990851f, 0.990903f, 0.990954f, 0.991006f, 0.991057f, 0.991108f, 0.991159f,
    0.99121f, 0.99126f, 0.991311f, 0.991361f, 0.991411f, 0.991462f, 0.991511f, 0.991561f,
    0.991611f, 0.99166f, 0.99171f, 0.991759f, 0.991808f, 0.991857f, 0.991906f, 0.991954f,
    0.992003f, 0.992051f, 0.992099f, 0.992147f, 0.992195f, 0.992243f, 0.992291f, 0.992338f,
    0.992385f, 0.992433f, 0.99248f, 0.992526f, 0.992573f, 0.99262f, 0.992666f, 0.992712f,
    0.992759f, 0.992805f, 0.99285f, 0.992896f, 0.992942f, 0.992987f, 0.993032f, 0.993077f,
    0.993122f, 0.993167f, 0.993212f, 0.993256f, 0.993301f, 0.993345f, 0.993389f, 0.993433f,
    0.993477f, 0.993521f, 0.993564f, 0.993607f, 0.993651f, 0.993694f, 0.993737f, 0.993779f,
    0.993822f, 0.993865f, 0.993907f, 0.993949f, 0.993991f, 0.994033f, 0.994075f, 0.994116f,
    0.994158f, 0.994199f, 0.99424f, 0.994281f, 0.994322f, 0.994363f, 0.994404f, 0.994444f,
    0.994484f, 0.994525f, 0.994565f, 0.994604f, 0.994644f, 0.994684f, 0.994723f, 0.994762f,
    0.994802f, 0.99484f, 0.994879f, 0.994918f, 0.994957f, 0.994995f, 0.995033f, 0.995071f,
    0.995109f, 0.995147f, 0.995185f, 0.995222f, 0.99526f, 0.995297f, 0.995334f, 0.995371f,
    0.995408f, 0.995444f, 0.995481f, 0.995517f, 0.995553f, 0.995589f, 0.995625f, 0.995661f,
    0.995697f, 0.995732f, 0.995767f, 0.995803f, 0.995838f, 0.995872f, 0.995907f, 0.995942f,
    0.995976f, 0.996011f, 0.996045f, 0.996079f, 0.996113f, 0.996146f, 0.99618f, 0.996213f,
    0.996247f, 0.99628f, 0.996313f, 0.996345f, 0.996378f, 0.996411f, 0.996443f, 0.996475f,
    0.996507f, 0.996539f, 0.996571f, 0.996603f, 0.996634f, 0.996666f, 0.996697f, 0.996728f,
    0.996759f, 0.99679f, 0.99682f, 0.996851f, 0.996881f, 0.996911f, 0.996941f, 0.996971f,
    0.997001f, 0.997031f, 0.99706f, 0.997089f, 0.997119f, 0.997148f, 0.997176f, 0.997205f,
    0.997234f, 0.997262f, 0.99729f, 0.997319f, 0.997347f, 0.997374f, 0.997402f, 0.99743f,
    0.997457f, 0.997484f, 0.997511f, 0.997538f, 0.997565f, 0.997592f, 0.997618f, 0.997645f,
    0.997671f, 0.997697f, 0.997723f, 0.997749f, 0.997774f, 0.9978f, 0.997825f, 0.997851f,
    0.997876f, 0.997901f, 0.997925f, 0.99795f, 0.997974f, 0.997999f, 0.998023f, 0.998047f,
    0.998071f, 0.998095f, 0.998118f, 0.998142f, 0.998165f, 0.998188f, 0.998211f, 0.998234f,
    0.998257f, 0.998279f, 0.998302f, 0.998324f, 0.998346f, 0.998368f, 0.99839f, 0.998411f,
    0.998433f, 0.998454f, 0.998476f, 0.998497f, 0.998518f, 0.998538f, 0.998559f, 0.99858f, 0.9986f,
    0.99862f, 0.99864f, 0.99866f, 0.99868f, 0.9987f, 0.998719f, 0.998738f, 0.998758f, 0.998777f,
    0.998795f, 0.998814f, 0.998833f, 0.998851f, 0.99887f, 0.998888f, 0.998906f, 0.998924f,
    0.998941f, 0.998959f, 0.998976f, 0.998994f, 0.999011f, 0.999028f, 0.999044f, 0.999061f,
    0.999078f, 0.999094f, 0.99911f, 0.999126f, 0.999142f, 0.999158f, 0.999174f, 0.999189f,
    0.999205f, 0.99922f, 0.999235f, 0.99925f, 0.999265f, 0.999279f, 0.999294f, 0.999308f,
    0.999322f, 0.999336f, 0.99935f, 0.999364f, 0.999378f, 0.999391f, 0.999404f, 0.999418f,
    0.999431f, 0.999443f, 0.999456f, 0.999469f, 0.999481f, 0.999493f, 0.999506f, 0.999518f,
    0.999529f, 0.999541f, 0.999553f, 0.999564f, 0.999575f, 0.999586f, 0.999597f, 0.999608f,
    0.999619f, 0.999629f, 0.99964f, 0.99965f, 0.99966f, 0.99967f, 0.99968f, 0.999689f, 0.999699f,
    0.999708f, 0.999717f, 0.999726f, 0.999735f, 0.999744f, 0.999753f, 0.999761f, 0.999769f,
    0.999778f, 0.999786f, 0.999793f, 0.999801f, 0.999809f, 0.999816f, 0.999823f, 0.999831f,
    0.999838f, 0.999844f, 0.999851f, 0.999858f, 0.999864f, 0.99987f, 0.999876f, 0.999882f,
    0.999888f, 0.999894f, 0.999899f, 0.999905f, 0.99991f, 0.999915f, 0.99992f, 0.999925f,
    0.999929f, 0.999934f, 0.999938f, 0.999942f, 0.999946f, 0.99995f, 0.999954f, 0.999958f,
    0.999961f, 0.999964f, 0.999968f, 0.999971f, 0.999973f, 0.999976f, 0.999979f, 0.999981f,
    0.999983f, 0.999986f, 0.999988f, 0.999989f, 0.999991f, 0.999993f, 0.999994f, 0.999995f,
    0.999996f, 0.999997f, 0.999998f, 0.999999f, 0.999999f, 1.0f, 1.0f,
};

// 0x004aefb8, 0x30 bytes
#pragma push_macro("directInputDevice2A_GUID")
#undef directInputDevice2A_GUID
struct __attribute__((packed)) swr_own_directInputDevice2A_GUID {
    GUID directInputDevice2A_GUID;
    unsigned int DAT_004aefc8[8];
} SWR_BLOCK(swr_own_directInputDevice2A_GUID) __attribute__((aligned(16))) = {
    .directInputDevice2A_GUID = {.Data1 = 0x5944e682, .Data2 = 51502, .Data3 = 4559, .Data4 = {191, 199, 68, 69, 83, 84}},
    .DAT_004aefc8 = {0x5944e683, 0x11cfc92e, 0x4544c7bf, 0x00005453, 0xe7e1f7c0, 0x11d088d2, 0xa000d09a, 0x356ea0c9},
};
_Static_assert(sizeof(struct swr_own_directInputDevice2A_GUID) == 0x30, "swr_own_directInputDevice2A_GUID size");
_Static_assert(offsetof(struct swr_own_directInputDevice2A_GUID, directInputDevice2A_GUID) == 0x0, "directInputDevice2A_GUID");
#pragma pop_macro("directInputDevice2A_GUID")

// 0x004aefe8, 0x80 bytes
#pragma push_macro("Dinput_GUID_XAxis")
#undef Dinput_GUID_XAxis
struct __attribute__((packed)) swr_own_Dinput_GUID_XAxis {
    GUID Dinput_GUID_XAxis;
    unsigned int DAT_004aeff8[28];
} SWR_BLOCK(swr_own_Dinput_GUID_XAxis) __attribute__((aligned(16))) = {
    .Dinput_GUID_XAxis = {.Data1 = 0xa36d02e0, .Data2 = 51699, .Data3 = 4559, .Data4 = {191, 199, 68, 69, 83, 84}},
    .DAT_004aeff8 = {
        0xa36d02e1, 0x11cfc9f3, 0x4544c7bf, 0x00005453, 0xa36d02e2, 0x11cfc9f3, 0x4544c7bf,
        0x00005453, 0xa36d02f4, 0x11cfc9f3, 0x4544c7bf, 0x00005453, 0xa36d02f5, 0x11cfc9f3,
        0x4544c7bf, 0x00005453, 0xa36d02e3, 0x11cfc9f3, 0x4544c7bf, 0x00005453, 0xa36d02e4,
        0x11cfc9f3, 0x4544c7bf, 0x00005453, 0xa36d02f0, 0x11cfc9f3, 0x4544c7bf, 0x00005453,
    },
};
_Static_assert(sizeof(struct swr_own_Dinput_GUID_XAxis) == 0x80, "swr_own_Dinput_GUID_XAxis size");
_Static_assert(offsetof(struct swr_own_Dinput_GUID_XAxis, Dinput_GUID_XAxis) == 0x0, "Dinput_GUID_XAxis");
#pragma pop_macro("Dinput_GUID_XAxis")

// 0x004af068, 0x160 bytes
#pragma push_macro("Dinput_GUID_Key")
#undef Dinput_GUID_Key
struct __attribute__((packed)) swr_own_Dinput_GUID_Key {
    GUID Dinput_GUID_Key;
    unsigned int DAT_004af078[84];
} SWR_BLOCK(swr_own_Dinput_GUID_Key) __attribute__((aligned(16))) = {
    .Dinput_GUID_Key = {.Data1 = 0x55728220, .Data2 = 54076, .Data3 = 4559, .Data4 = {191, 199, 68, 69, 83, 84}},
    .DAT_004af078 = {
        0xa36d02f2, 0x11cfc9f3, 0x4544c7bf, 0x00005453, 0xa36d02f3, 0x11cfc9f3, 0x4544c7bf,
        0x00005453, 0x6f1d2b60, 0x11cfd5a0, 0x4544c7bf, 0x00005453, 0x6f1d2b61, 0x11cfd5a0,
        0x4544c7bf, 0x00005453, 0x6f1d2b70, 0x11cfd5a0, 0x4544c7bf, 0x00005453, 0x13541c20,
        0x11d08e33, 0xa000d09a, 0x356ea0c9, 0x13541c21, 0x11d08e33, 0xa000d09a, 0x356ea0c9,
        0x13541c22, 0x11d08e33, 0xa000d09a, 0x356ea0c9, 0x13541c23, 0x11d08e33, 0xa000d09a,
        0x356ea0c9, 0x13541c24, 0x11d08e33, 0xa000d09a, 0x356ea0c9, 0x13541c25, 0x11d08e33,
        0xa000d09a, 0x356ea0c9, 0x13541c26, 0x11d08e33, 0xa000d09a, 0x356ea0c9, 0x13541c27,
        0x11d08e33, 0xa000d09a, 0x356ea0c9, 0x13541c28, 0x11d08e33, 0xa000d09a, 0x356ea0c9,
        0x13541c29, 0x11d08e33, 0xa000d09a, 0x356ea0c9, 0x13541c2a, 0x11d08e33, 0xa000d09a,
        0x356ea0c9, 0x13541c2b, 0x11d08e33, 0xa000d09a, 0x356ea0c9, 0xd7b70ee0, 0x11cf4340,
        0x200063b0, 0x35cdc2af, 0x593817a0, 0x11cf7db3, 0xaa00dea2, 0x5633b900, 0x6c14db80,
        0x11cea733, 0x200021a5, 0x60e50baf, 0xb3a6f3e0, 0x11cf2b43, 0xaa00dea2, 0x5633b900,
    },
};
_Static_assert(sizeof(struct swr_own_Dinput_GUID_Key) == 0x160, "swr_own_Dinput_GUID_Key size");
_Static_assert(offsetof(struct swr_own_Dinput_GUID_Key, Dinput_GUID_Key) == 0x0, "Dinput_GUID_Key");
#pragma pop_macro("Dinput_GUID_Key")

// 0x004af1c8, 0x40 bytes
#pragma push_macro("iDirectDraw4_GUID")
#undef iDirectDraw4_GUID
struct __attribute__((packed)) swr_own_iDirectDraw4_GUID {
    GUID iDirectDraw4_GUID;
    unsigned int DAT_004af1d8[12];
} SWR_BLOCK(swr_own_iDirectDraw4_GUID) __attribute__((aligned(16))) = {
    .iDirectDraw4_GUID = {
        .Data1 = 0x9c59509a, .Data2 = 14781, .Data3 = 4561,
        .Data4 = {140, 74, 0, 192, 79, 217, 48, 197},
    },
    .DAT_004af1d8 = {
        0x6c14db81, 0x11cea733, 0x200021a5, 0x60e50baf, 0x57805885, 0x11cf6eec, 0x23a84194,
        0x270ec103, 0xda044e00, 0x11d069b2, 0xaa00d5a1, 0xbbdfb800,
    },
};
_Static_assert(sizeof(struct swr_own_iDirectDraw4_GUID) == 0x40, "swr_own_iDirectDraw4_GUID size");
_Static_assert(offsetof(struct swr_own_iDirectDraw4_GUID, iDirectDraw4_GUID) == 0x0, "iDirectDraw4_GUID");
#pragma pop_macro("iDirectDraw4_GUID")

// 0x004b4758, 0x8 bytes
#pragma push_macro("iDirectDraw4_error")
#undef iDirectDraw4_error
struct __attribute__((packed)) swr_own_iDirectDraw4_error {
    int iDirectDraw4_error;
    unsigned char DAT_004b475c[0x4];
} SWR_BLOCK(swr_own_iDirectDraw4_error) __attribute__((aligned(16))) = {
    .iDirectDraw4_error = 1,
};
_Static_assert(sizeof(struct swr_own_iDirectDraw4_error) == 0x8, "swr_own_iDirectDraw4_error size");
_Static_assert(offsetof(struct swr_own_iDirectDraw4_error, iDirectDraw4_error) == 0x0, "iDirectDraw4_error");
#pragma pop_macro("iDirectDraw4_error")

// 0x004af208, 0x70 bytes
#pragma push_macro("iDirectDrawSurface4_GUID")
#undef iDirectDrawSurface4_GUID
struct __attribute__((packed)) swr_own_iDirectDrawSurface4_GUID {
    GUID iDirectDrawSurface4_GUID;
    unsigned int DAT_004af218[24];
} SWR_BLOCK(swr_own_iDirectDrawSurface4_GUID) __attribute__((aligned(16))) = {
    .iDirectDrawSurface4_GUID = {
        .Data1 = 0xb2b8630, .Data2 = 44341, .Data3 = 4560,
        .Data4 = {142, 166, 0, 96, 151, 151, 234, 91},
    },
    .DAT_004af218 = {
        0x6c14db84, 0x11cea733, 0x200021a5, 0x60e50baf, 0x6c14db85, 0x11cea733, 0x200021a5,
        0x60e50baf, 0x4b9f0ee0, 0x11d00d7e, 0xa000069b, 0xb8a303c9, 0x69c11c3e, 0x11d1b46b,
        0xc0007aad, 0x4e9bc24f, 0x3bba0080, 0x11cf2421, 0xaa001aa3, 0x5633b900, 0x6aae1ec1,
        0x11d0662a, 0xaa009d88, 0x6ab7bb00,
    },
};
_Static_assert(sizeof(struct swr_own_iDirectDrawSurface4_GUID) == 0x70, "swr_own_iDirectDrawSurface4_GUID size");
_Static_assert(offsetof(struct swr_own_iDirectDrawSurface4_GUID, iDirectDrawSurface4_GUID) == 0x0, "iDirectDrawSurface4_GUID");
#pragma pop_macro("iDirectDrawSurface4_GUID")

// 0x004af278, 0x60 bytes
#pragma push_macro("iDirect3D3_GUID")
#undef iDirect3D3_GUID
struct __attribute__((packed)) swr_own_iDirect3D3_GUID {
    GUID iDirect3D3_GUID;
    unsigned int DAT_004af288[20];
} SWR_BLOCK(swr_own_iDirect3D3_GUID) __attribute__((aligned(16))) = {
    .iDirect3D3_GUID = {
        .Data1 = 0xbb223240, .Data2 = 59179, .Data3 = 4560,
        .Data4 = {169, 180, 0, 170, 0, 192, 153, 62},
    },
    .DAT_004af288 = {
        0xf2086b20, 0x11cf259f, 0xaa001aa3, 0x5633b900, 0xa4665c60, 0x11cf2673, 0xaa001aa3,
        0x5633b900, 0x84e63de0, 0x11cf46aa, 0x00006f81, 0x6e1520c0, 0x881949a1, 0x11d0d6f3,
        0xa000ab89, 0x294105c9, 0x50936643, 0x11d113e9, 0xa000aa89, 0x294105c9,
    },
};
_Static_assert(sizeof(struct swr_own_iDirect3D3_GUID) == 0x60, "swr_own_iDirect3D3_GUID size");
_Static_assert(offsetof(struct swr_own_iDirect3D3_GUID, iDirect3D3_GUID) == 0x0, "iDirect3D3_GUID");
#pragma pop_macro("iDirect3D3_GUID")

// 0x004af880, 0x130 bytes
#pragma push_macro("rdMatrix34_identity")
#undef rdMatrix34_identity
struct __attribute__((packed)) swr_own_rdMatrix34_identity {
    rdMatrix34 rdMatrix34_identity;
    float DAT_004af8b0;
    unsigned char DAT_004af8b4[16];
    float DAT_004af8c4;
    unsigned char DAT_004af8c8[16];
    float DAT_004af8d8;
    unsigned char DAT_004af8dc[16];
    float DAT_004af8ec;
    unsigned int DAT_004af8f0[4];
    float DAT_004af900;
    unsigned char DAT_004af904[8];
    float DAT_004af90c[2];
    unsigned char DAT_004af914[16];
    float DAT_004af924[2];
    unsigned char DAT_004af92c[4];
    float DAT_004af930[3];
    unsigned char DAT_004af93c[8];
    float DAT_004af944[2];
    unsigned char DAT_004af94c[4];
    unsigned int DAT_004af950[2];
    float DAT_004af958[2];
    unsigned char DAT_004af960[4];
    float DAT_004af964;
    unsigned char DAT_004af968[4];
    float DAT_004af96c;
    unsigned char DAT_004af970[4];
    float DAT_004af974[2];
    unsigned int DAT_004af97c;
    float DAT_004af980[3];
    unsigned char DAT_004af98c[4];
    float DAT_004af990[4];
    unsigned char DAT_004af9a0[4];
    float DAT_004af9a4;
    unsigned char DAT_004af9a8[8];
} SWR_BLOCK(swr_own_rdMatrix34_identity) __attribute__((aligned(16))) = {
    .rdMatrix34_identity = {.rvec = {.x = 1.0f}, .lvec = {.y = 1.0f}, .uvec = {.z = 1.0f}},
    .DAT_004af8b0 = 1.0f,
    .DAT_004af8c4 = 1.0f,
    .DAT_004af8d8 = 1.0f,
    .DAT_004af8ec = 1.0f,
    .DAT_004af8f0 = {0x87051a80, 0x11d113fc, 0xa000c097, 0x05302924},
    .DAT_004af900 = 0.5f,
    .DAT_004af90c = {-1.75f, 360.0f},
    .DAT_004af924 = {-1.75f, 1.0f},
    .DAT_004af930 = {0.34375f, 0.25f, 1.0f},
    .DAT_004af944 = {1.0f, -1.0f},
    .DAT_004af950 = {0xd916872b, 0x3feff7ce},
    .DAT_004af958 = {0.001f, 90.0f},
    .DAT_004af964 = 1.0f,
    .DAT_004af96c = 1.0f,
    .DAT_004af974 = {640.0f, 0.0015625f},
    .DAT_004af97c = 0x3b088889,
    .DAT_004af980 = {0.5f, 480.0f, 256.0f},
    .DAT_004af990 = {-0.001f, 180.0f, -180.0f, 0.5f},
    .DAT_004af9a4 = 0.5f,
};
_Static_assert(sizeof(struct swr_own_rdMatrix34_identity) == 0x130, "swr_own_rdMatrix34_identity size");
_Static_assert(offsetof(struct swr_own_rdMatrix34_identity, rdMatrix34_identity) == 0x0, "rdMatrix34_identity");
#pragma pop_macro("rdMatrix34_identity")

// 0x004b2950, 0x8 bytes
#pragma push_macro("mouse_detected")
#undef mouse_detected
struct __attribute__((packed)) swr_own_mouse_detected {
    int mouse_detected;
    unsigned char DAT_004b2954[0x4];
} SWR_BLOCK(swr_own_mouse_detected) __attribute__((aligned(16))) = {
    .mouse_detected = 1,
};
_Static_assert(sizeof(struct swr_own_mouse_detected) == 0x8, "swr_own_mouse_detected size");
_Static_assert(offsetof(struct swr_own_mouse_detected, mouse_detected) == 0x0, "mouse_detected");
#pragma pop_macro("mouse_detected")

// 0x004b7a3c, 0x442 bytes
#pragma push_macro("swrMain2_firstFrame")
#undef swrMain2_firstFrame
struct __attribute__((packed)) swr_own_swrMain2_firstFrame {
    short swrMain2_firstFrame;
    unsigned char DAT_004b7a3e[2];
    unsigned int DAT_004b7a40[5];
    char DAT_004b7a54[14];
    unsigned char DAT_004b7a62[2];
    unsigned int DAT_004b7a64[24];
    char DAT_004b7ac4[14];
    unsigned char DAT_004b7ad2[2];
    unsigned int DAT_004b7ad4[19];
    char DAT_004b7b20[34];
    unsigned char DAT_004b7b42[2];
    unsigned int DAT_004b7b44[8];
    char DAT_004b7b64[78];
    unsigned char DAT_004b7bb2[2];
    char DAT_004b7bb4[18];
    unsigned char DAT_004b7bc6[2];
    char DAT_004b7bc8[14];
    unsigned char DAT_004b7bd6[2];
    char DAT_004b7bd8[26];
    unsigned char DAT_004b7bf2[2];
    unsigned int DAT_004b7bf4[4];
    char DAT_004b7c04[14];
    unsigned char DAT_004b7c12[2];
    char DAT_004b7c14[10];
    unsigned char DAT_004b7c1e[2];
    unsigned int DAT_004b7c20[12];
    char DAT_004b7c50[6];
    unsigned char DAT_004b7c56[2];
    unsigned int DAT_004b7c58[5];
    unsigned char DAT_004b7c6c[4];
    char DAT_004b7c70[26];
    unsigned char DAT_004b7c8a[2];
    char DAT_004b7c8c[26];
    unsigned char DAT_004b7ca6[2];
    unsigned int DAT_004b7ca8[24];
    char DAT_004b7d08[42];
    unsigned char DAT_004b7d32[2];
    char DAT_004b7d34[10];
    unsigned char DAT_004b7d3e[2];
    char DAT_004b7d40[10];
    unsigned char DAT_004b7d4a[2];
    unsigned int DAT_004b7d4c[5];
    char DAT_004b7d60[6];
    unsigned char DAT_004b7d66[2];
    unsigned int DAT_004b7d68[2];
    char DAT_004b7d70[6];
    unsigned char DAT_004b7d76[2];
    unsigned int DAT_004b7d78[6];
    char DAT_004b7d90[6];
    unsigned char DAT_004b7d96[2];
    unsigned int DAT_004b7d98[3];
    char DAT_004b7da4[14];
    unsigned char DAT_004b7db2[2];
    unsigned int DAT_004b7db4;
    unsigned char DAT_004b7db8[4];
    char DAT_004b7dbc[10];
    unsigned char DAT_004b7dc6[2];
    char DAT_004b7dc8[98];
    unsigned char DAT_004b7e2a[2];
    char DAT_004b7e2c[26];
    unsigned char DAT_004b7e46[6];
    unsigned int DAT_004b7e4c[4];
    char DAT_004b7e5c[34];
} SWR_BLOCK(swr_own_swrMain2_firstFrame) __attribute__((aligned(16))) = {
    .swrMain2_firstFrame = 1,
    .DAT_004b7a40 = {0x3faaaaab, 0x72746e49, 0x6563536f, 0x7a2e656e, 0x00006d6e},
    .DAT_004b7a54 = "TextCrawl.znm",
    .DAT_004b7a64 = {
        0x646c6f47, 0x7a2e6569, 0x00006d6e, 0x6e616c50, 0x2e4a7465, 0x006d6e7a, 0x6e616c50,
        0x2e467465, 0x006d6e7a, 0x6e616c50, 0x2e457465, 0x006d6e7a, 0x6e616c50, 0x2e447465,
        0x006d6e7a, 0x6e616c50, 0x2e437465, 0x006d6e7a, 0x6e616c50, 0x2e427465, 0x006d6e7a,
        0x6e616c50, 0x2e417465, 0x006d6e7a,
    },
    .DAT_004b7ac4 = "PlanetTAT.znm",
    .DAT_004b7ad4 = {
        0x2e323025, 0x20206633, 0x00006425, 0x73697045, 0x2065646f, 0x61522049, 0x00726563,
        0x4d766544, 0x0065646f, 0x4f525245, 0x65203a52, 0x6f43666c, 0x6f72746e, 0x6e495f6c,
        0x61697469, 0x657a696c, 0x69616620, 0x2e64656c, 0x0073250a,
    },
    .DAT_004b7b20 = "Unable to open display for 3D.\n%s",
    .DAT_004b7b44 = {0x46657355, 0x00747465, 0x20786946, 0x63696c46, 0x0072656b, 0x6c6c7546, 0x65726353, 0x00006e65},
    .DAT_004b7b64 = "Software\\LucasArts Entertainment Company LLC\\Star Wars: Episode I Racer\\v1.0",
    .DAT_004b7bb4 = ".\\data\\racer.tab",
    .DAT_004b7bc8 = "rdShutdown...",
    .DAT_004b7bd8 = "Unable to continue Error",
    .DAT_004b7bf4 = {0x70736944, 0x2079616c, 0x67696548, 0x00007468},
    .DAT_004b7c04 = "Display Width",
    .DAT_004b7c14 = "3D Device",
    .DAT_004b7c20 = {
        0x70736944, 0x0079616c, 0x616e732d, 0x00007566, 0x0000662d, 0x0000692d, 0x0000762d,
        0x4944332b, 0x6361706d, 0x00007374, 0x726f662d, 0x00006563,
    },
    .DAT_004b7c50 = "-nut",
    .DAT_004b7c58 = {0x0000642d, 0x0000722d, 0x0000702d, 0x0000732d, 0x0d0a0920},
    .DAT_004b7c70 = "/MONDOTEXT_H_0530/&Cancel",
    .DAT_004b7c8c = "/MONDOTEXT_H_0529/&Accept",
    .DAT_004b7ca8 = {
        0x4e4f4d2f, 0x45544f44, 0x485f5458, 0x3235305f, 0x69442f38, 0x616c7073, 0x6f4d2079,
        0x00006564, 0x4e4f4d2f, 0x45544f44, 0x485f5458, 0x3235305f, 0x44332f37, 0x76654420,
        0x00656369, 0x4e4f4d2f, 0x45544f44, 0x485f5458, 0x3235305f, 0x72472f36, 0x69687061,
        0x48207363, 0x77647261, 0x00657261,
    },
    .DAT_004b7d08 = "/MONDOTEXT_H_0525/Racer Display Settings",
    .DAT_004b7d34 = "Trilinear",
    .DAT_004b7d40 = "Bilinear",
    .DAT_004b7d4c = {0x72756f47, 0x00647561, 0x66666944, 0x00657375, 0x0074694c},
    .DAT_004b7d60 = "None",
    .DAT_004b7d68 = {0x74786554, 0x00657275},
    .DAT_004b7d70 = "Solid",
    .DAT_004b7d78 = {0x65726957, 0x61724620, 0x0000656d, 0x74726556, 0x4f207865, 0x00796c6e},
    .DAT_004b7d90 = "GUID",
    .DAT_004b7d98 = {0x25786425, 0x64252064, 0x00707062},
    .DAT_004b7da4 = ".\\data\\anims\\",
    .DAT_004b7db4 = 0x0000005c,
    .DAT_004b7dbc = "CD ERROR",
    .DAT_004b7dc8 = "Error:  Please insert CD-ROM '%s' into drive.\n\nPress OK to continue or CANCEL to exit to desktop.",
    .DAT_004b7e2c = "\\Data\\Anims\\PlanetG.znm",
    .DAT_004b7e4c = {0x65636172, 0x00732572, 0x5f303031, 0x00000030},
    .DAT_004b7e5c = "Error:  Please reinstall program.",
};
_Static_assert(sizeof(struct swr_own_swrMain2_firstFrame) == 0x442, "swr_own_swrMain2_firstFrame size");
_Static_assert(offsetof(struct swr_own_swrMain2_firstFrame, swrMain2_firstFrame) == 0x0, "swrMain2_firstFrame");
#pragma pop_macro("swrMain2_firstFrame")

// 0x0050b5e4, 0x8 bytes
#pragma push_macro("swrMain2_fpsSampleMs")
#undef swrMain2_fpsSampleMs
struct __attribute__((packed)) swr_own_swrMain2_fpsSampleMs {
    DWORD swrMain2_fpsSampleMs;
    unsigned char DAT_0050b5e8[0x4];
} SWR_BLOCK(swr_own_swrMain2_fpsSampleMs) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrMain2_fpsSampleMs) == 0x8, "swr_own_swrMain2_fpsSampleMs size");
_Static_assert(offsetof(struct swr_own_swrMain2_fpsSampleMs, swrMain2_fpsSampleMs) == 0x0, "swrMain2_fpsSampleMs");
#pragma pop_macro("swrMain2_fpsSampleMs")

// 0x0050b5d4
float SWR_DATA(swrMain2_fpsHudFps);

// 0x0050b5d8
int SWR_DATA(swrMain2_fpsFrameCount);

// 0x0050b5dc
int SWR_DATA(swrMain2_fpsSampleFrameCount);

// 0x0050b5e0
DWORD SWR_DATA(swrMain2_fpsNowMs);

// 0x004c17ec, 0x4c8 bytes
#pragma push_macro("swrAssetBuffer_slotDebugFormat")
#undef swrAssetBuffer_slotDebugFormat
struct __attribute__((packed)) swr_own_swrAssetBuffer_slotDebugFormat {
    char swrAssetBuffer_slotDebugFormat[12];
    unsigned int DAT_004c17f8[161];
    unsigned char DAT_004c1a7c[4];
    unsigned int DAT_004c1a80[132];
    unsigned char DAT_004c1c90[8];
    void* DAT_004c1c98;
    unsigned int DAT_004c1c9c;
    float DAT_004c1ca0;
    unsigned char DAT_004c1ca4[4];
    unsigned int DAT_004c1ca8;
    void* DAT_004c1cac[2];
} SWR_BLOCK(swr_own_swrAssetBuffer_slotDebugFormat) __attribute__((aligned(16))) = {
    .swrAssetBuffer_slotDebugFormat = "   DP: %d   ",
    .DAT_004c17f8 = {
        0x00202020, 0x00002020, 0x087f003f, 0x18ff10bf, 0x297f213f, 0x39ff31bf, 0x4a7f423f,
        0x5aff52bf, 0x6b7f633f, 0x7bff73bf, 0x8c7f843f, 0x9cff94bf, 0xad7fa53f, 0xbdffb5bf,
        0xce7fc63f, 0xdeffd6bf, 0xef7fe73f, 0xfffff7bf, 0xf7bfffff, 0xe73fef7f, 0xd6bfdeff,
        0xc63fce7f, 0xb5bfbdff, 0xa53fad7f, 0x94bf9cff, 0x843f8c7f, 0x73bf7bff, 0x633f6b7f,
        0x52bf5aff, 0x423f4a7f, 0x31bf39ff, 0x213f297f, 0x10bf18ff, 0x003f087f, 0xc801d801,
        0xb801d001, 0xd043e001, 0x50000000, 0xa087b001, 0xa213a14d, 0x9b1992d7, 0x20006801,
        0xc0014000, 0x4845b041, 0xcef7a4eb, 0xe7bfd73b, 0xe77fefff, 0x9d2fceb7, 0x88c97adf,
        0x61138001, 0xb5f73a21, 0xdffff7ff, 0xd7ffe7ff, 0x957dd7bf, 0x28005aa3, 0x5aa55803,
        0xa56f4b31, 0x5bf5cf3d, 0x300063f5, 0x29a11000, 0x7c274b73, 0xc6b9efbf, 0xd77dc6bb,
        0x6ba9ffff, 0x6c7b6cbb, 0x104249d9, 0x3a633aa3, 0x8cf563a9, 0xbe7bc6fb, 0xd77fdfbf,
        0xc675d6fb, 0x74fd53b3, 0x625f6cbd, 0x84f710cc, 0xc6ffb6bf, 0x95759535, 0x9d739531,
        0xbdf1846b, 0x1800536d, 0x536f1088, 0xadf35adf, 0xdf7fdf7d, 0xd6b7b635, 0x6c7d5b69,
        0x647d74bd, 0x10875001, 0x08430001, 0xadf5b56f, 0xb5f58ced, 0xdef7be37, 0xc633fffd,
        0xe77bb637, 0x74ff5b6d, 0x6b9f4aa5, 0xd6f7df39, 0xf7bdefbd, 0x421de739, 0x314b210d,
        0x7bdf294b, 0xa5b56319, 0x8425be33, 0x74bf31d7, 0x7b9f42a3, 0xbdeff7bb, 0xcebd18cb,
        0x108694a9, 0x49cd2083, 0x29513085, 0xa5b3c6b7, 0xcf3bc677, 0xadb5beb9, 0xadb3ae37,
        0xd73fe7bd, 0x64377c2b, 0x29976cbf, 0x4a5b31d6, 0x7c6d5b1f, 0xef7b73a1, 0x52e1bdf3,
        0x9533cef9, 0x4b2db5b1, 0xb67b52e7, 0x5b21ef7d, 0xc6311047, 0x4b2bf7bf, 0xe77d28cf,
        0x52df5327, 0x6c795371, 0x315331db, 0xa5f55bb5, 0x5c395ae1, 0x08464b2f, 0x643b20cd,
        0x31dd5373, 0x080252e9, 0x53f718cf, 0x6bef5bb1, 0x6bed8cf3, 0x321d42e9, 0x3aa9219f,
        0x43335bf7, 0x21594199, 0x53b7321f, 0x108d10cd, 0x3aa73263, 0xa5fb7471, 0x647bbe79,
        0x64770844, 0x53292199, 0x31e329d9, 0x08455bf9, 0x63f11957, 0x3a616479, 0x29e70847,
        0x42ed0842, 0x188b4ae9, 0x74bb0848, 0x088c2999, 0x3aaf6c77, 0x995139d7, 0x0000ab1f,
    },
    .DAT_004c1a80 = {
        0x03020100, 0x07060504, 0x0b0a0908, 0x0f0e0d0c, 0x13121110, 0x17161514, 0x1b1a1918,
        0x1f1e1d1c, 0x23222120, 0x27262524, 0x2b2a2928, 0x2f2e2d2c, 0x33323130, 0x37363534,
        0x3b3a3938, 0x3f3e3d3c, 0x43424140, 0x47464544, 0x4b4a4948, 0x4f4e4d4c, 0x53525150,
        0x57565554, 0x5b5a5958, 0x5f5e5d5c, 0x63626160, 0x67666564, 0x6b6a6968, 0x6f6e6d6c,
        0x73727170, 0x77767574, 0x7b7a7978, 0x7f7e7d7c, 0x83828180, 0x87868584, 0x8b8a8988,
        0x8f8e8d8c, 0x93929190, 0x97969594, 0x9b9a9998, 0x9f9e9d9c, 0xa3a2a1a0, 0xa7a6a5a4,
        0xabaaa9a8, 0xafaeadac, 0xb3b2b1b0, 0xb7b6b5b4, 0xbbbab9b8, 0xbfbebdbc, 0xc3c2c1c0,
        0xc7c6c5c4, 0xcbcac9c8, 0xcfcecdcc, 0xd3d2d1d0, 0xd7d6d5d4, 0xdbdad9d8, 0xdfdedddc,
        0xe3e2e1e0, 0xe7e6e5e4, 0xebeae9e8, 0xefeeedec, 0xf3f2f1f0, 0xf7f6f5f4, 0xfbfaf9f8,
        0xfffefdfc, 0x0c080400, 0x1c181410, 0x2c282420, 0x3c383430, 0x03020100, 0x07060504,
        0x0b0a0908, 0x0f0e0d0c, 0x13121110, 0x17161514, 0x1b1a1918, 0x1f1e1d1c, 0x23222120,
        0x27262524, 0x2b2a2928, 0x2f2e2d2c, 0x33323130, 0x37363534, 0x3b3a3938, 0x3f3e3d3c,
        0x43424140, 0x47464544, 0x4b4a4948, 0x4f4e4d4c, 0x53525150, 0x57565554, 0x5b5a5958,
        0x5f5e5d5c, 0x63626160, 0x67666564, 0x6b6a6968, 0x6f6e6d6c, 0x73727170, 0x77767574,
        0x7b7a7978, 0x7f7e7d7c, 0x83828180, 0x87868584, 0x8b8a8988, 0x8f8e8d8c, 0x93929190,
        0x97969594, 0x9b9a9998, 0x9f9e9d9c, 0xa3a2a1a0, 0xa7a6a5a4, 0xabaaa9a8, 0xafaeadac,
        0xb3b2b1b0, 0xb7b6b5b4, 0xbbbab9b8, 0xbfbebdbc, 0xc3c2c1c0, 0xc7c6c5c4, 0xcbcac9c8,
        0xcfcecdcc, 0xd3d2d1d0, 0xd7d6d5d4, 0xdbdad9d8, 0xdfdedddc, 0xe3e2e1e0, 0xe7e6e5e4,
        0xebeae9e8, 0xefeeedec, 0xf3f2f1f0, 0xf7f6f5f4, 0xfbfaf9f8, 0xfffefdfc,
    },
    .DAT_004c1c98 = (void*)((unsigned char*)&swr_own_swrAssetBuffer_slotDebugFormat + 0x14),
    .DAT_004c1c9c = 0x00000040,
    .DAT_004c1ca0 = 0.02f,
    .DAT_004c1ca8 = 0x00000010,
    .DAT_004c1cac = {
        (void*)((unsigned char*)&swr_own_swrAssetBuffer_slotDebugFormat + 0x294),
        (void*)((unsigned char*)&swr_own_swrAssetBuffer_slotDebugFormat + 0x394),
    },
};
_Static_assert(sizeof(struct swr_own_swrAssetBuffer_slotDebugFormat) == 0x4c8, "swr_own_swrAssetBuffer_slotDebugFormat size");
_Static_assert(offsetof(struct swr_own_swrAssetBuffer_slotDebugFormat, swrAssetBuffer_slotDebugFormat) == 0x0, "swrAssetBuffer_slotDebugFormat");
#pragma pop_macro("swrAssetBuffer_slotDebugFormat")

// 0x0050c608, 0x8 bytes
#pragma push_macro("swrAssetBuffer_debugPrintSlots")
#undef swrAssetBuffer_debugPrintSlots
struct __attribute__((packed)) swr_own_swrAssetBuffer_debugPrintSlots {
    int swrAssetBuffer_debugPrintSlots;
    unsigned char DAT_0050c60c[0x4];
} SWR_BLOCK(swr_own_swrAssetBuffer_debugPrintSlots) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrAssetBuffer_debugPrintSlots) == 0x8, "swr_own_swrAssetBuffer_debugPrintSlots size");
_Static_assert(offsetof(struct swr_own_swrAssetBuffer_debugPrintSlots, swrAssetBuffer_debugPrintSlots) == 0x0, "swrAssetBuffer_debugPrintSlots");
#pragma pop_macro("swrAssetBuffer_debugPrintSlots")

// 0x00e34a60, 0x10 bytes
#pragma push_macro("swrAssetBuffer_regionA")
#undef swrAssetBuffer_regionA
struct __attribute__((packed)) swr_own_swrAssetBuffer_regionA {
    char*swrAssetBuffer_regionA;
    unsigned char DAT_00e34a64[0xc];
} SWR_BLOCK(swr_own_swrAssetBuffer_regionA) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrAssetBuffer_regionA) == 0x10, "swr_own_swrAssetBuffer_regionA size");
_Static_assert(offsetof(struct swr_own_swrAssetBuffer_regionA, swrAssetBuffer_regionA) == 0x0, "swrAssetBuffer_regionA");
#pragma pop_macro("swrAssetBuffer_regionA")

// 0x00e98230
char*SWR_DATA(swrAssetBuffer_regionBEnd);

// 0x00e98234
char*SWR_DATA(swrAssetBuffer_initialBase);

// 0x00e98238
char*SWR_DATA(swrAssetBuffer_regionB);

// 0x004c2598, 0x10 bytes
#pragma push_macro("rdVector_negZ")
#undef rdVector_negZ
struct __attribute__((packed)) swr_own_rdVector_negZ {
    rdVector3 rdVector_negZ;
    unsigned char DAT_004c25a4[0x4];
} SWR_BLOCK(swr_own_rdVector_negZ) __attribute__((aligned(16))) = {
    .rdVector_negZ = {.z = -1.0f},
};
_Static_assert(sizeof(struct swr_own_rdVector_negZ) == 0x10, "swr_own_rdVector_negZ size");
_Static_assert(offsetof(struct swr_own_rdVector_negZ, rdVector_negZ) == 0x0, "rdVector_negZ");
#pragma pop_macro("rdVector_negZ")

// 0x0050b5f0
rdVector4 SWR_DATA(rdVector_sound_pos);

// 0x0050c6e8
rdVector3 SWR_DATA(rdVector_model_translation);

// 0x004c2700, 0x4b0 bytes
#pragma push_macro("swrRacer_PodData")
#undef swrRacer_PodData
struct __attribute__((packed)) swr_own_swrRacer_PodData {
    swrRacerData swrRacer_PodData[23];
    unsigned char DAT_004c2bac[0x4];
} SWR_BLOCK(swr_own_swrRacer_PodData) __attribute__((aligned(16))) = {
    .swrRacer_PodData = {
        {
            .pod_modelID = MODELID_anakin_pod,
            .pod_lod_modelID = MODELID_mid_anakin_part,
            .unk10_modelID = MODELID_far_anakin_part,
            .name = (void*)((unsigned char*)&swr_own_swrRacer_AI_PodHandlingData + 0x9dc) /* "/SCREENTEXT_322/~~Anakin" */,
            .lastname = (void*)((unsigned char*)&swr_own_swrRacer_AI_PodHandlingData + 0x9c0) /* "/SCREENTEXT_323/~~Skywalker" */,
            .unk1c = {-51, -52, -52, 63}, .float20 = 133.0f, .unk24 = {2},
            .pilot_spriteId = SPRTID_int_anakin_rgb, .hudSpriteId = swrSprite_flag_as_rgb,
            .puppet_modelId = MODELID_char_anakin_puppet,
        },
        {
            .id = 1, .pod_modelID = MODELID_teemto_pod,
            .pod_alt_modelID = MODELID_alt_teemto_pod,
            .pod_lod_modelID = MODELID_mid_teemto_part,
            .unk10_modelID = MODELID_far_teemto_part,
            .name = (void*)((unsigned char*)&swr_own_swrRacer_AI_PodHandlingData + 0x9a4) /* "/SCREENTEXT_324/~~Teemto" */,
            .lastname = (void*)((unsigned char*)&swr_own_swrRacer_AI_PodHandlingData + 0x988) /* "/SCREENTEXT_325/~~Pagalies" */,
            .unk1c = {0, 0, -128, 63}, .float20 = 120.0f, .unk24 = {5},
            .pilot_spriteId = SPRTID_int_teemto_rgb, .hudSpriteId = swrSprite_flag_tee_rgb,
            .puppet_modelId = MODELID_char_teemto_puppet,
        },
        {
            .id = 2, .pod_modelID = MODELID_sebulba_pod,
            .pod_alt_modelID = MODELID_alt_sebulba_pod,
            .pod_lod_modelID = MODELID_mid_sebulba_part,
            .unk10_modelID = MODELID_far_sebulba_part,
            .name = (void*)((unsigned char*)&swr_own_swrRacer_AI_PodHandlingData + 0x96c) /* "/SCREENTEXT_326/~~Sebulba" */,
            .lastname = wuRegistry_lpClass, .unk1c = {51, 51, -77, 63}, .float20 = 106.0f,
            .unk24 = {8}, .pilot_spriteId = SPRTID_int_sebulba_rgb,
            .hudSpriteId = swrSprite_flag_seb_rgb,
            .puppet_modelId = MODELID_char_sebulba_puppet,
        },
        {
            .id = 3, .pod_modelID = MODELID_ratts_pod, .pod_alt_modelID = MODELID_alt_ratts_pod,
            .pod_lod_modelID = MODELID_mid_ratts_part,
            .unk10_modelID = MODELID_far_ratts_part,
            .name = (void*)((unsigned char*)&swr_own_swrRacer_AI_PodHandlingData + 0x954) /* "/SCREENTEXT_327/~~Ratts" */,
            .lastname = (void*)((unsigned char*)&swr_own_swrRacer_AI_PodHandlingData + 0x938) /* "/SCREENTEXT_328/~~Tyerell" */,
            .unk1c = {102, 102, -90, 63}, .float20 = 80.0f, .unk24 = {8},
            .pilot_spriteId = SPRTID_int_ratts_rgb, .hudSpriteId = swrSprite_flag_rat_rgb,
            .puppet_modelId = MODELID_char_ratts_puppet,
        },
        {
            .id = 4, .pod_modelID = MODELID_aldar_beedo_pod,
            .pod_alt_modelID = MODELID_alt_aldar_beedo_pod,
            .pod_lod_modelID = MODELID_mid_aldar_beedo_part,
            .unk10_modelID = MODELID_far_aldar_beedo_part,
            .name = (void*)((unsigned char*)&swr_own_swrRacer_AI_PodHandlingData + 0x920) /* "/SCREENTEXT_329/~~Aldar" */,
            .lastname = (void*)((unsigned char*)&swr_own_swrRacer_AI_PodHandlingData + 0x908) /* "/SCREENTEXT_330/~~Beedo" */,
            .unk1c = {-51, -52, -116, 63}, .float20 = 122.0f, .unk24 = {12},
            .hudSpriteId = swrSprite_flag_ald_rgb,
            .puppet_modelId = MODELID_char_aldar_puppet,
        },
        {
            .id = 5, .pod_modelID = MODELID_mawhonic_pod,
            .pod_alt_modelID = MODELID_alt_mawhonic_pod,
            .pod_lod_modelID = MODELID_mid_mawhonic_part,
            .unk10_modelID = MODELID_far_mawhonic_part,
            .name = (void*)((unsigned char*)&swr_own_swrRacer_AI_PodHandlingData + 0x8ec) /* "/SCREENTEXT_331/~~Mawhonic" */,
            .lastname = wuRegistry_lpClass, .unk1c = {51, 51, -13, 63}, .float20 = 137.0f,
            .unk24 = {5},
            .pilot_spriteId = SPRTID_int_mawhonic_rgb,
            .hudSpriteId = swrSprite_flag_maw_rgb,
            .puppet_modelId = MODELID_char_mawhonic_puppet,
        },
        {
            .id = 6, .pod_modelID = MODELID_bumpy_roose_pod,
            .pod_alt_modelID = MODELID_alt_bumpy_roose_pod,
            .pod_lod_modelID = MODELID_mid_bumpy_roose_part,
            .unk10_modelID = MODELID_far_bumpy_roose_part,
            .name = (void*)((unsigned char*)&swr_own_swrRacer_AI_PodHandlingData + 0x8cc) /* "/SCREENTEXT_332/~~Ark \"Bumpy\"" */,
            .lastname = (void*)((unsigned char*)&swr_own_swrRacer_AI_PodHandlingData + 0x8b4) /* "/SCREENTEXT_333/~~Roose" */,
            .unk1c = {-51, -52, -52, 63}, .float20 = 90.0f, .unk24 = {12},
            .pilot_spriteId = SPRTID_int_bumpy_rgb, .hudSpriteId = swrSprite_flag_bum_rgb,
            .puppet_modelId = MODELID_char_bumpy_puppet,
        },
        {
            .id = 7, .pod_modelID = MODELID_wan_sandage_pod,
            .pod_alt_modelID = MODELID_alt_wan_sandage_pod,
            .pod_lod_modelID = MODELID_mid_wan_sandage_part,
            .unk10_modelID = MODELID_far_wan_sandage_part,
            .name = (void*)((unsigned char*)&swr_own_swrRacer_AI_PodHandlingData + 0x89c) /* "/SCREENTEXT_334/~~Wan" */,
            .lastname = (void*)((unsigned char*)&swr_own_swrRacer_AI_PodHandlingData + 0x880) /* "/SCREENTEXT_335/~~Sandage" */,
            .unk1c = {102, 102, -90, 63}, .float20 = 140.0f, .unk24 = {17},
            .pilot_spriteId = SPRTID_int_wan_rgb, .hudSpriteId = swrSprite_flag_wan_rgb,
            .puppet_modelId = MODELID_char_wan_puppet,
        },
        {
            .id = 8, .pod_modelID = MODELID_mars_guo_pod,
            .pod_alt_modelID = MODELID_alt_mars_guo_pod,
            .pod_lod_modelID = MODELID_mid_mars_guo_part,
            .unk10_modelID = MODELID_far_mars_guo_part,
            .name = (void*)((unsigned char*)&swr_own_swrRacer_AI_PodHandlingData + 0x868) /* "/SCREENTEXT_336/~~Mars" */,
            .lastname = (void*)((unsigned char*)&swr_own_swrRacer_AI_PodHandlingData + 0x850) /* "/SCREENTEXT_337/~~Guo" */,
            .unk1c = {-51, -52, -116, 63}, .float20 = 135.0f, .unk24 = {8},
            .pilot_spriteId = SPRTID_int_mars_rgb, .hudSpriteId = swrSprite_flag_mar_rgb,
            .puppet_modelId = MODELID_char_mars_puppet,
        },
        {
            .id = 9, .pod_modelID = MODELID_ebe_endicott_pod,
            .pod_alt_modelID = MODELID_alt_ebe_endicott_pod,
            .pod_lod_modelID = MODELID_mid_ebe_endicott_part,
            .unk10_modelID = MODELID_far_ebe_endicott_part,
            .name = (void*)((unsigned char*)&swr_own_swrRacer_AI_PodHandlingData + 0x838) /* "/SCREENTEXT_338/~~Ebe" */,
            .lastname = (void*)((unsigned char*)&swr_own_swrRacer_AI_PodHandlingData + 0x81c) /* "/SCREENTEXT_339/~~Endocott" */,
            .unk1c = {-102, -103, -103, 63}, .float20 = 116.0f, .unk24 = {5},
            .pilot_spriteId = SPRTID_int_ebe_rgb, .hudSpriteId = swrSprite_flag_ebe_rgb,
            .puppet_modelId = MODELID_char_ebe_puppet,
        },
        {
            .id = 10, .pod_modelID = MODELID_dud_bolt_pod,
            .pod_alt_modelID = MODELID_alt_dud_bolt_pod,
            .pod_lod_modelID = MODELID_mid_dud_bolt_part,
            .unk10_modelID = MODELID_far_dud_bolt_part,
            .name = (void*)((unsigned char*)&swr_own_swrRacer_AI_PodHandlingData + 0x804) /* "/SCREENTEXT_340/~~Dud" */,
            .lastname = (void*)((unsigned char*)&swr_own_swrRacer_AI_PodHandlingData + 0x7ec) /* "/SCREENTEXT_341/~~Bolt" */,
            .unk1c = {102, 102, -90, 63}, .float20 = 85.0f, .unk24 = {3},
            .pilot_spriteId = SPRTID_int_dud_rgb, .hudSpriteId = swrSprite_flag_dud_rgb,
            .puppet_modelId = MODELID_char_dud_puppet,
        },
        {
            .id = 11, .pod_modelID = MODELID_gasgano_pod,
            .pod_alt_modelID = MODELID_alt_gasgano_pod,
            .pod_lod_modelID = MODELID_mid_gasgano_part,
            .unk10_modelID = MODELID_far_gasgano_part,
            .name = (void*)((unsigned char*)&swr_own_swrRacer_AI_PodHandlingData + 0x7d0) /* "/SCREENTEXT_342/~~Gasgano" */,
            .lastname = wuRegistry_lpClass, .unk1c = {51, 51, -77, 63}, .float20 = 121.0f,
            .unk24 = "\n", .pilot_spriteId = SPRTID_int_gasgano_rgb,
            .hudSpriteId = swrSprite_flag_gas_rgb,
            .puppet_modelId = MODELID_char_gasgano_puppet,
        },
        {
            .id = 12,
            .pod_modelID = MODELID_clegg_holdfast_pod,
            .pod_alt_modelID = MODELID_alt_clegg_holdfast_pod,
            .pod_lod_modelID = MODELID_mid_clegg_holdfast_part,
            .unk10_modelID = MODELID_far_clegg_holdfast_part,
            .name = (void*)((unsigned char*)&swr_own_swrRacer_AI_PodHandlingData + 0x7b8) /* "/SCREENTEXT_343/~~Clegg" */,
            .lastname = (void*)((unsigned char*)&swr_own_swrRacer_AI_PodHandlingData + 0x79c) /* "/SCREENTEXT_344/~~Holdfast" */,
            .unk1c = "fff\?", .float20 = 135.0f, .unk24 = {14},
            .pilot_spriteId = SPRTID_int_clegg_rgb, .hudSpriteId = swrSprite_flag_clegg_rgb,
            .puppet_modelId = MODELID_char_clegg_puppet,
        },
        {
            .id = 13, .pod_modelID = MODELID_elan_mak_pod,
            .pod_alt_modelID = MODELID_alt_elan_mak_pod,
            .pod_lod_modelID = MODELID_mid_elan_mak_part,
            .unk10_modelID = MODELID_far_elan_mak_part,
            .name = (void*)((unsigned char*)&swr_own_swrRacer_AI_PodHandlingData + 0x784) /* "/SCREENTEXT_345/~~Elan" */,
            .lastname = (void*)((unsigned char*)&swr_own_swrRacer_AI_PodHandlingData + 0x76c) /* "/SCREENTEXT_346/~~Mak" */,
            .unk1c = {102, 102, -26, 63}, .float20 = 124.0f, .unk24 = {5},
            .pilot_spriteId = SPRTID_int_elan_rgb, .hudSpriteId = swrSprite_flag_elan_rgb,
            .puppet_modelId = MODELID_char_elan_puppet,
        },
        {
            .id = 14, .pod_modelID = MODELID_neva_kee_pod,
            .pod_alt_modelID = MODELID_alt_neva_kee_pod,
            .pod_lod_modelID = MODELID_mid_neva_kee_part,
            .unk10_modelID = MODELID_far_neva_kee_part,
            .name = (void*)((unsigned char*)&swr_own_swrRacer_AI_PodHandlingData + 0x754) /* "/SCREENTEXT_347/~~Neva" */,
            .lastname = (void*)((unsigned char*)&swr_own_swrRacer_AI_PodHandlingData + 0x73c) /* "/SCREENTEXT_348/~~Kee" */,
            .unk1c = {-51, -52, 12, 64}, .float20 = 77.0f, .unk24 = {15},
            .pilot_spriteId = SPRTID_int_neva_rgb, .hudSpriteId = swrSprite_flag_neeva_rgb,
            .puppet_modelId = MODELID_char_neva_puppet,
        },
        {
            .id = 15, .pod_modelID = MODELID_bozzie_barada_pod,
            .pod_alt_modelID = MODELID_alt_bozzie_barada_pod,
            .pod_lod_modelID = MODELID_mid_bozzie_barada_part,
            .unk10_modelID = MODELID_far_bozzie_barada_part,
            .name = (void*)((unsigned char*)&swr_own_swrRacer_AI_PodHandlingData + 0x720) /* "/SCREENTEXT_349/~~Bozzie" */,
            .lastname = (void*)((unsigned char*)&swr_own_swrRacer_AI_PodHandlingData + 0x704) /* "/SCREENTEXT_350/~~Baranta" */,
            .unk1c = {102, 102, -90, 63}, .float20 = 130.0f,
            .pilot_spriteId = SPRTID_int_bozzie_rgb, .hudSpriteId = swrSprite_flag_boz_rgb,
            .puppet_modelId = MODELID_char_bozzie_puppet,
        },
        {
            .id = 16, .pod_modelID = MODELID_boles_roor_pod,
            .pod_alt_modelID = MODELID_alt_boles_roor_pod,
            .pod_lod_modelID = MODELID_mid_boles_roor_part,
            .unk10_modelID = MODELID_far_boles_roor_part,
            .name = (void*)((unsigned char*)&swr_own_swrRacer_AI_PodHandlingData + 0x6ec) /* "/SCREENTEXT_351/~~Boles" */,
            .lastname = (void*)((unsigned char*)&swr_own_swrRacer_AI_PodHandlingData + 0x6d4) /* "/SCREENTEXT_352/~~Roor" */,
            .unk1c = {-102, -103, -103, 63}, .float20 = 90.0f, .unk24 = "\t",
            .pilot_spriteId = SPRTID_int_boles_rgb, .hudSpriteId = swrSprite_flag_boles_rgb,
            .puppet_modelId = MODELID_char_boles_puppet,
        },
        {
            .id = 17, .pod_modelID = MODELID_ody_mandrell_pod,
            .pod_alt_modelID = MODELID_alt_ody_mandrell_pod,
            .pod_lod_modelID = MODELID_mid_ody_mandrell_part,
            .unk10_modelID = MODELID_far_ody_mandrell_part,
            .name = (void*)((unsigned char*)&swr_own_swrRacer_AI_PodHandlingData + 0x6bc) /* "/SCREENTEXT_353/~~Ody" */,
            .lastname = (void*)((unsigned char*)&swr_own_swrRacer_AI_PodHandlingData + 0x6a0) /* "/SCREENTEXT_354/~~Mandrell" */,
            .unk1c = {0, 0, -128, 63}, .float20 = 150.0f, .unk24 = "\r",
            .pilot_spriteId = SPRTID_int_ody_rgb, .hudSpriteId = swrSprite_flag_ody_rgb,
            .puppet_modelId = MODELID_char_ody_puppet,
        },
        {
            .id = 18, .pod_modelID = MODELID_fud_sang_pod,
            .pod_alt_modelID = MODELID_alt_fud_sang_pod,
            .pod_lod_modelID = MODELID_mid_fud_sang_part,
            .unk10_modelID = MODELID_far_fud_sang_part,
            .name = (void*)((unsigned char*)&swr_own_swrRacer_AI_PodHandlingData + 0x688) /* "/SCREENTEXT_355/~~Fud" */,
            .lastname = (void*)((unsigned char*)&swr_own_swrRacer_AI_PodHandlingData + 0x670) /* "/SCREENTEXT_356/~~Sang" */,
            .unk1c = {-51, -52, -116, 63}, .float20 = 80.0f, .unk24 = {5},
            .pilot_spriteId = SPRTID_int_fud_rgb, .hudSpriteId = swrSprite_flag_fud_rgb,
            .puppet_modelId = MODELID_char_fud_puppet,
        },
        {
            .id = 19,
            .pod_modelID = MODELID_ben_quadinaros_pod,
            .pod_alt_modelID = MODELID_alt_ben_quadinaros_pod,
            .pod_lod_modelID = MODELID_mid_ben_quadinaros_part,
            .unk10_modelID = MODELID_far_ben_quadinaros_part,
            .name = (void*)((unsigned char*)&swr_own_swrRacer_AI_PodHandlingData + 0x658) /* "/SCREENTEXT_357/~~Ben" */,
            .lastname = (void*)((unsigned char*)&swr_own_swrRacer_AI_PodHandlingData + 0x638) /* "/SCREENTEXT_358/~~Quadinaros" */,
            .unk1c = {102, 102, -90, 63}, .float20 = 144.0f, .unk24 = {20},
            .pilot_spriteId = SPRTID_int_ben_rgb, .hudSpriteId = swrSprite_flag_ben_rgb,
            .puppet_modelId = MODELID_char_ben_puppet,
        },
        {
            .id = 20,
            .pod_modelID = MODELID_slide_paramita_pod,
            .pod_alt_modelID = MODELID_alt_slide_paramita_pod,
            .pod_lod_modelID = MODELID_mid_slide_paramita_part,
            .unk10_modelID = MODELID_far_slide_paramita_part,
            .name = (void*)((unsigned char*)&swr_own_swrRacer_AI_PodHandlingData + 0x620) /* "/SCREENTEXT_359/~~Slide" */,
            .lastname = (void*)((unsigned char*)&swr_own_swrRacer_AI_PodHandlingData + 0x604) /* "/SCREENTEXT_360/~~Paramita" */,
            .unk1c = {102, 102, -90, 63}, .float20 = 113.0f,
            .pilot_spriteId = SPRTID_int_slide_rgb, .hudSpriteId = swrSprite_flag_slide_rgb,
            .puppet_modelId = MODELID_char_slide_puppet,
        },
        {
            .id = 21, .pod_modelID = MODELID_toy_dampner_pod,
            .pod_alt_modelID = MODELID_alt_toy_dampner_pod,
            .pod_lod_modelID = MODELID_mid_toy_dampner_part,
            .unk10_modelID = MODELID_far_toy_dampner_part,
            .name = (void*)((unsigned char*)&swr_own_swrRacer_AI_PodHandlingData + 0x5ec) /* "/SCREENTEXT_361/~~Toy" */,
            .lastname = (void*)((unsigned char*)&swr_own_swrRacer_AI_PodHandlingData + 0x5d0) /* "/SCREENTEXT_362/~~Dampner" */,
            .unk1c = {51, 51, -77, 63}, .float20 = 141.0f, .unk24 = {4},
            .pilot_spriteId = SPRTID_int_toy_rgb, .hudSpriteId = swrSprite_flag_toy_rgb,
            .puppet_modelId = MODELID_char_toy_puppet,
        },
        {
            .id = 22, .pod_modelID = MODELID_bullseye_pod,
            .pod_alt_modelID = MODELID_alt_bullseye_pod,
            .pod_lod_modelID = MODELID_mid_bullseye_part,
            .unk10_modelID = MODELID_far_bullseye_part,
            .name = (void*)((unsigned char*)&swr_own_swrRacer_AI_PodHandlingData + 0x5b0) /* "/SCREENTEXT_363/~~\"Bullseye\"" */,
            .lastname = (void*)((unsigned char*)&swr_own_swrRacer_AI_PodHandlingData + 0x594) /* "/SCREENTEXT_364/~~Navior" */,
            .unk1c = {0, 0, -64, 63}, .float20 = 137.0f, .unk24 = {2},
            .pilot_spriteId = SPRTID_int_bullseye_rgb,
            .hudSpriteId = swrSprite_flag_bullseye_rgb,
            .puppet_modelId = MODELID_char_bullseye_puppet,
        },
    },
};
_Static_assert(sizeof(struct swr_own_swrRacer_PodData) == 0x4b0, "swr_own_swrRacer_PodData size");
_Static_assert(offsetof(struct swr_own_swrRacer_PodData, swrRacer_PodData) == 0x0, "swrRacer_PodData");
#pragma pop_macro("swrRacer_PodData")

// 0x004c3114, 0xa74 bytes
#pragma push_macro("swrRacer_AI_PodHandlingData")
#undef swrRacer_AI_PodHandlingData
struct __attribute__((packed)) swr_own_swrRacer_AI_PodHandlingData {
    PodHandlingData swrRacer_AI_PodHandlingData;
    void* DAT_004c3150[20];
    char DAT_004c31a0[208];
    char DAT_004c3270[116];
    char DAT_004c32e4[32];
    char DAT_004c3304[124];
    char DAT_004c3380[116];
    char DAT_004c33f4[120];
    char DAT_004c346c[116];
    char DAT_004c34e0[116];
    char DAT_004c3554[144];
    char DAT_004c35e4[120];
    unsigned int DAT_004c365c;
    char DAT_004c3660[8];
    char DAT_004c3668[8];
    char DAT_004c3670[8];
    char DAT_004c3678[8];
    char DAT_004c3680[8];
    char DAT_004c3688[8];
    char DAT_004c3690[8];
    char DAT_004c3698[8];
    char DAT_004c36a0[8];
    char DAT_004c36a8[28];
    char DAT_004c36c4[32];
    char DAT_004c36e4[28];
    char DAT_004c3700[24];
    char DAT_004c3718[28];
    char DAT_004c3734[24];
    char DAT_004c374c[32];
    char DAT_004c376c[24];
    char DAT_004c3784[24];
    char DAT_004c379c[24];
    char DAT_004c37b4[28];
    char DAT_004c37d0[24];
    char DAT_004c37e8[24];
    char DAT_004c3800[24];
    char DAT_004c3818[28];
    char DAT_004c3834[28];
    char DAT_004c3850[24];
    char DAT_004c3868[24];
    char DAT_004c3880[24];
    char DAT_004c3898[24];
    char DAT_004c38b0[28];
    char DAT_004c38cc[24];
    char DAT_004c38e4[28];
    char DAT_004c3900[24];
    char DAT_004c3918[24];
    char DAT_004c3930[28];
    char DAT_004c394c[24];
    char DAT_004c3964[24];
    char DAT_004c397c[24];
    char DAT_004c3994[28];
    char DAT_004c39b0[24];
    char DAT_004c39c8[24];
    char DAT_004c39e0[32];
    char DAT_004c3a00[28];
    char DAT_004c3a1c[24];
    char DAT_004c3a34[24];
    char DAT_004c3a4c[28];
    char DAT_004c3a68[24];
    char DAT_004c3a80[28];
    char DAT_004c3a9c[28];
    char DAT_004c3ab8[28];
    char DAT_004c3ad4[28];
    char DAT_004c3af0[28];
    char DAT_004c3b0c[8];
    char DAT_004c3b14[8];
    char DAT_004c3b1c[8];
    unsigned int DAT_004c3b24[8];
    float DAT_004c3b44;
    unsigned int DAT_004c3b48[2];
    float DAT_004c3b50;
    unsigned int DAT_004c3b54[11];
    float DAT_004c3b80;
    unsigned int DAT_004c3b84;
} SWR_BLOCK(swr_own_swrRacer_AI_PodHandlingData) __attribute__((aligned(16))) = {
    .swrRacer_AI_PodHandlingData = {
        .antiSkid = 0.7f, .turnResponse = 400.0f, .maxTurnRate = 200.0f, .acceleration = 1.0f,
        .maxSpeed = 430.0f, .airBrakeInv = 25.0f, .deceleration_interval = 70.0f,
        .boost_thrust = 300.0f, .heatRate = 15.0f, .coolRate = 11.0f, .hoverHeight = 4.99f,
        .repairRate = 0.4f, .bumpMass = 45.0f, .damageImmunity = 0.76f, .intersectRadius = 7.0f,
    },
    .DAT_004c3150 = {
        (void*)((unsigned char*)&swr_own_swrRacer_AI_PodHandlingData + 0x58c) /* "Default" */,
        (void*)((unsigned char*)&swr_own_swrRacer_AI_PodHandlingData + 0x584),
        (void*)((unsigned char*)&swr_own_swrRacer_AI_PodHandlingData + 0x57c),
        (void*)((unsigned char*)&swr_own_swrRacer_AI_PodHandlingData + 0x574),
        (void*)((unsigned char*)&swr_own_swrRacer_AI_PodHandlingData + 0x56c),
        (void*)((unsigned char*)&swr_own_swrRacer_AI_PodHandlingData + 0x564),
        (void*)((unsigned char*)&swr_own_swrRacer_AI_PodHandlingData + 0x55c),
        (void*)((unsigned char*)&swr_own_swrRacer_AI_PodHandlingData + 0x554),
        (void*)((unsigned char*)&swr_own_swrRacer_AI_PodHandlingData + 0x54c),
        (void*)((unsigned char*)&swr_own_swrRacer_AI_PodHandlingData + 0x548),
        (void*)((unsigned char*)&swr_own_swrRacer_AI_PodHandlingData + 0x4d0) /* "---Default---~nStick: Control~nA: Accel 3:Boost~nB: Brake~nR: Repair 2:Use Weapon~nC: Cam-Roll-Roll-Lookback~nZ: Slide" */,
        (void*)((unsigned char*)&swr_own_swrRacer_AI_PodHandlingData + 0x440) /* "---Slide--- slide when eng off~nStick: Control~nA: Accel 3:Boost~nB: Brake~nR: Repair 2:Use Weapon~nC: Cam-Roll-Roll-Lookback~nZ: Accel 3:Boost" */,
        (void*)((unsigned char*)&swr_own_swrRacer_AI_PodHandlingData + 0x3cc) /* "---Jonk---~nStick: Control~nA: Accel 3:Boost~nB: Brake~nR: Repair 2:Use Weapon~nC: Cam-Roll-Roll-Lookback~nZ: Slide" */,
        (void*)((unsigned char*)&swr_own_swrRacer_AI_PodHandlingData + 0x358) /* "---Jake---~nStick: Control~nA: Accel 3:Boost~nB: Brake~nR: Repair 2:Use Weapon~nC: Cam-Roll-Roll-Lookback~nZ: Slide" */,
        (void*)((unsigned char*)&swr_own_swrRacer_AI_PodHandlingData + 0x2e0) /* "---Steve---~nStick: Control~nA: Accel 3:Boost~nB: Brake~nR: Repair 2:Use Weapon~nC: Cam-Roll-Roll-Lookback~nZ: Slide" */,
        (void*)((unsigned char*)&swr_own_swrRacer_AI_PodHandlingData + 0x26c) /* "---Alex---~nStick: Control~nA: Accel 3:Boost~nB: Brake~nR: Repair 2:Use Weapon~nC: Cam-Roll-Roll-Lookback~nZ: Slide" */,
        (void*)((unsigned char*)&swr_own_swrRacer_AI_PodHandlingData + 0x1f0) /* "---Brett Sett---~nStick: Control~nA: Accel 3:Boost~nB: Brake~nR: Repair 2:Use Weapon~nC: Cam-Roll-Roll-Lookback~nZ: Slide" */,
        (void*)((unsigned char*)&swr_own_swrRacer_AI_PodHandlingData + 0x1d0) /* "---Wolfy 1---~nAwwwoooooo..." */,
        (void*)((unsigned char*)&swr_own_swrRacer_AI_PodHandlingData + 0x15c) /* "---Dual---~nStick: Control~nA: Accel 3:Boost~nB: Brake~nR: Repair 2:Use Weapon~nC: Cam-Roll-Roll-Lookback~nZ: Slide" */,
        (void*)((unsigned char*)&swr_own_swrRacer_AI_PodHandlingData + 0x8c) /* "---PC---~nStop me if you've ~nheard this one.  A jawa and ewok walk into a bar.  The ewok says ~n'Hey bartender, get ~nme a--' but stops, ~namazed, when the jawa grabs his cloak and ~nstarts pointing at the" */,
    },
    .DAT_004c31a0 = "---PC---~nStop me if you've ~nheard this one.  A jawa and ewok walk into a bar.  The ewok says ~n'Hey bartender, get ~nme a--' but stops, ~namazed, when the jawa grabs his cloak and ~nstarts pointing at the",
    .DAT_004c3270 = "---Dual---~nStick: Control~nA: Accel 3:Boost~nB: Brake~nR: Repair 2:Use Weapon~nC: Cam-Roll-Roll-Lookback~nZ: Slide",
    .DAT_004c32e4 = "---Wolfy 1---~nAwwwoooooo...",
    .DAT_004c3304 = "---Brett Sett---~nStick: Control~nA: Accel 3:Boost~nB: Brake~nR: Repair 2:Use Weapon~nC: Cam-Roll-Roll-Lookback~nZ: Slide",
    .DAT_004c3380 = "---Alex---~nStick: Control~nA: Accel 3:Boost~nB: Brake~nR: Repair 2:Use Weapon~nC: Cam-Roll-Roll-Lookback~nZ: Slide",
    .DAT_004c33f4 = "---Steve---~nStick: Control~nA: Accel 3:Boost~nB: Brake~nR: Repair 2:Use Weapon~nC: Cam-Roll-Roll-Lookback~nZ: Slide",
    .DAT_004c346c = "---Jake---~nStick: Control~nA: Accel 3:Boost~nB: Brake~nR: Repair 2:Use Weapon~nC: Cam-Roll-Roll-Lookback~nZ: Slide",
    .DAT_004c34e0 = "---Jonk---~nStick: Control~nA: Accel 3:Boost~nB: Brake~nR: Repair 2:Use Weapon~nC: Cam-Roll-Roll-Lookback~nZ: Slide",
    .DAT_004c3554 = "---Slide--- slide when eng off~nStick: Control~nA: Accel 3:Boost~nB: Brake~nR: Repair 2:Use Weapon~nC: Cam-Roll-Roll-Lookback~nZ: Accel 3:Boost",
    .DAT_004c35e4 = "---Default---~nStick: Control~nA: Accel 3:Boost~nB: Brake~nR: Repair 2:Use Weapon~nC: Cam-Roll-Roll-Lookback~nZ: Slide",
    .DAT_004c365c = 0x00004350,
    .DAT_004c3660 = "Dual",
    .DAT_004c3668 = "Wolfy",
    .DAT_004c3670 = "Brett",
    .DAT_004c3678 = "Alex",
    .DAT_004c3680 = "Steve",
    .DAT_004c3688 = "Jake",
    .DAT_004c3690 = "Jonk",
    .DAT_004c3698 = "Slide",
    .DAT_004c36a0 = "Default",
    .DAT_004c36a8 = "/SCREENTEXT_364/~~Navior",
    .DAT_004c36c4 = "/SCREENTEXT_363/~~\"Bullseye\"",
    .DAT_004c36e4 = "/SCREENTEXT_362/~~Dampner",
    .DAT_004c3700 = "/SCREENTEXT_361/~~Toy",
    .DAT_004c3718 = "/SCREENTEXT_360/~~Paramita",
    .DAT_004c3734 = "/SCREENTEXT_359/~~Slide",
    .DAT_004c374c = "/SCREENTEXT_358/~~Quadinaros",
    .DAT_004c376c = "/SCREENTEXT_357/~~Ben",
    .DAT_004c3784 = "/SCREENTEXT_356/~~Sang",
    .DAT_004c379c = "/SCREENTEXT_355/~~Fud",
    .DAT_004c37b4 = "/SCREENTEXT_354/~~Mandrell",
    .DAT_004c37d0 = "/SCREENTEXT_353/~~Ody",
    .DAT_004c37e8 = "/SCREENTEXT_352/~~Roor",
    .DAT_004c3800 = "/SCREENTEXT_351/~~Boles",
    .DAT_004c3818 = "/SCREENTEXT_350/~~Baranta",
    .DAT_004c3834 = "/SCREENTEXT_349/~~Bozzie",
    .DAT_004c3850 = "/SCREENTEXT_348/~~Kee",
    .DAT_004c3868 = "/SCREENTEXT_347/~~Neva",
    .DAT_004c3880 = "/SCREENTEXT_346/~~Mak",
    .DAT_004c3898 = "/SCREENTEXT_345/~~Elan",
    .DAT_004c38b0 = "/SCREENTEXT_344/~~Holdfast",
    .DAT_004c38cc = "/SCREENTEXT_343/~~Clegg",
    .DAT_004c38e4 = "/SCREENTEXT_342/~~Gasgano",
    .DAT_004c3900 = "/SCREENTEXT_341/~~Bolt",
    .DAT_004c3918 = "/SCREENTEXT_340/~~Dud",
    .DAT_004c3930 = "/SCREENTEXT_339/~~Endocott",
    .DAT_004c394c = "/SCREENTEXT_338/~~Ebe",
    .DAT_004c3964 = "/SCREENTEXT_337/~~Guo",
    .DAT_004c397c = "/SCREENTEXT_336/~~Mars",
    .DAT_004c3994 = "/SCREENTEXT_335/~~Sandage",
    .DAT_004c39b0 = "/SCREENTEXT_334/~~Wan",
    .DAT_004c39c8 = "/SCREENTEXT_333/~~Roose",
    .DAT_004c39e0 = "/SCREENTEXT_332/~~Ark \"Bumpy\"",
    .DAT_004c3a00 = "/SCREENTEXT_331/~~Mawhonic",
    .DAT_004c3a1c = "/SCREENTEXT_330/~~Beedo",
    .DAT_004c3a34 = "/SCREENTEXT_329/~~Aldar",
    .DAT_004c3a4c = "/SCREENTEXT_328/~~Tyerell",
    .DAT_004c3a68 = "/SCREENTEXT_327/~~Ratts",
    .DAT_004c3a80 = "/SCREENTEXT_326/~~Sebulba",
    .DAT_004c3a9c = "/SCREENTEXT_325/~~Pagalies",
    .DAT_004c3ab8 = "/SCREENTEXT_324/~~Teemto",
    .DAT_004c3ad4 = "/SCREENTEXT_323/~~Skywalker",
    .DAT_004c3af0 = "/SCREENTEXT_322/~~Anakin",
    .DAT_004c3b0c = "Reeso",
    .DAT_004c3b14 = "Jinn",
    .DAT_004c3b1c = "Yunga",
    .DAT_004c3b24 = {0x00007943, 0x544f5452, 0x4d520000, 0x00004e58, 0x46584d52, 0x56520000, 0x00005057, 0x54474c52},
    .DAT_004c3b44 = 210.0f,
    .DAT_004c3b48 = {0x00004359, 0x444f4d52},
    .DAT_004c3b50 = 210.0f,
    .DAT_004c3b54 = {
        0x00004c4f, 0x46585452, 0x54520000, 0x00004e58, 0x4f585452, 0x54520000, 0x00005845,
        0x43585452, 0x53520000, 0x0000434e, 0x444d4752,
    },
    .DAT_004c3b80 = 840.0f,
    .DAT_004c3b84 = 0x00004c50,
};
_Static_assert(sizeof(struct swr_own_swrRacer_AI_PodHandlingData) == 0xa74, "swr_own_swrRacer_AI_PodHandlingData size");
_Static_assert(offsetof(struct swr_own_swrRacer_AI_PodHandlingData, swrRacer_AI_PodHandlingData) == 0x0, "swrRacer_AI_PodHandlingData");
#pragma pop_macro("swrRacer_AI_PodHandlingData")

// 0x004c7088, 0x9b8 bytes
#pragma push_macro("swrRacer_PodVisualData")
#undef swrRacer_PodVisualData
struct __attribute__((packed)) swr_own_swrRacer_PodVisualData {
    swrRacerVisualData swrRacer_PodVisualData[23];
    unsigned char DAT_004c7a3c[0x4];
} SWR_BLOCK(swr_own_swrRacer_PodVisualData) __attribute__((aligned(16))) = {
    .swrRacer_PodVisualData = {
        {
            .hoverPadOffsetA = {.y = -4.44f, .z = 1.04f},
            .hoverPadOffsetB = {.x = 2.32f, .y = 5.22f, .z = -0.44f},
            .sweepCockpitOffset = {.y = -0.26f, .z = 0.5f},
            .cableCockpitAnchor = {.x = 0.98f, .y = 2.18f},
            .cableEngineAnchor = {.y = -0.98f, .z = 0.76f},
            .sweepEngineOffset = {.x = 0.55f, .y = 0.14f},
            .chaseCamTrail = 9.8f, .chaseCamHeight = 3.3f, .exhaustOffset = {.y = -3.5f},
            .exhaustGlowScale = 0.75f, .unk64 = {0.75f, 1.0f},
        },
        {
            .hoverPadOffsetA = {.y = -11.5f, .z = 4.06f},
            .hoverPadOffsetB = {.x = 3.5f, .y = 5.64f},
            .sweepCockpitOffset = {.y = -0.74f, .z = 0.42f},
            .cableCockpitAnchor = {.x = 0.42f, .y = 4.3f, .z = -1.48f},
            .cableEngineAnchor = {.y = -1.7f, .z = 2.11f},
            .sweepEngineOffset = {.x = 1.94f, .y = 0.94f, .z = 0.02f},
            .chaseCamTrail = 24.2f, .chaseCamHeight = 8.16f, .exhaustOffset = {.y = -4.97f},
            .exhaustGlowScale = 1.35f, .unk64 = {0.75f, 1.0f},
        },
        {
            .hoverPadOffsetA = {.y = -7.0f, .z = 1.5f},
            .hoverPadOffsetB = {.x = 3.0f, .y = 5.0f},
            .sweepCockpitOffset = {.y = -1.0f, .z = 0.5f},
            .cableCockpitAnchor = {.x = 0.7f, .y = 2.3f, .z = -0.2f},
            .cableEngineAnchor = {.y = -1.6f, .z = 1.35f},
            .sweepEngineOffset = {.x = 1.52f, .y = 1.42f},
            .chaseCamTrail = 14.96f, .chaseCamHeight = 3.86f, .exhaustOffset = {.y = -5.86f},
            .exhaustGlowScale = 1.19f, .unk64 = {0.75f, 1.0f},
        },
        {
            .hoverPadOffsetA = {.y = -5.52f, .z = 2.3f},
            .hoverPadOffsetB = {.x = 2.53f, .y = 5.0f},
            .sweepCockpitOffset = {.z = 0.54f},
            .cableCockpitAnchor = {.x = 0.2f, .y = 1.64f, .z = -0.1f},
            .cableEngineAnchor = {.y = 0.9f, .z = 2.01f},
            .sweepEngineOffset = {.x = 1.12f, .y = -0.06f},
            .chaseCamTrail = 12.0f, .chaseCamHeight = 4.3f, .exhaustOffset = {.y = -6.32f},
            .exhaustGlowScale = 1.05f, .unk64 = {0.75f, 1.0f},
        },
        {
            .hoverPadOffsetA = {.y = -6.0f, .z = 3.0f},
            .hoverPadOffsetB = {.x = 4.5f, .y = 6.4f, .z = -0.6f},
            .sweepCockpitOffset = {.y = 0.24f, .z = 0.3f},
            .cableCockpitAnchor = {.x = 1.1f, .y = 1.1f, .z = -0.68f},
            .cableEngineAnchor = {.x = -1.64f, .y = -1.4f, .z = 1.81f},
            .sweepEngineOffset = {.x = 3.12f, .y = 1.1f, .z = 1.0f},
            .chaseCamTrail = 17.06f, .chaseCamHeight = 6.1f,
            .exhaustOffset = {.x = 1.14f, .y = -5.56f, .z = -0.48f},
            .exhaustGlowScale = 0.75f, .unk64 = {0.75f, 1.0f},
        },
        {
            .hoverPadOffsetA = {.y = -4.54f, .z = 1.04f},
            .hoverPadOffsetB = {.x = 2.76f, .y = 3.66f},
            .sweepCockpitOffset = {.y = -1.12f, .z = 0.44f},
            .cableCockpitAnchor = {.x = 1.0f, .y = 2.16f, .z = -0.26f},
            .cableEngineAnchor = {.y = -2.58f, .z = 0.57f},
            .sweepEngineOffset = {.x = 1.0f, .y = 0.86f},
            .chaseCamTrail = 12.54f, .chaseCamHeight = 3.42f,
            .exhaustOffset = {.x = 3.18f, .y = 0.88f, .z = -1.14f},
            .exhaustGlowScale = 0.55f, .unk64 = {0.75f, 1.0f},
        },
        {
            .hoverPadOffsetA = {.y = -4.46f, .z = 1.5f},
            .hoverPadOffsetB = {.x = 3.5f, .y = 5.0f, .z = -0.98f},
            .sweepCockpitOffset = {.y = 0.02f, .z = 0.34f},
            .cableCockpitAnchor = {.x = 0.58f, .y = 1.2f, .z = -1.0f},
            .cableEngineAnchor = {.y = -2.88f, .z = 1.65f},
            .sweepEngineOffset = {.x = 3.08f, .y = -0.66f},
            .chaseCamTrail = 12.72f, .chaseCamHeight = 4.64f, .exhaustOffset = {.y = -1.48f},
            .exhaustGlowScale = 1.01f, .unk64 = {0.75f, 1.0f},
        },
        {
            .hoverPadOffsetA = {.y = -4.22f, .z = 1.5f},
            .hoverPadOffsetB = {.x = 3.5f, .y = 5.0f},
            .sweepCockpitOffset = {.y = -0.58f, .z = 0.7f},
            .cableCockpitAnchor = {.x = 0.7f, .y = -0.66f, .z = -0.98f},
            .cableEngineAnchor = {.x = 1.28f, .y = -1.52f, .z = 1.17f},
            .sweepEngineOffset = {.x = 1.66f}, .chaseCamTrail = 17.84f, .chaseCamHeight = 6.42f,
            .exhaustOffset = {.y = -3.5f, .z = 0.16f},
            .exhaustGlowScale = 0.75f, .unk64 = {0.75f, 1.0f},
        },
        {
            .hoverPadOffsetA = {.y = -6.8f, .z = 1.9f},
            .hoverPadOffsetB = {.x = 5.27f, .y = 7.32f, .z = 0.4f},
            .sweepCockpitOffset = {.y = -1.0f, .z = 0.5f},
            .cableCockpitAnchor = {.x = 1.26f, .y = 3.06f, .z = -0.74f},
            .cableEngineAnchor = {.x = -2.32f, .y = -3.74f, .z = 0.47f},
            .sweepEngineOffset = {.x = 2.38f}, .chaseCamTrail = 17.98f, .chaseCamHeight = 5.56f,
            .exhaustOffset = {.y = -5.02f}, .exhaustGlowScale = 1.19f, .unk64 = {0.75f, 1.0f},
        },
        {
            .hoverPadOffsetA = {.y = -5.9f, .z = 3.04f},
            .hoverPadOffsetB = {.x = 2.24f, .y = 5.0f},
            .sweepCockpitOffset = {.y = -0.66f, .z = 0.66f},
            .cableCockpitAnchor = {.x = 1.48f, .y = 0.66f, .z = -0.4f},
            .cableEngineAnchor = {.x = -0.42f, .y = -3.5f, .z = 1.13f},
            .sweepEngineOffset = {.x = 1.32f, .y = -2.56f, .z = 0.06f},
            .chaseCamTrail = 17.16f, .chaseCamHeight = 6.6f, .exhaustOffset = {.y = -5.74f},
            .exhaustGlowScale = 0.75f, .unk64 = {0.75f, 1.0f},
        },
        {
            .hoverPadOffsetA = {.y = -6.52f, .z = 1.66f},
            .hoverPadOffsetB = {.x = 2.58f, .y = 5.0f},
            .sweepCockpitOffset = {.y = -0.94f, .z = 0.78f},
            .cableCockpitAnchor = {.x = 0.5f, .y = 2.42f, .z = -0.16f},
            .cableEngineAnchor = {.x = -0.98f, .y = -2.76f, .z = 0.43f},
            .sweepEngineOffset = {.x = 1.6f, .y = -0.46f, .z = -0.06f},
            .chaseCamTrail = 14.02f, .chaseCamHeight = 5.06f,
            .exhaustOffset = {.y = -4.44f, .z = -0.16f},
            .exhaustGlowScale = 0.75f, .unk64 = {0.75f, 1.0f},
        },
        {
            .hoverPadOffsetA = {.y = -3.9f, .z = 2.36f},
            .hoverPadOffsetB = {.x = 3.15f, .y = 5.0f},
            .sweepCockpitOffset = {.y = -1.28f, .z = 0.74f},
            .cableCockpitAnchor = {.x = 1.06f, .y = 1.42f, .z = 0.04f},
            .cableEngineAnchor = {.y = -1.34f, .z = 1.87f},
            .sweepEngineOffset = {.x = 1.74f, .y = -0.12f, .z = -0.08f},
            .chaseCamTrail = 11.08f, .chaseCamHeight = 4.36f, .exhaustOffset = {.y = -2.54f},
            .exhaustGlowScale = 1.39f, .unk64 = {0.75f, 1.0f},
        },
        {
            .hoverPadOffsetA = {.y = -7.36f, .z = 3.32f},
            .hoverPadOffsetB = {.x = 3.55f, .y = 8.74f},
            .sweepCockpitOffset = {.y = -0.64f, .z = -0.54f},
            .cableCockpitAnchor = {.x = 1.12f, .y = 2.3f, .z = 0.44f},
            .cableEngineAnchor = {.y = 2.16f, .z = 2.45f},
            .sweepEngineOffset = {.x = 1.0f, .y = 0.7f},
            .chaseCamTrail = 19.16f, .chaseCamHeight = 7.56f, .exhaustOffset = {.y = -4.5f},
            .exhaustGlowScale = 2.07f, .unk64 = {0.75f, 1.0f},
        },
        {
            .hoverPadOffsetA = {.y = -5.4f, .z = 1.7f},
            .hoverPadOffsetB = {.x = 3.89f, .y = 3.18f},
            .sweepCockpitOffset = {.y = 0.32f, .z = 0.58f},
            .cableCockpitAnchor = {.x = 0.58f, .y = -0.06f, .z = 0.04f},
            .cableEngineAnchor = {.y = -0.8f, .z = 1.45f},
            .sweepEngineOffset = {.x = 1.5f, .y = 1.0f},
            .chaseCamTrail = 15.8f, .chaseCamHeight = 5.24f, .exhaustOffset = {.y = -2.36f},
            .exhaustGlowScale = 0.75f, .unk64 = {0.75f, 1.0f},
        },
        {
            .sweepCockpitOffset = {.y = 0.82f, .z = 0.7f},
            .chaseCamTrail = 10.9f, .chaseCamHeight = 2.52f,
            .exhaustOffset = {.x = 1.96f, .y = -4.48f},
            .exhaustGlowScale = 0.49f, .unk64 = {0.75f, 1.0f},
        },
        {
            .hoverPadOffsetA = {.y = -3.16f, .z = 1.7f},
            .hoverPadOffsetB = {.x = 2.75f, .y = 5.0f},
            .sweepCockpitOffset = {.y = -1.48f, .z = 0.6f},
            .cableCockpitAnchor = {.x = 0.78f, .y = 1.98f, .z = -0.6f},
            .cableEngineAnchor = {.y = -2.64f, .z = 0.87f},
            .sweepEngineOffset = {.x = 0.82f, .y = -2.04f, .z = 0.24f},
            .chaseCamTrail = 9.14f, .chaseCamHeight = 3.6f, .exhaustOffset = {.y = -3.5f},
            .exhaustGlowScale = 0.91f, .unk64 = {0.75f, 1.0f},
        },
        {
            .hoverPadOffsetA = {.y = -7.36f, .z = 2.64f},
            .hoverPadOffsetB = {.x = 3.81f, .y = 5.0f},
            .sweepCockpitOffset = {.y = -2.22f, .z = 0.64f},
            .cableCockpitAnchor = {.x = 0.72f, .y = 2.84f, .z = -0.58f},
            .cableEngineAnchor = {.y = -2.72f, .z = 1.31f},
            .sweepEngineOffset = {.x = 2.0f, .y = 1.0f},
            .chaseCamTrail = 19.08f, .chaseCamHeight = 5.18f, .exhaustOffset = {.y = -3.5f},
            .exhaustGlowScale = 1.27f, .unk64 = {0.75f, 1.0f},
        },
        {
            .hoverPadOffsetA = {.y = -9.68f, .z = 3.88f},
            .hoverPadOffsetB = {.x = 3.55f, .y = 7.06f},
            .sweepCockpitOffset = {.y = -1.02f, .z = 0.78f},
            .cableCockpitAnchor = {.x = 2.92f, .y = 2.74f, .z = -0.82f},
            .cableEngineAnchor = {.y = -1.18f, .z = 2.57f},
            .sweepEngineOffset = {.x = 2.7f, .y = 2.04f, .z = 0.14f},
            .chaseCamTrail = 20.98f, .chaseCamHeight = 7.64f,
            .exhaustOffset = {.x = 0.06f, .y = -5.0f},
            .exhaustGlowScale = 0.75f, .unk64 = {0.75f, 1.0f},
        },
        {
            .hoverPadOffsetA = {.y = -6.08f, .z = 1.96f},
            .hoverPadOffsetB = {.x = 4.77f, .y = 5.96f},
            .sweepCockpitOffset = {.y = 0.84f, .z = 0.7f},
            .cableCockpitAnchor = {.x = 0.84f, .y = 1.4f, .z = -0.22f},
            .cableEngineAnchor = {.y = -4.44f, .z = 1.33f},
            .sweepEngineOffset = {.x = 2.82f, .y = 1.0f},
            .chaseCamTrail = 14.92f, .chaseCamHeight = 5.0f,
            .exhaustOffset = {.y = -6.3f, .z = -0.24f},
            .exhaustGlowScale = 0.75f, .unk64 = {0.75f, 1.0f},
        },
        {
            .hoverPadOffsetA = {.y = -5.76f, .z = 1.9f},
            .hoverPadOffsetB = {.x = 2.75f, .y = 7.68f, .z = -2.22f},
            .sweepCockpitOffset = {.y = -0.06f, .z = 1.18f},
            .cableCockpitAnchor = {.x = 1.22f, .y = 2.28f, .z = 0.16f},
            .cableEngineAnchor = {.x = -0.7f, .y = 1.2f, .z = 0.83f},
            .sweepEngineOffset = {.x = 1.04f, .y = 1.64f},
            .chaseCamTrail = 15.02f, .chaseCamHeight = 6.0f, .exhaustOffset = {.y = -4.34f},
            .exhaustGlowScale = 0.75f, .unk64 = {0.75f, 1.0f},
        },
        {
            .hoverPadOffsetA = {.y = -7.68f, .z = 1.2f},
            .hoverPadOffsetB = {.x = 3.57f, .y = 5.96f},
            .sweepCockpitOffset = {.y = -0.86f, .z = 0.76f},
            .cableCockpitAnchor = {.x = 0.84f, .y = 2.16f, .z = 0.16f},
            .cableEngineAnchor = {.y = -2.56f, .z = 1.33f},
            .sweepEngineOffset = {.x = 0.88f, .y = -1.58f},
            .chaseCamTrail = 15.9f, .chaseCamHeight = 4.02f, .exhaustOffset = {.y = -4.08f},
            .exhaustGlowScale = 0.75f, .unk64 = {0.75f, 1.0f},
        },
        {
            .hoverPadOffsetA = {.y = -7.32f, .z = 0.9f},
            .hoverPadOffsetB = {.x = 2.31f, .y = 4.98f, .z = 0.08f},
            .sweepCockpitOffset = {.y = 1.12f, .z = 0.7f},
            .cableCockpitAnchor = {.x = 0.92f, .y = 3.2f, .z = 0.12f},
            .cableEngineAnchor = {.y = -0.92f, .z = 1.41f},
            .sweepEngineOffset = {.x = 1.24f, .y = -0.52f, .z = 0.4f},
            .chaseCamTrail = 16.58f, .chaseCamHeight = 3.84f,
            .exhaustOffset = {.y = 0.62f, .z = 0.56f},
            .exhaustGlowScale = 1.17f, .unk64 = {0.75f, 1.0f},
        },
        {
            .hoverPadOffsetA = {.y = -4.94f, .z = 0.9f},
            .hoverPadOffsetB = {.x = 2.07f, .y = 5.3f, .z = 0.08f},
            .sweepCockpitOffset = {.y = -0.24f, .z = 0.12f},
            .cableCockpitAnchor = {.x = 0.26f, .y = 2.12f, .z = -0.1f},
            .cableEngineAnchor = {.y = 0.98f, .z = 0.93f},
            .sweepEngineOffset = {.x = 1.04f, .y = 1.08f, .z = 0.1f},
            .chaseCamTrail = 12.8f, .chaseCamHeight = 3.84f, .exhaustOffset = {.y = -1.34f},
            .exhaustGlowScale = 0.75f, .unk64 = {0.75f, 1.0f},
        },
    },
};
_Static_assert(sizeof(struct swr_own_swrRacer_PodVisualData) == 0x9b8, "swr_own_swrRacer_PodVisualData size");
_Static_assert(offsetof(struct swr_own_swrRacer_PodVisualData, swrRacer_PodVisualData) == 0x0, "swrRacer_PodVisualData");
#pragma pop_macro("swrRacer_PodVisualData")

// 0x004c2bb0
PodHandlingData SWR_DATA(swrRacer_PodHandlingData)[23] = {
    {
        .antiSkid = 0.5f, .turnResponse = 300.0f, .maxTurnRate = 110.0f, .acceleration = 3.0f,
        .maxSpeed = 490.0f, .airBrakeInv = 30.0f, .deceleration_interval = 60.0f,
        .boost_thrust = 200.0f, .heatRate = 13.0f, .coolRate = 9.0f, .hoverHeight = 4.99f,
        .repairRate = 0.4f, .bumpMass = 50.0f, .damageImmunity = 0.6f, .intersectRadius = 5.0f,
    },
    {
        .antiSkid = 0.5f, .turnResponse = 260.0f, .maxTurnRate = 90.0f, .acceleration = 1.7f,
        .maxSpeed = 479.0f, .airBrakeInv = 30.0f, .deceleration_interval = 80.0f,
        .boost_thrust = 195.0f, .heatRate = 14.0f, .coolRate = 6.0f, .hoverHeight = 4.99f,
        .repairRate = 0.43f, .bumpMass = 50.0f, .damageImmunity = 0.5f, .intersectRadius = 8.0f,
    },
    {
        .antiSkid = 0.38f, .turnResponse = 228.0f, .maxTurnRate = 95.0f, .acceleration = 3.2f,
        .maxSpeed = 600.0f, .airBrakeInv = 38.0f, .deceleration_interval = 50.0f,
        .boost_thrust = 185.0f, .heatRate = 9.0f, .coolRate = 2.0f, .hoverHeight = 4.99f,
        .repairRate = 0.19f, .bumpMass = 80.0f, .damageImmunity = 0.3f, .intersectRadius = 7.0f,
    },
    {
        .antiSkid = 0.35f, .turnResponse = 238.0f, .maxTurnRate = 90.0f, .acceleration = 4.0f,
        .maxSpeed = 520.0f, .airBrakeInv = 33.0f, .deceleration_interval = 80.0f,
        .boost_thrust = 300.0f, .heatRate = 12.0f, .coolRate = 5.0f, .hoverHeight = 4.99f,
        .repairRate = 0.3f, .bumpMass = 55.0f, .damageImmunity = 0.45f, .intersectRadius = 7.0f,
    },
    {
        .antiSkid = 0.3f, .turnResponse = 250.0f, .maxTurnRate = 85.0f, .acceleration = 4.0f,
        .maxSpeed = 517.0f, .airBrakeInv = 35.0f, .deceleration_interval = 85.0f,
        .boost_thrust = 360.0f, .heatRate = 10.5f, .coolRate = 4.5f, .hoverHeight = 4.99f,
        .repairRate = 0.25f, .bumpMass = 68.0f, .damageImmunity = 0.4f, .intersectRadius = 7.0f,
    },
    {
        .antiSkid = 0.36f, .turnResponse = 224.0f, .maxTurnRate = 100.0f, .acceleration = 3.75f,
        .maxSpeed = 480.0f, .airBrakeInv = 41.0f, .deceleration_interval = 80.0f,
        .boost_thrust = 350.0f, .heatRate = 13.0f, .coolRate = 7.0f, .hoverHeight = 4.99f,
        .repairRate = 0.2f, .bumpMass = 60.0f, .damageImmunity = 0.48f, .intersectRadius = 7.0f,
    },
    {
        .antiSkid = 0.3f, .turnResponse = 202.0f, .maxTurnRate = 85.0f, .acceleration = 1.0f,
        .maxSpeed = 485.0f, .airBrakeInv = 30.0f, .deceleration_interval = 80.0f,
        .boost_thrust = 210.0f, .heatRate = 10.5f, .coolRate = 6.5f, .hoverHeight = 6.5f,
        .repairRate = 0.1f, .bumpMass = 70.0f, .damageImmunity = 0.25f, .intersectRadius = 6.0f,
    },
    {
        .antiSkid = 0.8f, .turnResponse = 294.0f, .maxTurnRate = 95.0f, .acceleration = 1.9f,
        .maxSpeed = 480.0f, .airBrakeInv = 25.0f, .deceleration_interval = 70.0f,
        .boost_thrust = 180.0f, .heatRate = 9.0f, .coolRate = 3.0f, .hoverHeight = 7.0f,
        .repairRate = 0.19f, .bumpMass = 60.0f, .damageImmunity = 0.5f, .intersectRadius = 7.0f,
    },
    {
        .antiSkid = 0.6f, .turnResponse = 288.0f, .maxTurnRate = 100.0f, .acceleration = 2.3f,
        .maxSpeed = 540.0f, .airBrakeInv = 30.0f, .deceleration_interval = 85.0f,
        .boost_thrust = 315.0f, .heatRate = 7.5f, .coolRate = 2.1f, .hoverHeight = 6.0f,
        .repairRate = 0.35f, .bumpMass = 70.0f, .damageImmunity = 0.5f, .intersectRadius = 10.0f,
    },
    {
        .antiSkid = 0.6f, .turnResponse = 294.0f, .maxTurnRate = 100.0f, .acceleration = 2.5f,
        .maxSpeed = 500.0f, .airBrakeInv = 40.0f, .deceleration_interval = 70.0f,
        .boost_thrust = 190.0f, .heatRate = 15.2f, .coolRate = 11.0f, .hoverHeight = 4.99f,
        .repairRate = 0.45f, .bumpMass = 45.0f, .damageImmunity = 0.7f, .intersectRadius = 4.8f,
    },
    {
        .antiSkid = 0.54f, .turnResponse = 215.0f, .maxTurnRate = 80.0f, .acceleration = 3.0f,
        .maxSpeed = 505.0f, .airBrakeInv = 35.0f, .deceleration_interval = 90.0f,
        .boost_thrust = 230.0f, .heatRate = 8.6f, .coolRate = 2.5f, .hoverHeight = 4.99f,
        .repairRate = 0.2f, .bumpMass = 70.0f, .damageImmunity = 0.35f, .intersectRadius = 5.5f,
    },
    {
        .antiSkid = 0.43f, .turnResponse = 238.0f, .maxTurnRate = 82.0f, .acceleration = 3.3f,
        .maxSpeed = 510.0f, .airBrakeInv = 43.0f, .deceleration_interval = 83.0f,
        .boost_thrust = 310.0f, .heatRate = 12.5f, .coolRate = 1.7f, .hoverHeight = 4.99f,
        .repairRate = 0.4f, .bumpMass = 63.0f, .damageImmunity = 0.43f, .intersectRadius = 4.2f,
    },
    {
        .antiSkid = 0.5f, .turnResponse = 252.0f, .maxTurnRate = 89.0f, .acceleration = 1.75f,
        .maxSpeed = 495.0f, .airBrakeInv = 45.0f, .deceleration_interval = 80.0f,
        .boost_thrust = 303.0f, .heatRate = 11.5f, .coolRate = 5.0f, .hoverHeight = 6.0f,
        .repairRate = 0.31f, .bumpMass = 55.0f, .damageImmunity = 0.43f, .intersectRadius = 7.0f,
    },
    {
        .antiSkid = 0.3f, .turnResponse = 224.0f, .maxTurnRate = 95.0f, .acceleration = 3.75f,
        .maxSpeed = 480.0f, .airBrakeInv = 40.0f, .deceleration_interval = 70.0f,
        .boost_thrust = 360.0f, .heatRate = 10.0f, .coolRate = 2.5f, .hoverHeight = 4.99f,
        .repairRate = 0.3f, .bumpMass = 53.0f, .damageImmunity = 0.5f, .intersectRadius = 6.0f,
    },
    {
        .antiSkid = 0.8f, .turnResponse = 230.0f, .maxTurnRate = 115.0f, .acceleration = 1.0f,
        .maxSpeed = 480.0f, .airBrakeInv = 30.0f, .deceleration_interval = 70.0f,
        .boost_thrust = 280.0f, .heatRate = 11.5f, .coolRate = 3.3f, .hoverHeight = 4.99f,
        .repairRate = 0.32f, .bumpMass = 55.0f, .damageImmunity = 0.6f, .intersectRadius = 7.0f,
    },
    {
        .antiSkid = 0.33f, .turnResponse = 294.0f, .maxTurnRate = 90.0f, .acceleration = 2.1f,
        .maxSpeed = 485.0f, .airBrakeInv = 42.0f, .deceleration_interval = 83.0f,
        .boost_thrust = 275.0f, .heatRate = 11.8f, .coolRate = 3.5f, .hoverHeight = 4.99f,
        .repairRate = 0.3f, .bumpMass = 60.0f, .damageImmunity = 0.55f, .intersectRadius = 7.0f,
    },
    {
        .antiSkid = 0.3f, .turnResponse = 280.0f, .maxTurnRate = 83.0f, .acceleration = 2.85f,
        .maxSpeed = 590.0f, .airBrakeInv = 35.0f, .deceleration_interval = 85.0f,
        .boost_thrust = 390.0f, .heatRate = 9.5f, .coolRate = 2.7f, .hoverHeight = 4.99f,
        .repairRate = 0.18f, .bumpMass = 62.0f, .damageImmunity = 0.3f, .intersectRadius = 7.0f,
    },
    {
        .antiSkid = 0.45f, .turnResponse = 238.0f, .maxTurnRate = 90.0f, .acceleration = 1.8f,
        .maxSpeed = 475.0f, .airBrakeInv = 30.0f, .deceleration_interval = 65.0f,
        .boost_thrust = 240.0f, .heatRate = 11.0f, .coolRate = 4.4f, .hoverHeight = 5.0f,
        .repairRate = 0.4f, .bumpMass = 57.0f, .damageImmunity = 0.6f, .intersectRadius = 5.2f,
    },
    {
        .antiSkid = 0.35f, .turnResponse = 245.0f, .maxTurnRate = 90.0f, .acceleration = 2.85f,
        .maxSpeed = 490.0f, .airBrakeInv = 30.0f, .deceleration_interval = 75.0f,
        .boost_thrust = 250.0f, .heatRate = 12.0f, .coolRate = 6.5f, .hoverHeight = 4.99f,
        .repairRate = 0.39f, .bumpMass = 53.0f, .damageImmunity = 0.55f, .intersectRadius = 7.0f,
    },
    {
        .antiSkid = 0.45f, .turnResponse = 203.0f, .maxTurnRate = 89.0f, .acceleration = 3.0f,
        .maxSpeed = 575.0f, .airBrakeInv = 40.0f, .deceleration_interval = 95.0f,
        .boost_thrust = 400.0f, .heatRate = 8.0f, .coolRate = 2.0f, .hoverHeight = 4.99f,
        .repairRate = 0.28f, .bumpMass = 73.0f, .damageImmunity = 0.45f, .intersectRadius = 7.0f,
    },
    {
        .antiSkid = 0.43f, .turnResponse = 297.0f, .maxTurnRate = 120.0f, .acceleration = 1.95f,
        .maxSpeed = 475.0f, .airBrakeInv = 30.0f, .deceleration_interval = 80.0f,
        .boost_thrust = 200.0f, .heatRate = 16.0f, .coolRate = 12.0f, .hoverHeight = 4.99f,
        .repairRate = 0.63f, .bumpMass = 40.0f, .damageImmunity = 0.8f, .intersectRadius = 7.0f,
    },
    {
        .antiSkid = 0.5f, .turnResponse = 270.0f, .maxTurnRate = 86.0f, .acceleration = 1.75f,
        .maxSpeed = 485.0f, .airBrakeInv = 25.0f, .deceleration_interval = 70.0f,
        .boost_thrust = 240.0f, .heatRate = 12.5f, .coolRate = 10.0f, .hoverHeight = 4.99f,
        .repairRate = 0.5f, .bumpMass = 40.0f, .damageImmunity = 0.65f, .intersectRadius = 7.0f,
    },
    {
        .antiSkid = 0.7f, .turnResponse = 322.0f, .maxTurnRate = 120.0f, .acceleration = 1.8f,
        .maxSpeed = 480.0f, .airBrakeInv = 25.0f, .deceleration_interval = 70.0f,
        .boost_thrust = 300.0f, .heatRate = 15.0f, .coolRate = 11.0f, .hoverHeight = 4.99f,
        .repairRate = 0.55f, .bumpMass = 45.0f, .damageImmunity = 0.77f, .intersectRadius = 7.0f,
    },
};

// 0x004c3c20, 0x18 bytes
#pragma push_macro("rdModel3HNode_rootName")
#undef rdModel3HNode_rootName
struct __attribute__((packed)) swr_own_rdModel3HNode_rootName {
    char rdModel3HNode_rootName[8];
    unsigned int DAT_004c3c28[3];
    unsigned char DAT_004c3c34[4];
} SWR_BLOCK(swr_own_rdModel3HNode_rootName) __attribute__((aligned(16))) = {
    .rdModel3HNode_rootName = "ROOT",
    .DAT_004c3c28 = {0x00000001, 0x00000001, 0x00000001},
};
_Static_assert(sizeof(struct swr_own_rdModel3HNode_rootName) == 0x18, "swr_own_rdModel3HNode_rootName size");
_Static_assert(offsetof(struct swr_own_rdModel3HNode_rootName, rdModel3HNode_rootName) == 0x0, "rdModel3HNode_rootName");
#pragma pop_macro("rdModel3HNode_rootName")

// 0x004c3c18
char SWR_DATA(rdModel3HNode_defaultName)[8] = "Unknown";

// 0x004c7be8, 0x48 bytes
#pragma push_macro("swrSpline_ambiguousMeshBehavior")
#undef swrSpline_ambiguousMeshBehavior
struct __attribute__((packed)) swr_own_swrSpline_ambiguousMeshBehavior {
    swrModel_Behavior swrSpline_ambiguousMeshBehavior;
    unsigned int DAT_004c7c28;
    unsigned char DAT_004c7c2c[4];
} SWR_BLOCK(swr_own_swrSpline_ambiguousMeshBehavior) __attribute__((aligned(16))) = {
    .swrSpline_ambiguousMeshBehavior = {
        .unk1 = 8, .ambient_color = {255, 255, 255}, .light_color = {255, 255, 255},
        .light_vector = {0, 0, -1.0f}, .light_vector2 = {0, 1.0f},
    },
    .DAT_004c7c28 = 0x00000001,
};
_Static_assert(sizeof(struct swr_own_swrSpline_ambiguousMeshBehavior) == 0x48, "swr_own_swrSpline_ambiguousMeshBehavior size");
_Static_assert(offsetof(struct swr_own_swrSpline_ambiguousMeshBehavior, swrSpline_ambiguousMeshBehavior) == 0x0, "swrSpline_ambiguousMeshBehavior");
#pragma pop_macro("swrSpline_ambiguousMeshBehavior")

// 0x00e23240, 0x2720 bytes
#pragma push_macro("swrSpline_sampleMeshes")
#undef swrSpline_sampleMeshes
struct __attribute__((packed)) swr_own_swrSpline_sampleMeshes {
    swrModel_Mesh*swrSpline_sampleMeshes[2500];
    unsigned char DAT_00e25950[0x10];
} SWR_BLOCK(swr_own_swrSpline_sampleMeshes) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrSpline_sampleMeshes) == 0x2720, "swr_own_swrSpline_sampleMeshes size");
_Static_assert(offsetof(struct swr_own_swrSpline_sampleMeshes, swrSpline_sampleMeshes) == 0x0, "swrSpline_sampleMeshes");
#pragma pop_macro("swrSpline_sampleMeshes")

// 0x00e259a0, 0x20 bytes
#pragma push_macro("swrSpline_validateSampleMeshes")
#undef swrSpline_validateSampleMeshes
struct __attribute__((packed)) swr_own_swrSpline_validateSampleMeshes {
    int swrSpline_validateSampleMeshes;
    unsigned char DAT_00e259a4[0x1c];
} SWR_BLOCK(swr_own_swrSpline_validateSampleMeshes) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrSpline_validateSampleMeshes) == 0x20, "swr_own_swrSpline_validateSampleMeshes size");
_Static_assert(offsetof(struct swr_own_swrSpline_validateSampleMeshes, swrSpline_validateSampleMeshes) == 0x0, "swrSpline_validateSampleMeshes");
#pragma pop_macro("swrSpline_validateSampleMeshes")

// 0x004c7be0
float SWR_DATA(swrSpline_trackLength) = 1.0f;

// 0x004c7be4
int SWR_DATA(swrSpline_finishNodeIdx) = -1;

// 0x00e22a60
rdVector2 SWR_DATA(swrSpline_progressTable)[252];

// 0x00e25960
rdMatrix44 SWR_DATA(swrSpline_finishMatrix);

// 0x004c7d80, 0x3f0 bytes
#pragma push_macro("Sound_A3Dinitted")
#undef Sound_A3Dinitted
struct __attribute__((packed)) swr_own_Sound_A3Dinitted {
    int Sound_A3Dinitted;
    unsigned char DAT_004c7d84[4];
    float DAT_004c7d88[72];
    char DAT_004c7ea8[8];
    char DAT_004c7eb0[8];
    char DAT_004c7eb8[8];
    unsigned int DAT_004c7ec0[5];
    char DAT_004c7ed4[20];
    char DAT_004c7ee8[24];
    char DAT_004c7f00[28];
    char DAT_004c7f1c[20];
    unsigned int DAT_004c7f30[5];
    char DAT_004c7f44[16];
    char DAT_004c7f54[20];
    char DAT_004c7f68[24];
    char DAT_004c7f80[20];
    char DAT_004c7f94[16];
    char DAT_004c7fa4[20];
    char DAT_004c7fb8[16];
    char DAT_004c7fc8[16];
    char DAT_004c7fd8[24];
    char DAT_004c7ff0[20];
    char DAT_004c8004[28];
    char DAT_004c8020[24];
    char DAT_004c8038[20];
    char DAT_004c804c[20];
    char DAT_004c8060[16];
    char DAT_004c8070[20];
    char DAT_004c8084[20];
    char DAT_004c8098[24];
    char DAT_004c80b0[16];
    char DAT_004c80c0[20];
    char DAT_004c80d4[20];
    char DAT_004c80e8[32];
    char DAT_004c8108[28];
    unsigned int DAT_004c8124[4];
    char DAT_004c8134[16];
    char DAT_004c8144[20];
    char DAT_004c8158[16];
    char DAT_004c8168[8];
} SWR_BLOCK(swr_own_Sound_A3Dinitted) __attribute__((aligned(16))) = {
    .Sound_A3Dinitted = 1,
    .DAT_004c7d88 = {
        -1.0f, 1.0f, -1.0f, 1.0f, 1.0f, -1.0f, 1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f,
        1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, -1.0f, 1.0f, -1.0f, -1.0f, 1.0f, -1.0f, 1.0f, 1.0f,
        -1.0f, 1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f,
        -1.0f, 1.0f, -1.0f, -1.0f, 1.0f, -1.0f, 1.0f, -1.0f, 1.0f, -1.0f, 1.0f, 1.0f, -1.0f, 1.0f,
        1.0f, 1.0f, -1.0f, 1.0f, 1.0f, -1.0f, -1.0f, -1.0f, 1.0f, -1.0f, -1.0f, 1.0f, -1.0f, 1.0f,
        -1.0f, -1.0f, 1.0f,
    },
    .DAT_004c7ea8 = "data",
    .DAT_004c7eb0 = "WAVE",
    .DAT_004c7eb8 = "RIFF",
    .DAT_004c7ec0 = {0x52454944, 0x46455f52, 0x54434546, 0x59414c50, 0x00474e49},
    .DAT_004c7ed4 = "DIERR_NOTBUFFERED",
    .DAT_004c7ee8 = "DIERR_INCOMPLETEEFFECT",
    .DAT_004c7f00 = "DIERR_NOTEXCLUSIVEACQUIRED",
    .DAT_004c7f1c = "DIERR_HASEFFECTS",
    .DAT_004c7f30 = {0x52454944, 0x4f4e5f52, 0x574f4454, 0x414f4c4e, 0x00444544},
    .DAT_004c7f44 = "DIERR_MOREDATA",
    .DAT_004c7f54 = "DIERR_DEVICEFULL",
    .DAT_004c7f68 = "DIERR_INSUFFICIENTPRIVS",
    .DAT_004c7f80 = "DIERR_HANDLEEXISTS",
    .DAT_004c7f94 = "DIERR_READONLY",
    .DAT_004c7fa4 = "DIERR_NOTACQUIRED",
    .DAT_004c7fb8 = "DIERR_ACQUIRED",
    .DAT_004c7fc8 = "DIERR_INPUTLOST",
    .DAT_004c7fd8 = "DIERR_OTHERAPPHASPRIO",
    .DAT_004c7ff0 = "DIERR_NOAGGREGATION",
    .DAT_004c8004 = "DIERR_ALREADYINITIALIZED",
    .DAT_004c8020 = "DIERR_NOTINITIALIZED",
    .DAT_004c8038 = "DIERR_UNSUPPORTED",
    .DAT_004c804c = "DIERR_OUTOFMEMORY",
    .DAT_004c8060 = "DIERR_GENERIC",
    .DAT_004c8070 = "DIERR_NOINTERFACE",
    .DAT_004c8084 = "DIERR_INVALIDPARAM",
    .DAT_004c8098 = "DIERR_OBJECTNOTFOUND",
    .DAT_004c80b0 = "DIERR_NOTFOUND",
    .DAT_004c80c0 = "DIERR_DEVICENOTREG",
    .DAT_004c80d4 = "DIERR_BADDRIVERVER",
    .DAT_004c80e8 = "DIERR_BETADIRECTINPUTVERSION",
    .DAT_004c8108 = "DIERR_OLDDIRECTINPUTVERSION",
    .DAT_004c8124 = {0x505f4944, 0x454c4c4f, 0x56454444, 0x00454349},
    .DAT_004c8134 = "DI_PROPNOEFFECT",
    .DAT_004c8144 = "DI_BUFFEROVERFLOW",
    .DAT_004c8158 = "DI_NOTATTACHED",
    .DAT_004c8168 = "DI_OK",
};
_Static_assert(sizeof(struct swr_own_Sound_A3Dinitted) == 0x3f0, "swr_own_Sound_A3Dinitted size");
_Static_assert(offsetof(struct swr_own_Sound_A3Dinitted, Sound_A3Dinitted) == 0x0, "Sound_A3Dinitted");
#pragma pop_macro("Sound_A3Dinitted")

// 0x0050d554, 0x8 bytes
#pragma push_macro("Sound_FirstReflexionsSupport")
#undef Sound_FirstReflexionsSupport
struct __attribute__((packed)) swr_own_Sound_FirstReflexionsSupport {
    int Sound_FirstReflexionsSupport;
    unsigned char DAT_0050d558[0x4];
} SWR_BLOCK(swr_own_Sound_FirstReflexionsSupport) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_Sound_FirstReflexionsSupport) == 0x8, "swr_own_Sound_FirstReflexionsSupport size");
_Static_assert(offsetof(struct swr_own_Sound_FirstReflexionsSupport, Sound_FirstReflexionsSupport) == 0x0, "Sound_FirstReflexionsSupport");
#pragma pop_macro("Sound_FirstReflexionsSupport")

// 0x0050d550
int SWR_DATA(Sound_enabled_3d);

// 0x0050d55c
int SWR_DATA(Sound_HardwareDetected);

// 0x004c86c0, 0x11f0 bytes
#pragma push_macro("directDraw_BltFillColor")
#undef directDraw_BltFillColor
struct __attribute__((packed)) swr_own_directDraw_BltFillColor {
    int directDraw_BltFillColor;
    char DAT_004c86c4[24];
    char DAT_004c86dc[32];
    char DAT_004c86fc[24];
    char DAT_004c8714[16];
    char DAT_004c8724[16];
    unsigned int DAT_004c8734[5];
    char DAT_004c8748[24];
    char DAT_004c8760[20];
    char DAT_004c8774[24];
    char DAT_004c878c[24];
    char DAT_004c87a4[20];
    unsigned int DAT_004c87b8[4];
    char DAT_004c87c8[20];
    char DAT_004c87dc[28];
    char DAT_004c87f8[20];
    char DAT_004c880c[24];
    unsigned int DAT_004c8824[15];
    char DAT_004c8860[12];
    char DAT_004c886c[20];
    unsigned int DAT_004c8880[9];
    char DAT_004c88a4[20];
    char DAT_004c88b8[32];
    char DAT_004c88d8[28];
    char DAT_004c88f4[24];
    char DAT_004c890c[20];
    unsigned int DAT_004c8920[6];
    char DAT_004c8938[20];
    char DAT_004c894c[16];
    char DAT_004c895c[24];
    char DAT_004c8974[20];
    unsigned int DAT_004c8988[6];
    char DAT_004c89a0[24];
    char DAT_004c89b8[24];
    char DAT_004c89d0[16];
    unsigned int DAT_004c89e0[6];
    char DAT_004c89f8[28];
    char DAT_004c8a14[24];
    char DAT_004c8a2c[20];
    char DAT_004c8a40[36];
    char DAT_004c8a64[24];
    char DAT_004c8a7c[32];
    unsigned int DAT_004c8a9c[7];
    char DAT_004c8ab8[16];
    char DAT_004c8ac8[24];
    char DAT_004c8ae0[32];
    char DAT_004c8b00[20];
    char DAT_004c8b14[24];
    char DAT_004c8b2c[24];
    char DAT_004c8b44[20];
    char DAT_004c8b58[20];
    char DAT_004c8b6c[20];
    char DAT_004c8b80[20];
    char DAT_004c8b94[28];
    char DAT_004c8bb0[20];
    unsigned int DAT_004c8bc4[6];
    char DAT_004c8bdc[24];
    char DAT_004c8bf4[20];
    char DAT_004c8c08[32];
    char DAT_004c8c28[32];
    char DAT_004c8c48[24];
    char DAT_004c8c60[20];
    char DAT_004c8c74[36];
    char DAT_004c8c98[24];
    char DAT_004c8cb0[24];
    char DAT_004c8cc8[20];
    char DAT_004c8cdc[16];
    char DAT_004c8cec[20];
    char DAT_004c8d00[20];
    char DAT_004c8d14[16];
    char DAT_004c8d24[20];
    char DAT_004c8d38[20];
    char DAT_004c8d4c[24];
    char DAT_004c8d64[20];
    char DAT_004c8d78[20];
    char DAT_004c8d8c[20];
    char DAT_004c8da0[20];
    char DAT_004c8db4[24];
    char DAT_004c8dcc[20];
    char DAT_004c8de0[16];
    char DAT_004c8df0[20];
    unsigned int DAT_004c8e04[3];
    char DAT_004c8e10[16];
    char DAT_004c8e20[24];
    char DAT_004c8e38[28];
    char DAT_004c8e54[20];
    char DAT_004c8e68[20];
    char DAT_004c8e7c[28];
    char DAT_004c8e98[20];
    char DAT_004c8eac[20];
    char DAT_004c8ec0[16];
    char DAT_004c8ed0[12];
    char DAT_004c8edc[24];
    char DAT_004c8ef4[20];
    char DAT_004c8f08[28];
    char DAT_004c8f24[20];
    char DAT_004c8f38[20];
    char DAT_004c8f4c[20];
    char DAT_004c8f60[24];
    char DAT_004c8f78[20];
    char DAT_004c8f8c[28];
    char DAT_004c8fa8[20];
    char DAT_004c8fbc[16];
    char DAT_004c8fcc[16];
    char DAT_004c8fdc[24];
    char DAT_004c8ff4[28];
    char DAT_004c9010[28];
    char DAT_004c902c[28];
    char DAT_004c9048[8];
    char DAT_004c9050[8];
    char DAT_004c9058[80];
    char DAT_004c90a8[44];
    char DAT_004c90d4[52];
    char DAT_004c9108[32];
    char DAT_004c9128[32];
    char DAT_004c9148[28];
    char DAT_004c9164[28];
    char DAT_004c9180[36];
    char DAT_004c91a4[28];
    char DAT_004c91c0[36];
    char DAT_004c91e4[28];
    char DAT_004c9200[32];
    char DAT_004c9220[28];
    char DAT_004c923c[28];
    char DAT_004c9258[28];
    char DAT_004c9274[32];
    unsigned int DAT_004c9294[6];
    char DAT_004c92ac[28];
    char DAT_004c92c8[28];
    char DAT_004c92e4[28];
    char DAT_004c9300[28];
    char DAT_004c931c[20];
    char DAT_004c9330[20];
    char DAT_004c9344[16];
    unsigned int DAT_004c9354[6];
    char DAT_004c936c[28];
    char DAT_004c9388[28];
    char DAT_004c93a4[24];
    char DAT_004c93bc[32];
    char DAT_004c93dc[24];
    unsigned int DAT_004c93f4[6];
    char DAT_004c940c[28];
    char DAT_004c9428[32];
    char DAT_004c9448[32];
    char DAT_004c9468[24];
    char DAT_004c9480[32];
    char DAT_004c94a0[32];
    char DAT_004c94c0[32];
    char DAT_004c94e0[32];
    char DAT_004c9500[28];
    char DAT_004c951c[24];
    char DAT_004c9534[28];
    unsigned int DAT_004c9550[7];
    char DAT_004c956c[32];
    char DAT_004c958c[32];
    char DAT_004c95ac[32];
    char DAT_004c95cc[32];
    char DAT_004c95ec[32];
    unsigned int DAT_004c960c[7];
    char DAT_004c9628[32];
    char DAT_004c9648[28];
    char DAT_004c9664[24];
    char DAT_004c967c[28];
    char DAT_004c9698[28];
    char DAT_004c96b4[32];
    char DAT_004c96d4[28];
    char DAT_004c96f0[32];
    char DAT_004c9710[32];
    char DAT_004c9730[28];
    char DAT_004c974c[32];
    char DAT_004c976c[24];
    char DAT_004c9784[28];
    char DAT_004c97a0[24];
    char DAT_004c97b8[32];
    char DAT_004c97d8[28];
    char DAT_004c97f4[32];
    char DAT_004c9814[32];
    unsigned int DAT_004c9834[6];
    char DAT_004c984c[20];
    char DAT_004c9860[24];
    char DAT_004c9878[24];
    char DAT_004c9890[24];
    char DAT_004c98a8[8];
} SWR_BLOCK(swr_own_directDraw_BltFillColor) __attribute__((aligned(16))) = {
    .directDraw_BltFillColor = 65535,
    .DAT_004c86c4 = "DDERR_NOTINITIALIZED",
    .DAT_004c86dc = "DDERR_DEVICEDOESNTOWNSURFACE",
    .DAT_004c86fc = "DDERR_VIDEONOTACTIVE",
    .DAT_004c8714 = "DDERR_EXPIRED",
    .DAT_004c8724 = "DDERR_MOREDATA",
    .DAT_004c8734 = {0x52454444, 0x4f4e5f52, 0x47415054, 0x434f4c45, 0x0044454b},
    .DAT_004c8748 = "DDERR_CANTPAGEUNLOCK",
    .DAT_004c8760 = "DDERR_CANTPAGELOCK",
    .DAT_004c8774 = "DDERR_NONONLOCALVIDMEM",
    .DAT_004c878c = "DDERR_DCALREADYCREATED",
    .DAT_004c87a4 = "DDERR_NOFOCUSWINDOW",
    .DAT_004c87b8 = {0x52454444, 0x4f4e5f52, 0x414f4c54, 0x00444544},
    .DAT_004c87c8 = "DDERR_NOOPTIMIZEHW",
    .DAT_004c87dc = "DDERR_INVALIDSURFACETYPE",
    .DAT_004c87f8 = "DDERR_NOMIPMAPHW",
    .DAT_004c880c = "DDERR_UNSUPPORTEDMODE",
    .DAT_004c8824 = {
        0x52454444, 0x4f4e5f52, 0x4c415054, 0x49545445, 0x0044455a, 0x52454444, 0x4d495f52,
        0x43494c50, 0x594c5449, 0x41455243, 0x00444554, 0x52454444, 0x52575f52, 0x4d474e4f,
        0x0045444f,
    },
    .DAT_004c8860 = "DDERR_NODC",
    .DAT_004c886c = "DDERR_CANTCREATEDC",
    .DAT_004c8880 = {
        0x52454444, 0x4f4e5f52, 0x434f4c54, 0x0044454b, 0x52454444, 0x41435f52, 0x5544544e,
        0x43494c50, 0x00455441,
    },
    .DAT_004c88a4 = "DDERR_NOTFLIPPABLE",
    .DAT_004c88b8 = "DDERR_EXCLUSIVEMODEALREADYSET",
    .DAT_004c88d8 = "DDERR_NOTAOVERLAYSURFACE",
    .DAT_004c88f4 = "DDERR_INVALIDPOSITION",
    .DAT_004c890c = "DDERR_NOOVERLAYDEST",
    .DAT_004c8920 = {0x52454444, 0x564f5f52, 0x414c5245, 0x544f4e59, 0x49534956, 0x00454c42},
    .DAT_004c8938 = "DDERR_NODDROPSHW",
    .DAT_004c894c = "DDERR_NOBLTHW",
    .DAT_004c895c = "DDERR_BLTFASTCANTCLIP",
    .DAT_004c8974 = "DDERR_NOPALETTEHW",
    .DAT_004c8988 = {0x52454444, 0x4f4e5f52, 0x454c4150, 0x41455454, 0x43415454, 0x00444548},
    .DAT_004c89a0 = "DDERR_HWNDALREADYSET",
    .DAT_004c89b8 = "DDERR_HWNDSUBCLASSED",
    .DAT_004c89d0 = "DDERR_NOHWND",
    .DAT_004c89e0 = {0x52454444, 0x4f4e5f52, 0x50494c43, 0x41524550, 0x43415454, 0x00444548},
    .DAT_004c89f8 = "DDERR_CLIPPERISUSINGHWND",
    .DAT_004c8a14 = "DDERR_REGIONTOOSMALL",
    .DAT_004c8a2c = "DDERR_NOEMULATION",
    .DAT_004c8a40 = "DDERR_PRIMARYSURFACEALREADYEXISTS",
    .DAT_004c8a64 = "DDERR_NODIRECTDRAWHW",
    .DAT_004c8a7c = "DDERR_DIRECTDRAWALREADYCREATED",
    .DAT_004c8a9c = {0x52454444, 0x4e495f52, 0x494c4156, 0x52494444, 0x44544345, 0x47574152, 0x00444955},
    .DAT_004c8ab8 = "DDERR_XALIGN",
    .DAT_004c8ac8 = "DDERR_WASSTILLDRAWING",
    .DAT_004c8ae0 = "DDERR_VERTICALBLANKINPROGRESS",
    .DAT_004c8b00 = "DDERR_INVALIDSTREAM",
    .DAT_004c8b14 = "DDERR_UNSUPPORTEDMASK",
    .DAT_004c8b2c = "DDERR_UNSUPPORTEDFORMAT",
    .DAT_004c8b44 = "DDERR_UNSUPPORTED",
    .DAT_004c8b58 = "DDERR_TOOBIGWIDTH",
    .DAT_004c8b6c = "DDERR_TOOBIGSIZE",
    .DAT_004c8b80 = "DDERR_TOOBIGHEIGHT",
    .DAT_004c8b94 = "DDERR_SURFACENOTATTACHED",
    .DAT_004c8bb0 = "DDERR_SURFACELOST",
    .DAT_004c8bc4 = {0x52454444, 0x55535f52, 0x43414652, 0x4f534945, 0x55435342, 0x00444552},
    .DAT_004c8bdc = "DDERR_CANTLOCKSURFACE",
    .DAT_004c8bf4 = "DDERR_SURFACEBUSY",
    .DAT_004c8c08 = "DDERR_SURFACEALREADYDEPENDENT",
    .DAT_004c8c28 = "DDERR_SURFACEALREADYATTACHED",
    .DAT_004c8c48 = "DDERR_COLORKEYNOTSET",
    .DAT_004c8c60 = "DDERR_PALETTEBUSY",
    .DAT_004c8c74 = "DDERR_OVERLAYCOLORKEYONLYONEACTIVE",
    .DAT_004c8c98 = "DDERR_OVERLAYCANTCLIP",
    .DAT_004c8cb0 = "DDERR_OUTOFVIDEOMEMORY",
    .DAT_004c8cc8 = "DDERR_OUTOFMEMORY",
    .DAT_004c8cdc = "DDERR_OUTOFCAPS",
    .DAT_004c8cec = "DDERR_NOZOVERLAYHW",
    .DAT_004c8d00 = "DDERR_NOZBUFFERHW",
    .DAT_004c8d14 = "DDERR_NOVSYNCHW",
    .DAT_004c8d24 = "DDERR_NOTEXTUREHW",
    .DAT_004c8d38 = "DDERR_NOT8BITCOLOR",
    .DAT_004c8d4c = "DDERR_NOT4BITCOLORINDEX",
    .DAT_004c8d64 = "DDERR_NOT4BITCOLOR",
    .DAT_004c8d78 = "DDERR_NOSTRETCHHW",
    .DAT_004c8d8c = "DDERR_NOROTATIONHW",
    .DAT_004c8da0 = "DDERR_NORASTEROPHW",
    .DAT_004c8db4 = "DDERR_OVERLAPPINGRECTS",
    .DAT_004c8dcc = "DDERR_NOOVERLAYHW",
    .DAT_004c8de0 = "DDERR_NOTFOUND",
    .DAT_004c8df0 = "DDERR_NOMIRRORHW",
    .DAT_004c8e04 = {0x52454444, 0x4f4e5f52, 0x00494447},
    .DAT_004c8e10 = "DDERR_NOFLIPHW",
    .DAT_004c8e20 = "DDERR_NOEXCLUSIVEMODE",
    .DAT_004c8e38 = "DDERR_NODIRECTDRAWSUPPORT",
    .DAT_004c8e54 = "DDERR_NOCOLORKEYHW",
    .DAT_004c8e68 = "DDERR_NOCOLORKEY",
    .DAT_004c8e7c = "DDERR_NOCOOPERATIVELEVELSET",
    .DAT_004c8e98 = "DDERR_NOCOLORCONVHW",
    .DAT_004c8eac = "DDERR_NOCLIPLIST",
    .DAT_004c8ec0 = "DDERR_NOALPHAHW",
    .DAT_004c8ed0 = "DDERR_NO3D",
    .DAT_004c8edc = "DDERR_LOCKEDSURFACES",
    .DAT_004c8ef4 = "DDERR_INVALIDRECT",
    .DAT_004c8f08 = "DDERR_INVALIDPIXELFORMAT",
    .DAT_004c8f24 = "DDERR_INVALIDPARAMS",
    .DAT_004c8f38 = "DDERR_INVALIDOBJECT",
    .DAT_004c8f4c = "DDERR_INVALIDMODE",
    .DAT_004c8f60 = "DDERR_INVALIDCLIPLIST",
    .DAT_004c8f78 = "DDERR_INVALIDCAPS",
    .DAT_004c8f8c = "DDERR_INCOMPATIBLEPRIMARY",
    .DAT_004c8fa8 = "DDERR_HEIGHTALIGN",
    .DAT_004c8fbc = "DDERR_GENERIC",
    .DAT_004c8fcc = "DDERR_EXCEPTION",
    .DAT_004c8fdc = "DDERR_CURRENTLYNOTAVAIL",
    .DAT_004c8ff4 = "DDERR_CANNOTDETACHSURFACE",
    .DAT_004c9010 = "DDERR_CANNOTATTACHSURFACE",
    .DAT_004c902c = "DDERR_ALREADYINITIALIZED",
    .DAT_004c9048 = "DD_OK",
    .DAT_004c9050 = "Arial",
    .DAT_004c9058 = "D:\\devel.QA5\\pc_gnome\\SpecPlat\\rdroid_gnome\\Jones3D\\Libs\\Std\\Win95\\stdDisplay.c",
    .DAT_004c90a8 = "Unable to allocate memory for new tVBuffer",
    .DAT_004c90d4 = "DirectDraw Failure\n\nCheck the DesktopResolution\n",
    .DAT_004c9108 = "D3DERR_UNSUPPORTEDFACTORVALUE",
    .DAT_004c9128 = "D3DERR_CONFLICTINGTEXTUREFILTER",
    .DAT_004c9148 = "D3DERR_TOOMANYOPERATIONS",
    .DAT_004c9164 = "D3DERR_UNSUPPORTEDALPHAARG",
    .DAT_004c9180 = "D3DERR_UNSUPPORTEDALPHAOPERATION",
    .DAT_004c91a4 = "D3DERR_UNSUPPORTEDCOLORARG",
    .DAT_004c91c0 = "D3DERR_UNSUPPORTEDCOLOROPERATION",
    .DAT_004c91e4 = "D3DERR_WRONGTEXTUREFORMAT",
    .DAT_004c9200 = "D3DERR_STENCILBUFFER_NOTPRESENT",
    .DAT_004c9220 = "D3DERR_ZBUFFER_NOTPRESENT",
    .DAT_004c923c = "D3DERR_VERTEXBUFFERLOCKED",
    .DAT_004c9258 = "D3DERR_VBUF_CREATE_FAILED",
    .DAT_004c9274 = "D3DERR_VERTEXBUFFEROPTIMIZED",
    .DAT_004c9294 = {0x45443344, 0x435f5252, 0x524f4c4f, 0x4159454b, 0x43415454, 0x00444548},
    .DAT_004c92ac = "D3DERR_INVALIDVERTEXFORMAT",
    .DAT_004c92c8 = "D3DERR_NOCURRENTVIEWPORT",
    .DAT_004c92e4 = "D3DERR_VIEWPORTHASNODEVICE",
    .DAT_004c9300 = "D3DERR_VIEWPORTDATANOTSET",
    .DAT_004c931c = "D3DERR_NOVIEWPORTS",
    .DAT_004c9330 = "D3DERR_NOTINBEGIN",
    .DAT_004c9344 = "D3DERR_INBEGIN",
    .DAT_004c9354 = {0x45443344, 0x535f5252, 0x454e4543, 0x444e455f, 0x4941465f, 0x0044454c},
    .DAT_004c936c = "D3DERR_SCENE_BEGIN_FAILED",
    .DAT_004c9388 = "D3DERR_SCENE_NOT_IN_SCENE",
    .DAT_004c93a4 = "D3DERR_SCENE_IN_SCENE",
    .DAT_004c93bc = "D3DERR_LIGHTNOTINTHISVIEWPORT",
    .DAT_004c93dc = "D3DERR_LIGHTHASVIEWPORT",
    .DAT_004c93f4 = {0x45443344, 0x4c5f5252, 0x54484749, 0x5445535f, 0x4941465f, 0x0044454c},
    .DAT_004c940c = "D3DERR_SURFACENOTINVIDMEM",
    .DAT_004c9428 = "D3DERR_ZBUFF_NEEDS_VIDEOMEMORY",
    .DAT_004c9448 = "D3DERR_ZBUFF_NEEDS_SYSTEMMEMORY",
    .DAT_004c9468 = "D3DERR_INVALIDPALETTE",
    .DAT_004c9480 = "D3DERR_MATERIAL_GETDATA_FAILED",
    .DAT_004c94a0 = "D3DERR_MATERIAL_SETDATA_FAILED",
    .DAT_004c94c0 = "D3DERR_MATERIAL_DESTROY_FAILED",
    .DAT_004c94e0 = "D3DERR_MATERIAL_CREATE_FAILED",
    .DAT_004c9500 = "D3DERR_INVALIDRAMPTEXTURE",
    .DAT_004c951c = "D3DERR_TEXTURE_BADSIZE",
    .DAT_004c9534 = "D3DERR_INVALIDVERTEXTYPE",
    .DAT_004c9550 = {0x45443344, 0x495f5252, 0x4c41564e, 0x52504449, 0x54494d49, 0x54455649, 0x00455059},
    .DAT_004c956c = "D3DERR_INVALIDCURRENTVIEWPORT",
    .DAT_004c958c = "D3DERR_SETVIEWPORTDATA_FAILED",
    .DAT_004c95ac = "D3DERR_MATRIX_GETDATA_FAILED",
    .DAT_004c95cc = "D3DERR_MATRIX_SETDATA_FAILED",
    .DAT_004c95ec = "D3DERR_MATRIX_DESTROY_FAILED",
    .DAT_004c960c = {0x45443344, 0x4d5f5252, 0x49525441, 0x52435f58, 0x45544145, 0x4941465f, 0x0044454c},
    .DAT_004c9628 = "D3DERR_TEXTURE_GETSURF_FAILED",
    .DAT_004c9648 = "D3DERR_TEXTURE_NOT_LOCKED",
    .DAT_004c9664 = "D3DERR_TEXTURE_LOCKED",
    .DAT_004c967c = "D3DERR_TEXTURE_SWAP_FAILED",
    .DAT_004c9698 = "D3DERR_TEXTURE_LOAD_FAILED",
    .DAT_004c96b4 = "D3DERR_TEXTURE_UNLOCK_FAILED",
    .DAT_004c96d4 = "D3DERR_TEXTURE_LOCK_FAILED",
    .DAT_004c96f0 = "D3DERR_TEXTURE_DESTROY_FAILED",
    .DAT_004c9710 = "D3DERR_TEXTURE_CREATE_FAILED",
    .DAT_004c9730 = "D3DERR_TEXTURE_NO_SUPPORT",
    .DAT_004c974c = "D3DERR_EXECUTE_CLIPPED_FAILED",
    .DAT_004c976c = "D3DERR_EXECUTE_FAILED",
    .DAT_004c9784 = "D3DERR_EXECUTE_NOT_LOCKED",
    .DAT_004c97a0 = "D3DERR_EXECUTE_LOCKED",
    .DAT_004c97b8 = "D3DERR_EXECUTE_UNLOCK_FAILED",
    .DAT_004c97d8 = "D3DERR_EXECUTE_LOCK_FAILED",
    .DAT_004c97f4 = "D3DERR_EXECUTE_DESTROY_FAILED",
    .DAT_004c9814 = "D3DERR_EXECUTE_CREATE_FAILED",
    .DAT_004c9834 = {0x45443344, 0x445f5252, 0x43495645, 0x47474145, 0x41474552, 0x00444554},
    .DAT_004c984c = "D3DERR_INITFAILED",
    .DAT_004c9860 = "D3DERR_INVALID_DEVICE",
    .DAT_004c9878 = "D3DERR_BADMINORVERSION",
    .DAT_004c9890 = "D3DERR_BADMAJORVERSION",
    .DAT_004c98a8 = "D3D_OK",
};
_Static_assert(sizeof(struct swr_own_directDraw_BltFillColor) == 0x11f0, "swr_own_directDraw_BltFillColor size");
_Static_assert(offsetof(struct swr_own_directDraw_BltFillColor, directDraw_BltFillColor) == 0x0, "directDraw_BltFillColor");
#pragma pop_macro("directDraw_BltFillColor")

// 0x004d55cc, 0x4 bytes
#pragma push_macro("wuRegistry_lpClass")
#undef wuRegistry_lpClass
struct __attribute__((packed)) swr_own_wuRegistry_lpClass {
    char wuRegistry_lpClass[4];
} SWR_BLOCK(swr_own_wuRegistry_lpClass) __attribute__((aligned(16))) = {
    .wuRegistry_lpClass = {0},
};
_Static_assert(sizeof(struct swr_own_wuRegistry_lpClass) == 0x4, "swr_own_wuRegistry_lpClass size");
_Static_assert(offsetof(struct swr_own_wuRegistry_lpClass, wuRegistry_lpClass) == 0x0, "wuRegistry_lpClass");
#pragma pop_macro("wuRegistry_lpClass")

// 0x00dfaa3c
int SWR_DATA(wuRegistry_bInitted);

// 0x00dfaa40
LPCSTR SWR_DATA(wuRegistry_lpSubKey);

// 0x00dfaa44
HKEY SWR_DATA(wuRegistry_hKey);

// 0x004eb418, 0x34 bytes
#pragma push_macro("swrSoundStream_entry")
#undef swrSoundStream_entry
struct __attribute__((packed)) swr_own_swrSoundStream_entry {
    void*swrSoundStream_entry;
    unsigned char DAT_004eb41c[0x30];
} SWR_BLOCK(swr_own_swrSoundStream_entry) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrSoundStream_entry) == 0x34, "swr_own_swrSoundStream_entry size");
_Static_assert(offsetof(struct swr_own_swrSoundStream_entry, swrSoundStream_entry) == 0x0, "swrSoundStream_entry");
#pragma pop_macro("swrSoundStream_entry")

// 0x004eb404
stdFile_t SWR_DATA(swrSoundStream_file);

// 0x004eb408
int SWR_DATA(swrSoundStream_loop);

// 0x004eb40c
int SWR_DATA(swrSoundStream_bytesRemaining);

// 0x004eb410
int SWR_DATA(swrSoundStream_bufferSize);

// 0x004eb550, 0x8 bytes
#pragma push_macro("Windows_windowWidth")
#undef Windows_windowWidth
struct __attribute__((packed)) swr_own_Windows_windowWidth {
    int Windows_windowWidth;
    unsigned char DAT_004eb554[0x4];
} SWR_BLOCK(swr_own_Windows_windowWidth) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_Windows_windowWidth) == 0x8, "swr_own_Windows_windowWidth size");
_Static_assert(offsetof(struct swr_own_Windows_windowWidth, Windows_windowWidth) == 0x0, "Windows_windowWidth");
#pragma pop_macro("Windows_windowWidth")

// 0x0050b594
int SWR_DATA(Windows_windowHeight);

// 0x0050b598
int SWR_DATA(Windows_hinstance_unused);

// 0x0050b5a8
LRESULT SWR_DATA(Windows_WinProc_res);

// 0x0050c5e8, 0x8 bytes
#pragma push_macro("rdMatrixStack44_size")
#undef rdMatrixStack44_size
struct __attribute__((packed)) swr_own_rdMatrixStack44_size {
    int rdMatrixStack44_size;
    unsigned char DAT_0050c5ec[0x4];
} SWR_BLOCK(swr_own_rdMatrixStack44_size) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_rdMatrixStack44_size) == 0x8, "swr_own_rdMatrixStack44_size size");
_Static_assert(offsetof(struct swr_own_rdMatrixStack44_size, rdMatrixStack44_size) == 0x0, "rdMatrixStack44_size");
#pragma pop_macro("rdMatrixStack44_size")

// 0x0050c6a4, 0xc bytes
#pragma push_macro("IA3dSource3_ptr")
#undef IA3dSource3_ptr
struct __attribute__((packed)) swr_own_IA3dSource3_ptr {
    IA3dSource*IA3dSource3_ptr;
    unsigned char DAT_0050c6a8[0x8];
} SWR_BLOCK(swr_own_IA3dSource3_ptr) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_IA3dSource3_ptr) == 0xc, "swr_own_IA3dSource3_ptr size");
_Static_assert(offsetof(struct swr_own_IA3dSource3_ptr, IA3dSource3_ptr) == 0x0, "IA3dSource3_ptr");
#pragma pop_macro("IA3dSource3_ptr")

// 0x0050c6f8, 0xc bytes
#pragma push_macro("rdMatrixStack34_mvpComputed")
#undef rdMatrixStack34_mvpComputed
struct __attribute__((packed)) swr_own_rdMatrixStack34_mvpComputed {
    int rdMatrixStack34_mvpComputed;
    unsigned char DAT_0050c6fc[0x8];
} SWR_BLOCK(swr_own_rdMatrixStack34_mvpComputed) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_rdMatrixStack34_mvpComputed) == 0xc, "swr_own_rdMatrixStack34_mvpComputed size");
_Static_assert(offsetof(struct swr_own_rdMatrixStack34_mvpComputed, rdMatrixStack34_mvpComputed) == 0x0, "rdMatrixStack34_mvpComputed");
#pragma pop_macro("rdMatrixStack34_mvpComputed")

// 0x004c3c0c
int SWR_DATA(rdMatrixStack34_modified) = 1;

// 0x0050c6f4
int SWR_DATA(rdMatrixStack34_size);

// 0x0050c880, 0xc bytes
#pragma push_macro("swrEvent_lastManager")
#undef swrEvent_lastManager
struct __attribute__((packed)) swr_own_swrEvent_lastManager {
    swrEventManager*swrEvent_lastManager;
    unsigned char DAT_0050c884[0x8];
} SWR_BLOCK(swr_own_swrEvent_lastManager) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrEvent_lastManager) == 0xc, "swr_own_swrEvent_lastManager size");
_Static_assert(offsetof(struct swr_own_swrEvent_lastManager, swrEvent_lastManager) == 0x0, "swrEvent_lastManager");
#pragma pop_macro("swrEvent_lastManager")

// 0x0050c878
int SWR_DATA(swrEvent_lastIndex);

// 0x0050c87c
int SWR_DATA(swrEvent_f0SkipMask);

// 0x0050ca34, 0x8 bytes
#pragma push_macro("swrJdge_Cleared")
#undef swrJdge_Cleared
struct __attribute__((packed)) swr_own_swrJdge_Cleared {
    int swrJdge_Cleared;
    unsigned char DAT_0050ca38[0x4];
} SWR_BLOCK(swr_own_swrJdge_Cleared) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrJdge_Cleared) == 0x8, "swr_own_swrJdge_Cleared size");
_Static_assert(offsetof(struct swr_own_swrJdge_Cleared, swrJdge_Cleared) == 0x0, "swrJdge_Cleared");
#pragma pop_macro("swrJdge_Cleared")

// 0x0050cb38, 0x8 bytes
#pragma push_macro("swrObjTest_hitLogIndex")
#undef swrObjTest_hitLogIndex
struct __attribute__((packed)) swr_own_swrObjTest_hitLogIndex {
    int swrObjTest_hitLogIndex;
    unsigned char DAT_0050cb3c[0x4];
} SWR_BLOCK(swr_own_swrObjTest_hitLogIndex) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrObjTest_hitLogIndex) == 0x8, "swr_own_swrObjTest_hitLogIndex size");
_Static_assert(offsetof(struct swr_own_swrObjTest_hitLogIndex, swrObjTest_hitLogIndex) == 0x0, "swrObjTest_hitLogIndex");
#pragma pop_macro("swrObjTest_hitLogIndex")

// 0x00e270e0, 0x20 bytes
#pragma push_macro("swrObjTest_autoTiltSnapshot")
#undef swrObjTest_autoTiltSnapshot
struct __attribute__((packed)) swr_own_swrObjTest_autoTiltSnapshot {
    float swrObjTest_autoTiltSnapshot;
    unsigned char DAT_00e270e4[0x1c];
} SWR_BLOCK(swr_own_swrObjTest_autoTiltSnapshot) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrObjTest_autoTiltSnapshot) == 0x20, "swr_own_swrObjTest_autoTiltSnapshot size");
_Static_assert(offsetof(struct swr_own_swrObjTest_autoTiltSnapshot, swrObjTest_autoTiltSnapshot) == 0x0, "swrObjTest_autoTiltSnapshot");
#pragma pop_macro("swrObjTest_autoTiltSnapshot")

// 0x004c7ab0
char SWR_DATA(swrObjTest_hitKindLog)[8] = "oooooooo";

// 0x004c7ab8
float SWR_DATA(swrObjTest_lodDistancesLocal)[32] = {
    0, 0, 100000.0f, -1.0f, [10] = 100000.0f, -1.0f, [20] = 100.0f, 100000.0f, -1.0f,
    [29] = 100000.0f, -1.0f,
};

// 0x004c7b38
float SWR_DATA(swrObjTest_lodDistancesAI)[32] = {
    0, 3.0f, 100.0f, 600.0f, 1000.0f, 100000.0f, -1.0f, 0, 0, 3.0f, 100.0f, 600.0f, 1000.0f,
    100000.0f, -1.0f, [19] = 60.0f, 100.0f, 100000.0f, -1.0f, [29] = 100000.0f, -1.0f,
};

// 0x0050cb18
float SWR_DATA(swrObjTest_hitAmountLog)[8];

// 0x0050cb58, 0x8 bytes
#pragma push_macro("track_spline_variant")
#undef track_spline_variant
struct __attribute__((packed)) swr_own_track_spline_variant {
    int track_spline_variant;
    unsigned char DAT_0050cb5c[0x4];
} SWR_BLOCK(swr_own_track_spline_variant) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_track_spline_variant) == 0x8, "swr_own_track_spline_variant size");
_Static_assert(offsetof(struct swr_own_track_spline_variant, track_spline_variant) == 0x0, "track_spline_variant");
#pragma pop_macro("track_spline_variant")

// 0x0050cb80, 0x8 bytes
#pragma push_macro("swrUtils_randInitialized")
#undef swrUtils_randInitialized
struct __attribute__((packed)) swr_own_swrUtils_randInitialized {
    uint8_t swrUtils_randInitialized;
    unsigned char DAT_0050cb81[0x7];
} SWR_BLOCK(swr_own_swrUtils_randInitialized) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrUtils_randInitialized) == 0x8, "swr_own_swrUtils_randInitialized size");
_Static_assert(offsetof(struct swr_own_swrUtils_randInitialized, swrUtils_randInitialized) == 0x0, "swrUtils_randInitialized");
#pragma pop_macro("swrUtils_randInitialized")

// 0x0050cb7c
int SWR_DATA(swrUtils_randState);

// 0x0050d518, 0x8 bytes
#pragma push_macro("stdPlatform_hostServices_initialized")
#undef stdPlatform_hostServices_initialized
struct __attribute__((packed)) swr_own_stdPlatform_hostServices_initialized {
    int stdPlatform_hostServices_initialized;
    unsigned char DAT_0050d51c[0x4];
} SWR_BLOCK(swr_own_stdPlatform_hostServices_initialized) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_stdPlatform_hostServices_initialized) == 0x8, "swr_own_stdPlatform_hostServices_initialized size");
_Static_assert(offsetof(struct swr_own_stdPlatform_hostServices_initialized, stdPlatform_hostServices_initialized) == 0x0, "stdPlatform_hostServices_initialized");
#pragma pop_macro("stdPlatform_hostServices_initialized")

// 0x0052ee58, 0x8 bytes
#pragma push_macro("stdPlatform_bAssertInProgress")
#undef stdPlatform_bAssertInProgress
struct __attribute__((packed)) swr_own_stdPlatform_bAssertInProgress {
    int stdPlatform_bAssertInProgress;
    unsigned char DAT_0052ee5c[0x4];
} SWR_BLOCK(swr_own_stdPlatform_bAssertInProgress) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_stdPlatform_bAssertInProgress) == 0x8, "swr_own_stdPlatform_bAssertInProgress size");
_Static_assert(offsetof(struct swr_own_stdPlatform_bAssertInProgress, stdPlatform_bAssertInProgress) == 0x0, "stdPlatform_bAssertInProgress");
#pragma pop_macro("stdPlatform_bAssertInProgress")

// 0x00e9f280
HostServices SWR_DATA(stdPlatform_hostServices);

// 0x00ecc420
HostServices*SWR_DATA(stdPlatform_hostServices_ptr);

// 0x0050d548, 0x8 bytes
#pragma push_macro("IA3d4_ptr")
#undef IA3d4_ptr
struct __attribute__((packed)) swr_own_IA3d4_ptr {
    IA3d4*IA3d4_ptr;
    unsigned char DAT_0050d54c[0x4];
} SWR_BLOCK(swr_own_IA3d4_ptr) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_IA3d4_ptr) == 0x8, "swr_own_IA3d4_ptr size");
_Static_assert(offsetof(struct swr_own_IA3d4_ptr, IA3d4_ptr) == 0x0, "IA3d4_ptr");
#pragma pop_macro("IA3d4_ptr")

// 0x0052ee7c, 0x1c bytes
#pragma push_macro("stdConsole_wAttributes")
#undef stdConsole_wAttributes
struct __attribute__((packed)) swr_own_stdConsole_wAttributes {
    WORD stdConsole_wAttributes;
    unsigned char DAT_0052ee7e[0x1a];
} SWR_BLOCK(swr_own_stdConsole_wAttributes) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_stdConsole_wAttributes) == 0x1c, "swr_own_stdConsole_wAttributes size");
_Static_assert(offsetof(struct swr_own_stdConsole_wAttributes, stdConsole_wAttributes) == 0x0, "stdConsole_wAttributes");
#pragma pop_macro("stdConsole_wAttributes")

// 0x0052ee78
HANDLE SWR_DATA(stdConsole_hConsoleOutput);

// 0x0052ee98, 0x4228 bytes
#pragma push_macro("daAlloc_struct")
#undef daAlloc_struct
struct __attribute__((packed)) swr_own_daAlloc_struct {
    daArena daAlloc_struct[1057];
    unsigned char DAT_005330a8[0x18];
} SWR_BLOCK(swr_own_daAlloc_struct) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_daAlloc_struct) == 0x4228, "swr_own_daAlloc_struct size");
_Static_assert(offsetof(struct swr_own_daAlloc_struct, daAlloc_struct) == 0x0, "daAlloc_struct");
#pragma pop_macro("daAlloc_struct")

// 0x00df7cf0, 0x8 bytes
#pragma push_macro("rdroid_g_curLightingMode2")
#undef rdroid_g_curLightingMode2
struct __attribute__((packed)) swr_own_rdroid_g_curLightingMode2 {
    RdLightMode rdroid_g_curLightingMode2;
    unsigned char DAT_00df7cf4[0x4];
} SWR_BLOCK(swr_own_rdroid_g_curLightingMode2) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_rdroid_g_curLightingMode2) == 0x8, "swr_own_rdroid_g_curLightingMode2 size");
_Static_assert(offsetof(struct swr_own_rdroid_g_curLightingMode2, rdroid_g_curLightingMode2) == 0x0, "rdroid_g_curLightingMode2");
#pragma pop_macro("rdroid_g_curLightingMode2")

// 0x00df7f34, 0x44 bytes
#pragma push_macro("rdroid_bRDroidOpen")
#undef rdroid_bRDroidOpen
struct __attribute__((packed)) swr_own_rdroid_bRDroidOpen {
    int rdroid_bRDroidOpen;
    unsigned char DAT_00df7f38[0x40];
} SWR_BLOCK(swr_own_rdroid_bRDroidOpen) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_rdroid_bRDroidOpen) == 0x44, "swr_own_rdroid_bRDroidOpen size");
_Static_assert(offsetof(struct swr_own_rdroid_bRDroidOpen, rdroid_bRDroidOpen) == 0x0, "rdroid_bRDroidOpen");
#pragma pop_macro("rdroid_bRDroidOpen")

// 0x00ecc438, 0x8 bytes
#pragma push_macro("rdroid_g_curRenderOptions")
#undef rdroid_g_curRenderOptions
struct __attribute__((packed)) swr_own_rdroid_g_curRenderOptions {
    RdroidFlags rdroid_g_curRenderOptions;
    unsigned char DAT_00ecc43c[0x4];
} SWR_BLOCK(swr_own_rdroid_g_curRenderOptions) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_rdroid_g_curRenderOptions) == 0x8, "swr_own_rdroid_g_curRenderOptions size");
_Static_assert(offsetof(struct swr_own_rdroid_g_curRenderOptions, rdroid_g_curRenderOptions) == 0x0, "rdroid_g_curRenderOptions");
#pragma pop_macro("rdroid_g_curRenderOptions")

// 0x0050c530
RdroidFlags SWR_DATA(rdroid_g_curRenderOptions2);

// 0x00ecc424
RdLightMode SWR_DATA(rdroid_g_curLightingMode);

// 0x00ecc428
HostServices*SWR_DATA(rdroid_hostServices_ptr);

// 0x00ecc430
RdGeometryMode SWR_DATA(rdroid_g_curGeometryMode);

// 0x00df7fd4, 0xc bytes
#pragma push_macro("rdFont_bOpen")
#undef rdFont_bOpen
struct __attribute__((packed)) swr_own_rdFont_bOpen {
    int rdFont_bOpen;
    unsigned char DAT_00df7fd8[0x8];
} SWR_BLOCK(swr_own_rdFont_bOpen) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_rdFont_bOpen) == 0xc, "swr_own_rdFont_bOpen size");
_Static_assert(offsetof(struct swr_own_rdFont_bOpen, rdFont_bOpen) == 0x0, "rdFont_bOpen");
#pragma pop_macro("rdFont_bOpen")

// 0x00df7fd0
int SWR_DATA(rdFont_bStartup);

// 0x00df83a0, 0x3c0 bytes
#pragma push_macro("rdPolyLine_aVerticesCache")
#undef rdPolyLine_aVerticesCache
struct __attribute__((packed)) swr_own_rdPolyLine_aVerticesCache {
    rdVector3 rdPolyLine_aVerticesCache[4];
    unsigned char DAT_00df83d0[0x390];
} SWR_BLOCK(swr_own_rdPolyLine_aVerticesCache) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_rdPolyLine_aVerticesCache) == 0x3c0, "swr_own_rdPolyLine_aVerticesCache size");
_Static_assert(offsetof(struct swr_own_rdPolyLine_aVerticesCache, rdPolyLine_aVerticesCache) == 0x0, "rdPolyLine_aVerticesCache");
#pragma pop_macro("rdPolyLine_aVerticesCache")

// 0x00df7fe0
rdVector3 SWR_DATA(rdPolyLine_aClipVertices)[80];

// 0x00df8760, 0x3c0 bytes
#pragma push_macro("rdParticle_aFaceVertices")
#undef rdParticle_aFaceVertices
struct __attribute__((packed)) swr_own_rdParticle_aFaceVertices {
    rdVector3 rdParticle_aFaceVertices[4];
    unsigned char DAT_00df8790[0x390];
} SWR_BLOCK(swr_own_rdParticle_aFaceVertices) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_rdParticle_aFaceVertices) == 0x3c0, "swr_own_rdParticle_aFaceVertices size");
_Static_assert(offsetof(struct swr_own_rdParticle_aFaceVertices, rdParticle_aFaceVertices) == 0x0, "rdParticle_aFaceVertices");
#pragma pop_macro("rdParticle_aFaceVertices")

// 0x00df8b20, 0xc08 bytes
#pragma push_macro("rdParticle_aTransformedVertices")
#undef rdParticle_aTransformedVertices
struct __attribute__((packed)) swr_own_rdParticle_aTransformedVertices {
    rdVector3 rdParticle_aTransformedVertices[256];
    unsigned char DAT_00df9720[0x8];
} SWR_BLOCK(swr_own_rdParticle_aTransformedVertices) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_rdParticle_aTransformedVertices) == 0xc08, "swr_own_rdParticle_aTransformedVertices size");
_Static_assert(offsetof(struct swr_own_rdParticle_aTransformedVertices, rdParticle_aTransformedVertices) == 0x0, "rdParticle_aTransformedVertices");
#pragma pop_macro("rdParticle_aTransformedVertices")

// 0x00df9ae8, 0x3c0 bytes
#pragma push_macro("rdSprite_aFaceVerts")
#undef rdSprite_aFaceVerts
struct __attribute__((packed)) swr_own_rdSprite_aFaceVerts {
    rdVector3 rdSprite_aFaceVerts[4];
    unsigned char DAT_00df9b18[0x390];
} SWR_BLOCK(swr_own_rdSprite_aFaceVerts) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_rdSprite_aFaceVerts) == 0x3c0, "swr_own_rdSprite_aFaceVerts size");
_Static_assert(offsetof(struct swr_own_rdSprite_aFaceVerts, rdSprite_aFaceVerts) == 0x0, "rdSprite_aFaceVerts");
#pragma pop_macro("rdSprite_aFaceVerts")

// 0x00df9728
rdVector3 SWR_DATA(rdSprite_aClippedVerts)[80];

// 0x00dfaa48, 0x5f8 bytes
#pragma push_macro("stdEffect_fadeFactor")
#undef stdEffect_fadeFactor
struct __attribute__((packed)) swr_own_stdEffect_fadeFactor {
    tStdFadeFactor stdEffect_fadeFactor;
    unsigned char DAT_00dfaa50[0x5f0];
} SWR_BLOCK(swr_own_stdEffect_fadeFactor) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_stdEffect_fadeFactor) == 0x5f8, "swr_own_stdEffect_fadeFactor size");
_Static_assert(offsetof(struct swr_own_stdEffect_fadeFactor, stdEffect_fadeFactor) == 0x0, "stdEffect_fadeFactor");
#pragma pop_macro("stdEffect_fadeFactor")

// 0x00e28764, 0x1c bytes
#pragma push_macro("fx_podasx_anim")
#undef fx_podasx_anim
struct __attribute__((packed)) swr_own_fx_podasx_anim {
    swrModel_Animation**fx_podasx_anim;
    unsigned char DAT_00e28768[0x18];
} SWR_BLOCK(swr_own_fx_podasx_anim) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_fx_podasx_anim) == 0x1c, "swr_own_fx_podasx_anim size");
_Static_assert(offsetof(struct swr_own_fx_podasx_anim, fx_podasx_anim) == 0x0, "fx_podasx_anim");
#pragma pop_macro("fx_podasx_anim")

// 0x00e29ba0, 0x20 bytes
#pragma push_macro("tr_rot1")
#undef tr_rot1
struct __attribute__((packed)) swr_own_tr_rot1 {
    swrTranslationRotation tr_rot1;
    unsigned char DAT_00e29bb8[0x8];
} SWR_BLOCK(swr_own_tr_rot1) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_tr_rot1) == 0x20, "swr_own_tr_rot1 size");
_Static_assert(offsetof(struct swr_own_tr_rot1, tr_rot1) == 0x0, "tr_rot1");
#pragma pop_macro("tr_rot1")

// 0x00e37c00, 0x30000 bytes
#pragma push_macro("rdMatrix44_ringBuffer")
#undef rdMatrix44_ringBuffer
struct __attribute__((packed)) swr_own_rdMatrix44_ringBuffer {
    rdMatrix44 rdMatrix44_ringBuffer[0xbff];
    unsigned char DAT_00e67bc0[0x40];
} SWR_BLOCK(swr_own_rdMatrix44_ringBuffer) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_rdMatrix44_ringBuffer) == 0x30000, "swr_own_rdMatrix44_ringBuffer size");
_Static_assert(offsetof(struct swr_own_rdMatrix44_ringBuffer, rdMatrix44_ringBuffer) == 0x0, "rdMatrix44_ringBuffer");
#pragma pop_macro("rdMatrix44_ringBuffer")

// 0x0050c6b8
int SWR_DATA(rdMatrix44_ringBufferIndex);

// 0x00e2af00
rdMatrix44 SWR_DATA(rdMatrix44_unk7);

// 0x00e37580
rdMatrix44 SWR_DATA(rdMatrix44_model_MVP);

// 0x00e9b9e8
rdMatrix44 SWR_DATA(rdMatrix44_unk2);

// 0x00e93860, 0x1aa0 bytes
#pragma push_macro("texture_buffer")
#undef texture_buffer
struct __attribute__((packed)) swr_own_texture_buffer {
    void*texture_buffer[1700];
    unsigned char DAT_00e952f0[0x10];
} SWR_BLOCK(swr_own_texture_buffer) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_texture_buffer) == 0x1aa0, "swr_own_texture_buffer size");
_Static_assert(offsetof(struct swr_own_texture_buffer, texture_buffer) == 0x0, "texture_buffer");
#pragma pop_macro("texture_buffer")

// 0x00e9823c
unsigned int SWR_DATA(texture_count);

// 0x00e9a5e0, 0x60 bytes
#pragma push_macro("player_sprite_pixel_pos_x2")
#undef player_sprite_pixel_pos_x2
struct __attribute__((packed)) swr_own_player_sprite_pixel_pos_x2 {
    int player_sprite_pixel_pos_x2[20];
    unsigned char DAT_00e9a630[0x10];
} SWR_BLOCK(swr_own_player_sprite_pixel_pos_x2) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_player_sprite_pixel_pos_x2) == 0x60, "swr_own_player_sprite_pixel_pos_x2 size");
_Static_assert(offsetof(struct swr_own_player_sprite_pixel_pos_x2, player_sprite_pixel_pos_x2) == 0x0, "player_sprite_pixel_pos_x2");
#pragma pop_macro("player_sprite_pixel_pos_x2")

// 0x00e9a640, 0x60 bytes
#pragma push_macro("player_sprite_pixel_pos_y2")
#undef player_sprite_pixel_pos_y2
struct __attribute__((packed)) swr_own_player_sprite_pixel_pos_y2 {
    int player_sprite_pixel_pos_y2[20];
    unsigned char DAT_00e9a690[0x10];
} SWR_BLOCK(swr_own_player_sprite_pixel_pos_y2) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_player_sprite_pixel_pos_y2) == 0x60, "swr_own_player_sprite_pixel_pos_y2 size");
_Static_assert(offsetof(struct swr_own_player_sprite_pixel_pos_y2, player_sprite_pixel_pos_y2) == 0x0, "player_sprite_pixel_pos_y2");
#pragma pop_macro("player_sprite_pixel_pos_y2")

// 0x00e9a720, 0x60 bytes
#pragma push_macro("player_sprite_pixel_pos_x")
#undef player_sprite_pixel_pos_x
struct __attribute__((packed)) swr_own_player_sprite_pixel_pos_x {
    int player_sprite_pixel_pos_x[20];
    unsigned char DAT_00e9a770[0x10];
} SWR_BLOCK(swr_own_player_sprite_pixel_pos_x) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_player_sprite_pixel_pos_x) == 0x60, "swr_own_player_sprite_pixel_pos_x size");
_Static_assert(offsetof(struct swr_own_player_sprite_pixel_pos_x, player_sprite_pixel_pos_x) == 0x0, "player_sprite_pixel_pos_x");
#pragma pop_macro("player_sprite_pixel_pos_x")

// 0x00e9a780, 0x60 bytes
#pragma push_macro("player_sprite_pixel_pos_y")
#undef player_sprite_pixel_pos_y
struct __attribute__((packed)) swr_own_player_sprite_pixel_pos_y {
    int player_sprite_pixel_pos_y[20];
    unsigned char DAT_00e9a7d0[0x10];
} SWR_BLOCK(swr_own_player_sprite_pixel_pos_y) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_player_sprite_pixel_pos_y) == 0x60, "swr_own_player_sprite_pixel_pos_y size");
_Static_assert(offsetof(struct swr_own_player_sprite_pixel_pos_y, player_sprite_pixel_pos_y) == 0x0, "player_sprite_pixel_pos_y");
#pragma pop_macro("player_sprite_pixel_pos_y")

// 0x00e9a840, 0x60 bytes
#pragma push_macro("player_sprite_unknown_values")
#undef player_sprite_unknown_values
struct __attribute__((packed)) swr_own_player_sprite_unknown_values {
    int player_sprite_unknown_values[20];
    unsigned char DAT_00e9a890[0x10];
} SWR_BLOCK(swr_own_player_sprite_unknown_values) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_player_sprite_unknown_values) == 0x60, "swr_own_player_sprite_unknown_values size");
_Static_assert(offsetof(struct swr_own_player_sprite_unknown_values, player_sprite_unknown_values) == 0x0, "player_sprite_unknown_values");
#pragma pop_macro("player_sprite_unknown_values")

// 0x00e9a4a0
rdVector3 SWR_DATA(player_sprite_positions_on_map)[20];

// 0x00e9a7e0
float SWR_DATA(player_sprite_depth_values)[20];

// 0x00e9a6e0, 0x40 bytes
#pragma push_macro("light_streak_valid")
#undef light_streak_valid
struct __attribute__((packed)) swr_own_light_streak_valid {
    char light_streak_valid[40];
    unsigned char DAT_00e9a708[0x18];
} SWR_BLOCK(swr_own_light_streak_valid) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_light_streak_valid) == 0x40, "swr_own_light_streak_valid size");
_Static_assert(offsetof(struct swr_own_light_streak_valid, light_streak_valid) == 0x0, "light_streak_valid");
#pragma pop_macro("light_streak_valid")

// 0x00e99c40
int SWR_DATA(light_streak_pixel_pos_y)[40];

// 0x00e99ce0
int SWR_DATA(light_streak_pixel_pos_x)[40];

// 0x00e99d80
float SWR_DATA(light_streak_depth_values)[40];

// 0x00e99e20
rdVector3 SWR_DATA(light_streak_positions)[40];

// 0x00e9f3c0, 0xdc0 bytes
#pragma push_macro("sithPlayer_g_aPlayers")
#undef sithPlayer_g_aPlayers
#pragma push_macro("swrMultiplayer_playerNames")
#undef swrMultiplayer_playerNames
struct __attribute__((packed)) swr_own_sithPlayer_g_aPlayers {
    union __attribute__((packed)) {
        SithPlayer sithPlayer_g_aPlayers[20];
        struct __attribute__((packed)) { unsigned char _at_swrMultiplayer_playerNames[0x4]; wchar_t swrMultiplayer_playerNames[32]; };
    };
} SWR_BLOCK(swr_own_sithPlayer_g_aPlayers) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_sithPlayer_g_aPlayers) == 0xdc0, "swr_own_sithPlayer_g_aPlayers size");
_Static_assert(offsetof(struct swr_own_sithPlayer_g_aPlayers, sithPlayer_g_aPlayers) == 0x0, "sithPlayer_g_aPlayers");
_Static_assert(offsetof(struct swr_own_sithPlayer_g_aPlayers, swrMultiplayer_playerNames) == 0x4, "swrMultiplayer_playerNames");
#pragma pop_macro("swrMultiplayer_playerNames")
#pragma pop_macro("sithPlayer_g_aPlayers")

// 0x004eb3b8
int SWR_DATA(sithPlayer_g_numPlayers);

// 0x004eb3c0
SithPlayer*SWR_DATA(sithPlayer_g_localPlayer);

// 0x00ec7624, 0x1c bytes
#pragma push_macro("sithMulti_g_serverUnk")
#undef sithMulti_g_serverUnk
struct __attribute__((packed)) swr_own_sithMulti_g_serverUnk {
    int sithMulti_g_serverUnk;
    unsigned char DAT_00ec7628[0x18];
} SWR_BLOCK(swr_own_sithMulti_g_serverUnk) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_sithMulti_g_serverUnk) == 0x1c, "swr_own_sithMulti_g_serverUnk size");
_Static_assert(offsetof(struct swr_own_sithMulti_g_serverUnk, sithMulti_g_serverUnk) == 0x0, "sithMulti_g_serverUnk");
#pragma pop_macro("sithMulti_g_serverUnk")

// 0x004d5e04
int SWR_DATA(sithMulti_playerListVerified);

// 0x004d9418
tSithMessage SWR_DATA(sithMulti_aPendingMessages)[32];

// 0x004e9eb8
int SWR_DATA(sithMulti_numPendingMessages);

// 0x00ec7620
DPID SWR_DATA(sithMulti_g_serverId);

// 0x00ec8580, 0x40 bytes
#pragma push_macro("rdCamera_mat")
#undef rdCamera_mat
struct __attribute__((packed)) swr_own_rdCamera_mat {
    rdMatrix34 rdCamera_mat;
    unsigned char DAT_00ec85b0[0x10];
} SWR_BLOCK(swr_own_rdCamera_mat) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_rdCamera_mat) == 0x40, "swr_own_rdCamera_mat size");
_Static_assert(offsetof(struct swr_own_rdCamera_mat, rdCamera_mat) == 0x0, "rdCamera_mat");
#pragma pop_macro("rdCamera_mat")

// 0x00ec85ec, 0x10 bytes
#pragma push_macro("rdCamera_main_ptr")
#undef rdCamera_main_ptr
struct __attribute__((packed)) swr_own_rdCamera_main_ptr {
    rdCamera*rdCamera_main_ptr;
    unsigned char DAT_00ec85f0[0xc];
} SWR_BLOCK(swr_own_rdCamera_main_ptr) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_rdCamera_main_ptr) == 0x10, "swr_own_rdCamera_main_ptr size");
_Static_assert(offsetof(struct swr_own_rdCamera_main_ptr, rdCamera_main_ptr) == 0x0, "rdCamera_main_ptr");
#pragma pop_macro("rdCamera_main_ptr")

// 0x00df7f20
rdVector3 SWR_DATA(rdCamera_camRotation);

// 0x00df7f2c
rdCamera*SWR_DATA(rdCamera_pCurCamera);

// 0x00ecc42c
int SWR_DATA(rdCamera_screen_width);

// 0x00ecc434
int SWR_DATA(rdCamera_bMirrorX);

// 0x00ecc440
rdMatrix34 SWR_DATA(rdCamera_camMatrix);

// 0x00ec85fc, 0x64 bytes
#pragma push_macro("stdDisplayWindow_g")
#undef stdDisplayWindow_g
struct __attribute__((packed)) swr_own_stdDisplayWindow_g {
    StdVideoMode stdDisplayWindow_g;
    unsigned char DAT_00ec864c[0x14];
} SWR_BLOCK(swr_own_stdDisplayWindow_g) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_stdDisplayWindow_g) == 0x64, "swr_own_stdDisplayWindow_g size");
_Static_assert(offsetof(struct swr_own_stdDisplayWindow_g, stdDisplayWindow_g) == 0x0, "stdDisplayWindow_g");
#pragma pop_macro("stdDisplayWindow_g")

// 0x00ec86c4, 0xc bytes
#pragma push_macro("swrDisplay_screenWidth")
#undef swrDisplay_screenWidth
struct __attribute__((packed)) swr_own_swrDisplay_screenWidth {
    int swrDisplay_screenWidth;
    unsigned char DAT_00ec86c8[0x8];
} SWR_BLOCK(swr_own_swrDisplay_screenWidth) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrDisplay_screenWidth) == 0xc, "swr_own_swrDisplay_screenWidth size");
_Static_assert(offsetof(struct swr_own_swrDisplay_screenWidth, swrDisplay_screenWidth) == 0x0, "swrDisplay_screenWidth");
#pragma pop_macro("swrDisplay_screenWidth")

// 0x0050b5bc
int SWR_DATA(swrDisplay_directlyBlitVideoToScreen);

// 0x0050b5cc
int SWR_DATA(swrDisplay_SkipNextFrameUpdate);

// 0x00ec85e8
int SWR_DATA(swrDisplay_screenHeight);

// 0x00ec86e0, 0x20 bytes
#pragma push_macro("rdCanvas_main_ptr")
#undef rdCanvas_main_ptr
struct __attribute__((packed)) swr_own_rdCanvas_main_ptr {
    rdCanvas*rdCanvas_main_ptr;
    unsigned char DAT_00ec86e4[0x1c];
} SWR_BLOCK(swr_own_rdCanvas_main_ptr) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_rdCanvas_main_ptr) == 0x20, "swr_own_rdCanvas_main_ptr size");
_Static_assert(offsetof(struct swr_own_rdCanvas_main_ptr, rdCanvas_main_ptr) == 0x0, "rdCanvas_main_ptr");
#pragma pop_macro("rdCanvas_main_ptr")

// 0x00ec8700, 0x30 bytes
#pragma push_macro("swrMaterialSlot_array")
#undef swrMaterialSlot_array
struct __attribute__((packed)) swr_own_swrMaterialSlot_array {
    swrMaterialSlot*swrMaterialSlot_array[10];
    unsigned char DAT_00ec8728[0x8];
} SWR_BLOCK(swr_own_swrMaterialSlot_array) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrMaterialSlot_array) == 0x30, "swr_own_swrMaterialSlot_array size");
_Static_assert(offsetof(struct swr_own_swrMaterialSlot_array, swrMaterialSlot_array) == 0x0, "swrMaterialSlot_array");
#pragma pop_macro("swrMaterialSlot_array")

// 0x00ec8790, 0xc bytes
#pragma push_macro("flip_x_axis")
#undef flip_x_axis
#pragma push_macro("flip_y_axis")
#undef flip_y_axis
#pragma push_macro("flip_z_axis")
#undef flip_z_axis
struct __attribute__((packed)) swr_own_flip_x_axis {
    int flip_x_axis;
    int flip_y_axis;
    int flip_z_axis;
} SWR_BLOCK(swr_own_flip_x_axis) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_flip_x_axis) == 0xc, "swr_own_flip_x_axis size");
_Static_assert(offsetof(struct swr_own_flip_x_axis, flip_x_axis) == 0x0, "flip_x_axis");
_Static_assert(offsetof(struct swr_own_flip_x_axis, flip_y_axis) == 0x4, "flip_y_axis");
_Static_assert(offsetof(struct swr_own_flip_x_axis, flip_z_axis) == 0x8, "flip_z_axis");
#pragma pop_macro("flip_z_axis")
#pragma pop_macro("flip_y_axis")
#pragma pop_macro("flip_x_axis")

// 0x00ec8c84, 0x1c bytes
#pragma push_macro("stdPlatfom_FPU3")
#undef stdPlatfom_FPU3
struct __attribute__((packed)) swr_own_stdPlatfom_FPU3 {
    unsigned int stdPlatfom_FPU3;
    unsigned char DAT_00ec8c88[0x18];
} SWR_BLOCK(swr_own_stdPlatfom_FPU3) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_stdPlatfom_FPU3) == 0x1c, "swr_own_stdPlatfom_FPU3 size");
_Static_assert(offsetof(struct swr_own_stdPlatfom_FPU3, stdPlatfom_FPU3) == 0x0, "stdPlatfom_FPU3");
#pragma pop_macro("stdPlatfom_FPU3")

// 0x00ec8c80
unsigned short SWR_DATA(stdPlatfom_FPU1);

// 0x00ec8c82
unsigned short SWR_DATA(stdPlatfom_FPU2);

// 0x004af4c8
GUID SWR_DATA(DirectPlay_GUID) = {.Data1 = 0xd1eb6d20, .Data2 = 35107, .Data3 = 4560, .Data4 = {157, 151, 0, 160, 201, 10, 67, 203}};

// 0x004af4d8
GUID SWR_DATA(IPX_GUID) = {.Data1 = 0x685bc400, .Data2 = 40236, .Data3 = 4559, .Data4 = {169, 205, 0, 170, 0, 104, 134, 227}};

// 0x004af4e8
GUID SWR_DATA(TCPIP_GUID) = {.Data1 = 0x36e95ee0, .Data2 = 34167, .Data3 = 4559, .Data4 = {150, 12, 0, 128, 199, 83, 78, 130}};

// 0x004af4f8
GUID SWR_DATA(SERIAL_GUID) = {.Data1 = 0xf1d6860, .Data2 = 35033, .Data3 = 4559, .Data4 = {156, 78, 0, 160, 201, 5, 66, 94}};

// 0x004af508
GUID SWR_DATA(MODEM_GUID) = {.Data1 = 0x44eaa760, .Data2 = 52072, .Data3 = 4559, .Data4 = {156, 78, 0, 160, 201, 5, 66, 94}};

// 0x004b294c
int SWR_DATA(joystick_detected) = 1;

// 0x004b29e8
keyMappingEx SWR_DATA(keyMapping2_0)[22] = {
    {
        .name = (void*)((unsigned char*)&swr_own_swrTextFmtString1 + 0x548) /* "/MONDOTEXT_H_0014/CAMERA_CYCLE" */,
        .otherId = 2,
    },
    {
        .id = 1,
        .name = (void*)((unsigned char*)&swr_own_swrTextFmtString1 + 0x52c) /* "/MONDOTEXT_H_0015/LOOK_BACK" */,
        .otherId = 2,
    },
    {
        .id = 2,
        .name = (void*)((unsigned char*)&swr_own_swrTextFmtString1 + 0x514) /* "/MONDOTEXT_H_0016/BRAKE" */,
        .otherId = 2,
    },
    {
        .id = 3,
        .name = (void*)((unsigned char*)&swr_own_swrTextFmtString1 + 0x4f8) /* "/MONDOTEXT_H_0017/THRUST" */,
        .otherId = 2,
    },
    {
        .id = 4,
        .name = (void*)((unsigned char*)&swr_own_swrTextFmtString1 + 0x4e0) /* "/MONDOTEXT_H_0018/BOOST" */,
        .otherId = 2,
    },
    {
        .id = 5,
        .name = (void*)((unsigned char*)&swr_own_swrTextFmtString1 + 0x4c8) /* "/MONDOTEXT_H_0019/SLIDE" */,
        .otherId = 2,
    },
    {
        .id = 6,
        .name = (void*)((unsigned char*)&swr_own_swrTextFmtString1 + 0x4ac) /* "/MONDOTEXT_H_0020/ROLL_LEFT" */,
        .otherId = 2,
    },
    {
        .id = 7,
        .name = (void*)((unsigned char*)&swr_own_swrTextFmtString1 + 0x48c) /* "/MONDOTEXT_H_0021/ROLL_RIGHT" */,
        .otherId = 2,
    },
    {
        .id = 8,
        .name = (void*)((unsigned char*)&swr_own_swrTextFmtString1 + 0x470) /* "/MONDOTEXT_H_0022/SPECIAL" */,
        .otherId = 2,
    },
    {
        .id = 9,
        .name = (void*)((unsigned char*)&swr_own_swrTextFmtString1 + 0x454) /* "/MONDOTEXT_H_0023/REPAIR" */,
        .otherId = 2,
    },
    {
        .id = 11,
        .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x414) /* "PAD_LEFT" */,
        .otherId = 2,
    },
    {
        .id = 12,
        .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x408) /* "PAD_RIGHT" */,
        .otherId = 2,
    },
    {
        .id = 13,
        .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x400) /* "PAD_UP" */,
        .otherId = 2,
    },
    {
        .id = 14,
        .name = (void*)((unsigned char*)&swr_own_swrConfig_aControlKeyStrings + 0x3f4) /* "PAD_DOWN" */,
        .otherId = 2,
    },
    {
        .name = (void*)((unsigned char*)&swr_own_swrTextFmtString1 + 0x430) /* "/MONDOTEXT_H_0024/ANALOG_THROTTLE" */,
        .otherId = 1,
    },
    {
        .id = 2,
        .name = (void*)((unsigned char*)&swr_own_swrTextFmtString1 + 0x418) /* "/MONDOTEXT_H_0025/TURN" */,
        .otherId = 1,
    },
    {
        .id = 2,
        .name = (void*)((unsigned char*)&swr_own_swrTextFmtString1 + 0x3a8) /* "/MONDOTEXT_H_0029/TURN_LEFT" */,
        .otherId = 33,
    },
    {
        .id = 2,
        .name = (void*)((unsigned char*)&swr_own_swrTextFmtString1 + 0x388) /* "/MONDOTEXT_H_0030/TURN_RIGHT" */,
        .otherId = 17,
    },
    {
        .id = 3,
        .name = (void*)((unsigned char*)&swr_own_swrTextFmtString1 + 0x400) /* "/MONDOTEXT_H_0026/PITCH" */,
        .otherId = 1,
    },
    {
        .id = 3,
        .name = (void*)((unsigned char*)&swr_own_swrTextFmtString1 + 0x3e0) /* "/MONDOTEXT_H_0027/PITCH_DOWN" */,
        .otherId = 17,
    },
    {
        .id = 3,
        .name = (void*)((unsigned char*)&swr_own_swrTextFmtString1 + 0x3c4) /* "/MONDOTEXT_H_0028/PITCH_UP" */,
        .otherId = 33,
    },
    {.id = -1, .name = wuRegistry_lpClass, .otherId = 255},
};

// 0x004b431c
int SWR_DATA(direct3d_LensFlareCompatible) = 1;

// 0x004b75f8
char SWR_DATA(unknownError_buffer)[1024] = "Unknown error";

// 0x004b7a34
int SWR_DATA(swrMainDisplay_currentDevice) = 1;

// 0x0050b5c8
int SWR_DATA(swrMainDisplay_windowed);

// 0x004c00a8
float SWR_DATA(time_ms_unk) = 1.3f;

// 0x004e9f20
char SWR_DATA(time_buffer)[256];

// 0x004c3c38
rdMatrix44 SWR_DATA(rdMatrix_unk5) = {
    .vA = {.x = -0.16666667f, .y = 0.5f, .z = -0.5f, .w = 0.16666667f},
    .vB = {.x = 0.5f, .y = -1.0f, .z = 0.5f}, .vC = {.x = -0.5f, .z = 0.5f},
    .vD = {.x = 0.16666667f, .y = 0.6666667f, .z = 0.16666667f},
};

// 0x004c3c78
rdMatrix44 SWR_DATA(rdMatrix_unk3) = {
    .vB = {.x = -0.5f, .y = 1.5f, .z = -1.5f, .w = 0.5f},
    .vC = {.x = 1.0f, .y = -2.0f, .z = 1.0f}, .vD = {.x = -0.5f, .z = 0.5f},
};

// 0x004c3cb8
rdMatrix44 SWR_DATA(rdMatrix_unk1) = {.vC = {.x = -1.0f, .y = 3.0f, .z = -3.0f, .w = 1.0f}, .vD = {.x = 1.0f, .y = -2.0f, .z = 1.0f}};

// 0x004c3cf8
rdMatrix44 SWR_DATA(rdMatrix_unk6) = {
    .vA = {.x = -1.0f, .y = 3.0f, .z = -3.0f, .w = 1.0f},
    .vB = {.x = 3.0f, .y = -6.0f, .z = 3.0f}, .vC = {.x = -3.0f, .y = 3.0f}, .vD = {.x = 1.0f},
};

// 0x004c3d38
rdMatrix44 SWR_DATA(rdMatrix_unk4) = {
    .vB = {.x = -3.0f, .y = 9.0f, .z = -9.0f, .w = 3.0f},
    .vC = {.x = 6.0f, .y = -12.0f, .z = 6.0f},
    .vD = {.x = -3.0f, .y = 3.0f},
};

// 0x004c3d78
rdMatrix44 SWR_DATA(rdMatrix_unk2) = {.vC = {.x = -6.0f, .y = 18.0f, .z = -18.0f, .w = 6.0f}, .vD = {.x = 6.0f, .y = -12.0f, .z = 6.0f}};

// 0x004c7080
float SWR_DATA(ai_spread) = 20.0f;

// 0x004c7084
int SWR_DATA(ai_track_script) = -1;

// 0x0050cae0
float SWR_DATA(ai_rank_speed_factor);

// 0x004c8174
float SWR_DATA(sithControl_secFPS) = 1.0f;

// 0x004c8178
float SWR_DATA(sithControl_msecFPS) = 1.0f;

// 0x004c98b0
int SWR_DATA(d3d_FogEnabled) = 1;

// 0x004d6b78
rdLight SWR_DATA(rdLight_1);

// 0x004d6ba8
rdLight SWR_DATA(rdLight_2);

// 0x004d6c68
RdMaterial**SWR_DATA(swrModel3_root_materials);

// 0x004d6c6c
int SWR_DATA(swrModel3_root_numMaterials);

// 0x004d78a8
swrRace*SWR_DATA(currentPlayer_Test);

// 0x004d79d8
uint32_t SWR_DATA(rdFace_FogFlagsSupportedByHardware);

// 0x00df7f18
int SWR_DATA(rdFace_FogFlags);

// 0x004e9d18
tSithCallback*SWR_DATA(swrCallback_multiplayer)[100];

// 0x004eb398
int SWR_DATA(swrMulti_Initialized);

// 0x004eb414
IA3dSource*SWR_DATA(iA3DSource_ptr);

// 0x004eb47c
int SWR_DATA(ia3d_thread_running);

// 0x0050b560
swrMainDisplaySettings SWR_DATA(swrMainDisplaySettings_g);

// 0x0050c08c
FILE*SWR_DATA(swrLoader_sprite_file);

// 0x0050c090
FILE*SWR_DATA(swrLoader_spline_file);

// 0x0050c094
FILE*SWR_DATA(swrLoader_texture_file);

// 0x0050c098
FILE*SWR_DATA(swrLoader_model_file);

// 0x00e6b180
uint32_t SWR_DATA(swrLoader_MaskBuffer)[38400];

// 0x0050c558
int SWR_DATA(nb_AI_racers);

// 0x0050c618
RdMaterial*SWR_DATA(rdMaterial_a_alpha_ice03_rgb);

// 0x0050c61c
RdMaterial*SWR_DATA(rdMaterial_mg_engturbine_rgb);

// 0x0050c620
RdMaterial*SWR_DATA(rdMaterial_b_alpha_waterfall_ctr_rgb);

// 0x0050c624
RdMaterial*SWR_DATA(rdMaterial_b_alpha_waterfall_edge_rgb);

// 0x00deb108
void*SWR_DATA(rdMaterial_pMaterialsLoader);

// 0x00deb10c
void*SWR_DATA(rdMaterial_pMaterialUnloader);

// 0x0050c6a0
IA3dSource*SWR_DATA(IA3dSource2_ptr);

// 0x0050c88c
int SWR_DATA(debug_showSurfaceFlags);

// 0x0050ca24
int SWR_DATA(debug_showSplineMarkers);

// 0x0050cd18
char SWR_DATA(debug_buffer)[2048];

// 0x0050c9fc
swrSpriteTexture*SWR_DATA(swrSpriteTexture_dial_gradient_rgb);

// 0x0050ca00
swrSpriteTexture*SWR_DATA(swrSpriteTexture_dial_gradient_rgb2);

// 0x0050cb64
int SWR_DATA(swrGui_Stopped);

// 0x0050cb88
rdMatrix44 SWR_DATA(cman_unk_mat44);

// 0x0050cbc8
float SWR_DATA(poddConnectionMesh_sinLookupTable)[64];

// 0x0050ccc8
BOOL SWR_DATA(poddConnectionMesh_sinLookupTableInitialized);

// 0x0050d520
A3DCAPS_HARDWARE SWR_DATA(a3dCaps_hardware);

// 0x0050d560
IA3dListener*SWR_DATA(IA3dListener_ptr);

// 0x0050d564
IA3dListener*SWR_DATA(IA3dGeom_ptr);

// 0x0050feb8
LPDIRECTINPUTA SWR_DATA(iDirectInputA_ptr);

// 0x0052e658
char SWR_DATA(stdFilePrintf_buffer)[0x800];

// 0x00e37530
rdVector4 SWR_DATA(rdProcEntry_CurrentColor);

// 0x00e9822c
char*SWR_DATA(assetBuffer_ModelBeginPtr);

// 0x00e9824c
float SWR_DATA(InRace_PauseMenu_ScrollInOut);

// 0x00ecbc20
char SWR_DATA(std_output_buffer)[0x800];
