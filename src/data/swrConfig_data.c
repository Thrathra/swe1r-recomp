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

// 0x004b38b8, 0xa5c bytes
#pragma push_macro("swrConfig_aControlKeyStrings")
#undef swrConfig_aControlKeyStrings
struct __attribute__((packed)) swr_own_swrConfig_aControlKeyStrings {
    int swrConfig_aControlKeyStrings[16];
    unsigned int DAT_004b38f8;
    char DAT_004b38fc[8];
    char DAT_004b3904[8];
    char DAT_004b390c[12];
    char DAT_004b3918[12];
    unsigned int DAT_004b3924;
    char DAT_004b3928[12];
    char DAT_004b3934[12];
    char DAT_004b3940[8];
    char DAT_004b3948[12];
    char DAT_004b3954[8];
    char DAT_004b395c[12];
    char DAT_004b3968[8];
    char DAT_004b3970[12];
    char DAT_004b397c[12];
    char DAT_004b3988[12];
    char DAT_004b3994[16];
    char DAT_004b39a4[12];
    unsigned int DAT_004b39b0;
    char DAT_004b39b4[8];
    char DAT_004b39bc[8];
    unsigned int DAT_004b39c4[3];
    char DAT_004b39d0[12];
    char DAT_004b39dc[12];
    char DAT_004b39e8[4];
    char DAT_004b39ec[12];
    char DAT_004b39f8[8];
    char DAT_004b3a00[8];
    char DAT_004b3a08[4];
    char DAT_004b3a0c[4];
    char DAT_004b3a10[4];
    char DAT_004b3a14[4];
    char DAT_004b3a18[4];
    char DAT_004b3a1c[12];
    char DAT_004b3a28[12];
    char DAT_004b3a34[12];
    char DAT_004b3a40[12];
    char DAT_004b3a4c[12];
    char DAT_004b3a58[12];
    char DAT_004b3a64[12];
    char DAT_004b3a70[12];
    char DAT_004b3a7c[12];
    char DAT_004b3a88[12];
    char DAT_004b3a94[12];
    char DAT_004b3aa0[12];
    char DAT_004b3aac[12];
    char DAT_004b3ab8[12];
    char DAT_004b3ac4[12];
    char DAT_004b3ad0[4];
    unsigned int DAT_004b3ad4[9];
    char DAT_004b3af8[12];
    char DAT_004b3b04[8];
    char DAT_004b3b0c[12];
    unsigned int DAT_004b3b18;
    char DAT_004b3b1c[12];
    unsigned int DAT_004b3b28[9];
    char DAT_004b3b4c[12];
    unsigned int DAT_004b3b58[11];
    char DAT_004b3b84[12];
    char DAT_004b3b90[8];
    unsigned int DAT_004b3b98[12];
    char DAT_004b3bc8[12];
    unsigned int DAT_004b3bd4[4];
    char DAT_004b3be4[28];
    char DAT_004b3c00[28];
    char DAT_004b3c1c[28];
    char DAT_004b3c38[28];
    unsigned int DAT_004b3c54[22];
    char DAT_004b3cac[12];
    char DAT_004b3cb8[8];
    char DAT_004b3cc0[12];
    char DAT_004b3ccc[12];
    char DAT_004b3cd8[8];
    char DAT_004b3ce0[16];
    char DAT_004b3cf0[16];
    char DAT_004b3d00[16];
    char DAT_004b3d10[12];
    char DAT_004b3d1c[20];
    char DAT_004b3d30[24];
    unsigned int DAT_004b3d48;
    char DAT_004b3d4c[24];
    char DAT_004b3d64[12];
    unsigned int DAT_004b3d70[10];
    char DAT_004b3d98[8];
    char DAT_004b3da0[8];
    char DAT_004b3da8[12];
    char DAT_004b3db4[24];
    char DAT_004b3dcc[12];
    char DAT_004b3dd8[8];
    char DAT_004b3de0[12];
    char DAT_004b3dec[12];
    char DAT_004b3df8[12];
    char DAT_004b3e04[8];
    unsigned int DAT_004b3e0c[2];
    char DAT_004b3e14[12];
    char DAT_004b3e20[12];
    char DAT_004b3e2c[12];
    char DAT_004b3e38[12];
    char DAT_004b3e44[12];
    char DAT_004b3e50[12];
    char DAT_004b3e5c[12];
    char DAT_004b3e68[4];
    char DAT_004b3e6c[8];
    char DAT_004b3e74[8];
    char DAT_004b3e7c[8];
    char DAT_004b3e84[8];
    char DAT_004b3e8c[24];
    char DAT_004b3ea4[12];
    char DAT_004b3eb0[28];
    unsigned int DAT_004b3ecc;
    char DAT_004b3ed0[28];
    unsigned int DAT_004b3eec;
    char DAT_004b3ef0[32];
    char DAT_004b3f10[84];
    char DAT_004b3f64[80];
    char DAT_004b3fb4[88];
    char DAT_004b400c[36];
    char DAT_004b4030[28];
    char DAT_004b404c[88];
    char DAT_004b40a4[64];
    char DAT_004b40e4[36];
    char DAT_004b4108[88];
    char DAT_004b4160[56];
    char DAT_004b4198[60];
    char DAT_004b41d4[76];
    char DAT_004b4220[80];
    unsigned int DAT_004b4270;
    unsigned char DAT_004b4274[4];
    unsigned int DAT_004b4278[6];
    char DAT_004b4290[28];
    char DAT_004b42ac[28];
    char DAT_004b42c8[28];
    char DAT_004b42e4[32];
    char DAT_004b4304[16];
} SWR_BLOCK(swr_own_swrConfig_aControlKeyStrings) __attribute__((aligned(16))) = {
    .swrConfig_aControlKeyStrings = {219, 220, 221, 183, 59, 60, 61, 62, 63, 64, 65, 66, 67, 68, 87, 88},
    .DAT_004b38f8 = 0x0000007e,
    .DAT_004b38fc = "DELETE",
    .DAT_004b3904 = "INSERT",
    .DAT_004b390c = "PAGE_DOWN",
    .DAT_004b3918 = "DOWN_ARROW",
    .DAT_004b3924 = 0x00444e45,
    .DAT_004b3928 = "RIGHT_ARROW",
    .DAT_004b3934 = "LEFT_ARROW",
    .DAT_004b3940 = "PAGE_UP",
    .DAT_004b3948 = "UP_ARROW",
    .DAT_004b3954 = "HOME",
    .DAT_004b395c = "RIGHT_ALT",
    .DAT_004b3968 = "SYS_RQ",
    .DAT_004b3970 = "NUMPAD_/",
    .DAT_004b397c = "NUMPAD_,",
    .DAT_004b3988 = "RIGHT_CTRL",
    .DAT_004b3994 = "NUMPAD_ENTER",
    .DAT_004b39a4 = "UNLABELED",
    .DAT_004b39b0 = 0x00005841,
    .DAT_004b39b4 = "STOP",
    .DAT_004b39bc = "KANJI",
    .DAT_004b39c4 = {0x0000005f, 0x0000003a, 0x00000040},
    .DAT_004b39d0 = "CIRCUMFLEX",
    .DAT_004b39dc = "NUMPAD_=",
    .DAT_004b39e8 = "YEN",
    .DAT_004b39ec = "NO_CONVERT",
    .DAT_004b39f8 = "CONVERT",
    .DAT_004b3a00 = "KANA",
    .DAT_004b3a08 = "F15",
    .DAT_004b3a0c = "F14",
    .DAT_004b3a10 = "F13",
    .DAT_004b3a14 = "F12",
    .DAT_004b3a18 = "F11",
    .DAT_004b3a1c = "NUMPAD_.",
    .DAT_004b3a28 = "NUMPAD_0",
    .DAT_004b3a34 = "NUMPAD_3",
    .DAT_004b3a40 = "NUMPAD_2",
    .DAT_004b3a4c = "NUMPAD_1",
    .DAT_004b3a58 = "NUMPAD_+",
    .DAT_004b3a64 = "NUMPAD_6",
    .DAT_004b3a70 = "NUMPAD_5",
    .DAT_004b3a7c = "NUMPAD_4",
    .DAT_004b3a88 = "NUMPAD_-",
    .DAT_004b3a94 = "NUMPAD_9",
    .DAT_004b3aa0 = "NUMPAD_8",
    .DAT_004b3aac = "NUMPAD_7",
    .DAT_004b3ab8 = "SCROLL_LOCK",
    .DAT_004b3ac4 = "NUM_LOCK",
    .DAT_004b3ad0 = "F10",
    .DAT_004b3ad4 = {
        0x00003946, 0x00003846, 0x00003746, 0x00003646, 0x00003546, 0x00003446, 0x00003346,
        0x00003246, 0x00003146,
    },
    .DAT_004b3af8 = "CAPS_LOCK",
    .DAT_004b3b04 = "SPACE",
    .DAT_004b3b0c = "LEFT_ALT",
    .DAT_004b3b18 = 0x0000002a,
    .DAT_004b3b1c = "RIGHT_SHIFT",
    .DAT_004b3b28 = {
        0x0000002f, 0x0000002e, 0x0000002c, 0x0000004d, 0x0000004e, 0x00000042, 0x00000056,
        0x00000043, 0x0000005c,
    },
    .DAT_004b3b4c = "LEFT_SHIFT",
    .DAT_004b3b58 = {
        0x00000027, 0x0000003b, 0x0000004c, 0x0000004b, 0x0000004a, 0x00000048, 0x00000047,
        0x00000046, 0x00000044, 0x00000053, 0x00000041,
    },
    .DAT_004b3b84 = "LEFT_CTRL",
    .DAT_004b3b90 = "ENTER",
    .DAT_004b3b98 = {
        0x0000005d, 0x0000005b, 0x00000050, 0x0000004f, 0x00000049, 0x00000055, 0x00000054,
        0x00000052, 0x00000045, 0x00000057, 0x00000051, 0x00424154,
    },
    .DAT_004b3bc8 = "BACKSPACE",
    .DAT_004b3bd4 = {0x0000003d, 0x0000002d, 0x00000030, 0x00435345},
    .DAT_004b3be4 = "/MONDOTEXT_H_0072/HAT_DOWN",
    .DAT_004b3c00 = "/MONDOTEXT_H_0071/HAT_RIGHT",
    .DAT_004b3c1c = "/MONDOTEXT_H_0070/HAT_UP",
    .DAT_004b3c38 = "/MONDOTEXT_H_0069/HAT_LEFT",
    .DAT_004b3c54 = {
        0x00003631, 0x00003531, 0x00003431, 0x00003331, 0x00003231, 0x00003131, 0x00003031,
        0x00000039, 0x00000038, 0x00000037, 0x00000036, 0x00000035, 0x00000034, 0x00000033,
        0x00000032, 0x00000031, 0x00005a52, 0x00005952, 0x00005852, 0x0000005a, 0x00000059,
        0x00000058,
    },
    .DAT_004b3cac = "PAD_DOWN",
    .DAT_004b3cb8 = "PAD_UP",
    .DAT_004b3cc0 = "PAD_RIGHT",
    .DAT_004b3ccc = "PAD_LEFT",
    .DAT_004b3cd8 = "\nend.\n",
    .DAT_004b3ce0 = "ENABLED=FALSE",
    .DAT_004b3cf0 = "ENABLED=TRUE",
    .DAT_004b3d00 = "DEADZONE=%0.2f",
    .DAT_004b3d10 = "%-28s%-28s\n",
    .DAT_004b3d1c = "SENSITIVITY=%0.2f",
    .DAT_004b3d30 = "%-28s%-28sFLIP_AXIS\n",
    .DAT_004b3d48 = 0x0000000a,
    .DAT_004b3d4c = "%-28s%-28s%-28s%-28s\n",
    .DAT_004b3d64 = "FUNCTION=%s",
    .DAT_004b3d70 = {
        0x53495841, 0x4e41525f, 0x4e3d4547, 0x54414745, 0x00455649, 0x53495841, 0x4e41525f,
        0x503d4547, 0x5449534f, 0x00455649,
    },
    .DAT_004b3d98 = "AXIS=%s",
    .DAT_004b3da0 = "KEY=%s",
    .DAT_004b3da8 = "BUTTON=%s",
    .DAT_004b3db4 = "\n\n####### %s MAPPINGS\n\n",
    .DAT_004b3dcc = "KEYBOARD",
    .DAT_004b3dd8 = "MOUSE",
    .DAT_004b3de0 = "JOYSTICK",
    .DAT_004b3dec = "%s%s\\%s_%s",
    .DAT_004b3df8 = "control.map",
    .DAT_004b3e04 = "TRUE",
    .DAT_004b3e0c = {0x42414e45, 0x0044454c},
    .DAT_004b3e14 = "DEADZONE",
    .DAT_004b3e20 = "SENSITIVITY",
    .DAT_004b3e2c = "FLIP_AXIS",
    .DAT_004b3e38 = "NEGATIVE",
    .DAT_004b3e44 = "POSITIVE",
    .DAT_004b3e50 = "AXIS_RANGE",
    .DAT_004b3e5c = "FUNCTION",
    .DAT_004b3e68 = "KEY",
    .DAT_004b3e6c = "BUTTON",
    .DAT_004b3e74 = "AXIS",
    .DAT_004b3e7c = "end.",
    .DAT_004b3e84 = "%s%s%s",
    .DAT_004b3e8c = ".\\data\\config\\default\\",
    .DAT_004b3ea4 = "wheel.map",
    .DAT_004b3eb0 = "/MONDOTEXT_H_0216/%s%s AXIS",
    .DAT_004b3ecc = 0x0000002b,
    .DAT_004b3ed0 = "/MONDOTEXT_H_0213/BUTTON %s",
    .DAT_004b3eec = 0x002d2d2d,
    .DAT_004b3ef0 = "/MONDOTEXT_H_0222/~nCancelled.",
    .DAT_004b3f10 = "elfControl_ReplaceMapping(cid, fncStr, whichOne, bAnalogCapture, sign, lastBinding)",
    .DAT_004b3f64 = "elfControl_ReplaceMapping(cid, TXT_ROLL_RIGHT, whichOne, 1, -sign, lastBinding)",
    .DAT_004b3fb4 = "/MONDOTEXT_H_0229/%s already assigned to ROLL.  Do you want to assign it to %s as well\?",
    .DAT_004b400c = "/MONDOTEXT_H_0280/~sRoll Left/Right",
    .DAT_004b4030 = "/MONDOTEXT_H_0228/%s Axis",
    .DAT_004b404c = "elfControl_ReplaceMapping(cid, fncStr, whichOne, bAnalogCapture, 0, controllerBinding)",
    .DAT_004b40a4 = "D:\\devel.QA5\\pc_gnome\\SpecPlat\\rdroid_gnome\\Source\\elfControl.c",
    .DAT_004b40e4 = "/MONDOTEXT_H_0224/Conflict Detected",
    .DAT_004b4108 = "/MONDOTEXT_H_0223/%s already assigned to %s.  Do you want to assign it to %s as well\?",
    .DAT_004b4160 = "/MONDOTEXT_H_0221/~f4~nPress new key, or ESC to cancel.",
    .DAT_004b4198 = "/MONDOTEXT_H_0220/~f4~nPress new button, or ESC to cancel.",
    .DAT_004b41d4 = "/MONDOTEXT_H_0219/~f4~nPress new button or hat-switch, or ESC to cancel.",
    .DAT_004b4220 = "/MONDOTEXT_H_0218/~f4~nMove axis and press ENTER to accept, or ESC to cancel.",
    .DAT_004b4270 = 0x3f3f3f3f,
    .DAT_004b4278 = {0x4e4f4d2f, 0x45544f44, 0x485f5458, 0x3332305f, 0x49542f33, 0x0045444c},
    .DAT_004b4290 = "/MONDOTEXT_H_0543/SCR-LOCK",
    .DAT_004b42ac = "/MONDOTEXT_H_0231/LEFT CTRL",
    .DAT_004b42c8 = "/MONDOTEXT_H_0230/LEFT ALT",
    .DAT_004b42e4 = "/MONDOTEXT_H_0232/LEFT SHIFT",
    .DAT_004b4304 = "JoystickGUID",
};
_Static_assert(sizeof(struct swr_own_swrConfig_aControlKeyStrings) == 0xa5c, "swr_own_swrConfig_aControlKeyStrings size");
_Static_assert(offsetof(struct swr_own_swrConfig_aControlKeyStrings, swrConfig_aControlKeyStrings) == 0x0, "swrConfig_aControlKeyStrings");
#pragma pop_macro("swrConfig_aControlKeyStrings")

// 0x004b4320, 0x28 bytes
#pragma push_macro("swrConfig_defaultVideoConfig")
#undef swrConfig_defaultVideoConfig
struct __attribute__((packed)) swr_own_swrConfig_defaultVideoConfig {
    int swrConfig_defaultVideoConfig[9];
    unsigned char DAT_004b4344[0x4];
} SWR_BLOCK(swr_own_swrConfig_defaultVideoConfig) __attribute__((aligned(16))) = {
    .swrConfig_defaultVideoConfig = {[6] = 1, 3, 2},
};
_Static_assert(sizeof(struct swr_own_swrConfig_defaultVideoConfig) == 0x28, "swr_own_swrConfig_defaultVideoConfig size");
_Static_assert(offsetof(struct swr_own_swrConfig_defaultVideoConfig, swrConfig_defaultVideoConfig) == 0x0, "swrConfig_defaultVideoConfig");
#pragma pop_macro("swrConfig_defaultVideoConfig")

// 0x00ec8770, 0x10 bytes
#pragma push_macro("swrConfig_mouseNbButtons")
#undef swrConfig_mouseNbButtons
struct __attribute__((packed)) swr_own_swrConfig_mouseNbButtons {
    int swrConfig_mouseNbButtons;
    unsigned char DAT_00ec8774[0xc];
} SWR_BLOCK(swr_own_swrConfig_mouseNbButtons) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrConfig_mouseNbButtons) == 0x10, "swr_own_swrConfig_mouseNbButtons size");
_Static_assert(offsetof(struct swr_own_swrConfig_mouseNbButtons, swrConfig_mouseNbButtons) == 0x0, "swrConfig_mouseNbButtons");
#pragma pop_macro("swrConfig_mouseNbButtons")

// 0x00ec87a0, 0x20 bytes
#pragma push_macro("swrConfig_joystickNbAxis")
#undef swrConfig_joystickNbAxis
struct __attribute__((packed)) swr_own_swrConfig_joystickNbAxis {
    int swrConfig_joystickNbAxis;
    unsigned char DAT_00ec87a4[0x1c];
} SWR_BLOCK(swr_own_swrConfig_joystickNbAxis) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrConfig_joystickNbAxis) == 0x20, "swr_own_swrConfig_joystickNbAxis size");
_Static_assert(offsetof(struct swr_own_swrConfig_joystickNbAxis, swrConfig_joystickNbAxis) == 0x0, "swrConfig_joystickNbAxis");
#pragma pop_macro("swrConfig_joystickNbAxis")

// 0x00ec8824, 0xc bytes
#pragma push_macro("swrConfig_joystickNbPOVs")
#undef swrConfig_joystickNbPOVs
struct __attribute__((packed)) swr_own_swrConfig_joystickNbPOVs {
    int swrConfig_joystickNbPOVs;
    unsigned char DAT_00ec8828[0x8];
} SWR_BLOCK(swr_own_swrConfig_joystickNbPOVs) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrConfig_joystickNbPOVs) == 0xc, "swr_own_swrConfig_joystickNbPOVs size");
_Static_assert(offsetof(struct swr_own_swrConfig_joystickNbPOVs, swrConfig_joystickNbPOVs) == 0x0, "swrConfig_joystickNbPOVs");
#pragma pop_macro("swrConfig_joystickNbPOVs")

// 0x004b2030
swrConfig_DEVICE SWR_DATA(swrConfig_currentInputDeviceType) = -1;

// 0x004b2910
int SWR_DATA(swrConfig_FORCE_ENABLED) = 1;

// 0x004b2944
int SWR_DATA(swrConfig_joystick_enabled) = 1;

// 0x004b2948
int SWR_DATA(swrConfig_keyboard_enabled) = 1;

// 0x004b4ae8
int SWR_DATA(swrConfig_defaultForceConfig)[8] = {3, 3, 2, 2, 2, 2, 1, 1};

// 0x004d6b38
int SWR_DATA(swrConfig_mouse_enabled);

// 0x00528500
char SWR_DATA(swrConfig_buffer)[0x1000];

// 0x00ec83e0
int SWR_DATA(swrConfig_FORCE_STRENGTH);

// 0x00ec83e4
int SWR_DATA(swrConfig_FORCE_AUTOCENTER);

// 0x00ec83e8
int SWR_DATA(swrConfig_FORCE_COLLISIONS);

// 0x00ec83ec
int SWR_DATA(swrConfig_FORCE_DAMAGE);

// 0x00ec83f0
int SWR_DATA(swrConfig_FORCE_TERRAIN);

// 0x00ec83f4
int SWR_DATA(swrConfig_FORCE_PODACTIONS);

// 0x00ec83f8
int SWR_DATA(swrConfig_FORCE_GFORCES);

// 0x00ec83fc
int SWR_DATA(swrConfig_FORCE_ENGINERUMBLE);

// 0x00ec86a0
int SWR_DATA(swrConfig_VIDEO_REFLECTIONS);

// 0x00ec86a4
int SWR_DATA(swrConfig_VIDEO_ZEFFECTS);

// 0x00ec86a8
int SWR_DATA(swrConfig_VIDEO_DYNAMIC_LIGHTING);

// 0x00ec86ac
int SWR_DATA(swrConfig_VIDEO_VSYNC);

// 0x00ec86b0
int SWR_DATA(swrConfig_VIDEO_LENSFLARE);

// 0x00ec86b4
int SWR_DATA(swrConfig_VIDEO_ENGINEEXHAUST);

// 0x00ec86b8
int SWR_DATA(swrConfig_VIDEO_TEXTURE_RES);

// 0x00ec86bc
int SWR_DATA(swrConfig_VIDEO_MODEL_DETAIL);

// 0x00ec86c0
int SWR_DATA(swrConfig_VIDEO_DRAWDISTANCE);

// 0x00ec878c
int SWR_DATA(swrConfig_mouseNbAxis);

// 0x00ec879c
int SWR_DATA(swrConfig_joystickNbButtons);
