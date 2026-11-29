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

// 0x004b2914, 0x2c bytes
#pragma push_macro("swrControl_forceFeedbackAvailable")
#undef swrControl_forceFeedbackAvailable
struct __attribute__((packed)) swr_own_swrControl_forceFeedbackAvailable {
    int swrControl_forceFeedbackAvailable;
    char DAT_004b2918[20];
    char DAT_004b292c[20];
} SWR_BLOCK(swr_own_swrControl_forceFeedbackAvailable) __attribute__((aligned(16))) = {
    .swrControl_forceFeedbackAvailable = 1,
    .DAT_004b2918 = "Did not connect.\n%s",
    .DAT_004b292c = "Not available.\n%s",
};
_Static_assert(sizeof(struct swr_own_swrControl_forceFeedbackAvailable) == 0x2c, "swr_own_swrControl_forceFeedbackAvailable size");
_Static_assert(offsetof(struct swr_own_swrControl_forceFeedbackAvailable, swrControl_forceFeedbackAvailable) == 0x0, "swrControl_forceFeedbackAvailable");
#pragma pop_macro("swrControl_forceFeedbackAvailable")

// 0x004b2f80, 0x310 bytes
#pragma push_macro("swrControl_defaultBindingsJoystick")
#undef swrControl_defaultBindingsJoystick
struct __attribute__((packed)) swr_own_swrControl_defaultBindingsJoystick {
    swrControlBinding swrControl_defaultBindingsJoystick[65];
    unsigned char DAT_004b328c[0x4];
} SWR_BLOCK(swr_own_swrControl_defaultBindingsJoystick) __attribute__((aligned(16))) = {
    .swrControl_defaultBindingsJoystick = {
        {.flags = 10, .input = 17}, {.flags = 10, .input = 19, .action = 1},
        {.flags = 10, .input = 6, .action = 1}, {.flags = 10, .input = 1, .action = 2},
        {.flags = 10, .action = 3}, {.flags = 10, .input = 2, .action = 4},
        {.flags = 10, .input = 7, .action = 5}, {.flags = 10, .input = 18, .action = 7},
        {.flags = 10, .input = 5, .action = 7}, {.flags = 10, .input = 16, .action = 6},
        {.flags = 10, .input = 4, .action = 6}, {.flags = 10, .input = 3, .action = 9},
        {.flags = 5, .action = 2}, {.flags = 5, .input = 1, .action = 3}, {.flags = 5, .input = 2},
        {.flags = 22, .input = 2, .action = 2}, {.flags = 38, .input = 5, .action = 7},
        {.flags = 22, .input = 5, .action = 6},
        {.flags = 255, .input = -1, .action = -1},
    },
};
_Static_assert(sizeof(struct swr_own_swrControl_defaultBindingsJoystick) == 0x310, "swr_own_swrControl_defaultBindingsJoystick size");
_Static_assert(offsetof(struct swr_own_swrControl_defaultBindingsJoystick, swrControl_defaultBindingsJoystick) == 0x0, "swrControl_defaultBindingsJoystick");
#pragma pop_macro("swrControl_defaultBindingsJoystick")

// 0x004b3290, 0x310 bytes
#pragma push_macro("swrControl_defaultBindingsMouse")
#undef swrControl_defaultBindingsMouse
struct __attribute__((packed)) swr_own_swrControl_defaultBindingsMouse {
    swrControlBinding swrControl_defaultBindingsMouse[65];
    unsigned char DAT_004b359c[0x4];
} SWR_BLOCK(swr_own_swrControl_defaultBindingsMouse) __attribute__((aligned(16))) = {
    .swrControl_defaultBindingsMouse = {
        {.flags = 10, .input = 3, .action = 1}, {.flags = 10, .input = 1, .action = 2},
        {.flags = 10, .action = 3}, {.flags = 10, .input = 2, .action = 5},
        {.flags = 5, .action = 2}, {.flags = 5, .input = 1, .action = 3}, {.flags = 5, .input = 2},
        {.flags = 255, .input = -1, .action = -1},
    },
};
_Static_assert(sizeof(struct swr_own_swrControl_defaultBindingsMouse) == 0x310, "swr_own_swrControl_defaultBindingsMouse size");
_Static_assert(offsetof(struct swr_own_swrControl_defaultBindingsMouse, swrControl_defaultBindingsMouse) == 0x0, "swrControl_defaultBindingsMouse");
#pragma pop_macro("swrControl_defaultBindingsMouse")

// 0x004b38b0, 0x8 bytes
#pragma push_macro("swrControl_axisInputBytes")
#undef swrControl_axisInputBytes
struct __attribute__((packed)) swr_own_swrControl_axisInputBytes {
    int swrControl_axisInputBytes;
    unsigned char DAT_004b38b4[0x4];
} SWR_BLOCK(swr_own_swrControl_axisInputBytes) __attribute__((aligned(16))) = {
    .swrControl_axisInputBytes = 48,
};
_Static_assert(sizeof(struct swr_own_swrControl_axisInputBytes) == 0x8, "swr_own_swrControl_axisInputBytes size");
_Static_assert(offsetof(struct swr_own_swrControl_axisInputBytes, swrControl_axisInputBytes) == 0x0, "swrControl_axisInputBytes");
#pragma pop_macro("swrControl_axisInputBytes")

// 0x004b49b0, 0x138 bytes
#pragma push_macro("swrControl_forceEffectSlotLastIds")
#undef swrControl_forceEffectSlotLastIds
struct __attribute__((packed)) swr_own_swrControl_forceEffectSlotLastIds {
    int swrControl_forceEffectSlotLastIds[6];
    unsigned int DAT_004b49c8[72];
} SWR_BLOCK(swr_own_swrControl_forceEffectSlotLastIds) __attribute__((aligned(16))) = {
    .swrControl_forceEffectSlotLastIds = {2, 8, 11, 16, 22, 27},
    .DAT_004b49c8 = {
        0xfffffda8, 0x00000258, 0xfffffce0, 0x00000320, 0xfffffda8, 0x00000258, 0xfffffce0,
        0x00000320, 0xfffffda8, 0x00000258, 0xfffffce0, 0x00000320, 0xfffffda8, 0x00000258,
        0xfffffce0, 0x00000320, 0xfffffda8, 0x00000258, 0xfffffce0, 0x00000320, 0xfffffda8,
        0x000001f4, 0xfffffce0, 0x000002bc, 0xfffffda8, 0x00000258, 0xfffffce0, 0x00000320,
        0xfffffe3e, 0x000001c2, 0xfffffda8, 0x00000258, 0xfffffda8, 0x00000258, 0xfffffce0,
        0x00000320, 0xfffffda8, 0x00000258, 0xfffffce0, 0x00000320, 0xfffffda8, 0x00000258,
        0xfffffce0, 0x00000320, 0xfffffda8, 0x00000258, 0xfffffce0, 0x00000320, 0xfffffda8,
        0x00000258, 0xfffffce0, 0x00000320, 0xfffffda8, 0x00000258, 0xfffffce0, 0x00000320,
        0xfffffda8, 0x00000258, 0xfffffce0, 0x00000320, 0xfffffda8, 0x00000258, 0xfffffce0,
        0x00000320, 0xfffffda8, 0x00000258, 0xfffffce0, 0x00000320, 0xfffffda8, 0x00000258,
        0xfffffce0, 0x00000320,
    },
};
_Static_assert(sizeof(struct swr_own_swrControl_forceEffectSlotLastIds) == 0x138, "swr_own_swrControl_forceEffectSlotLastIds size");
_Static_assert(offsetof(struct swr_own_swrControl_forceEffectSlotLastIds, swrControl_forceEffectSlotLastIds) == 0x0, "swrControl_forceEffectSlotLastIds");
#pragma pop_macro("swrControl_forceEffectSlotLastIds")

// 0x004b4b08, 0x2c4 bytes
#pragma push_macro("swrControl_forceEffectsDeviceType")
#undef swrControl_forceEffectsDeviceType
struct __attribute__((packed)) swr_own_swrControl_forceEffectsDeviceType {
    int swrControl_forceEffectsDeviceType;
    char DAT_004b4b0c[12];
    char DAT_004b4b18[16];
    char DAT_004b4b28[12];
    char DAT_004b4b34[8];
    char DAT_004b4b3c[16];
    char DAT_004b4b4c[12];
    char DAT_004b4b58[20];
    char DAT_004b4b6c[16];
    char DAT_004b4b7c[12];
    char DAT_004b4b88[12];
    char DAT_004b4b94[12];
    char DAT_004b4ba0[12];
    char DAT_004b4bac[12];
    char DAT_004b4bb8[16];
    char DAT_004b4bc8[12];
    char DAT_004b4bd4[12];
    char DAT_004b4be0[8];
    char DAT_004b4be8[12];
    char DAT_004b4bf4[12];
    char DAT_004b4c00[12];
    char DAT_004b4c0c[12];
    char DAT_004b4c18[12];
    char DAT_004b4c24[16];
    char DAT_004b4c34[8];
    char DAT_004b4c3c[16];
    char DAT_004b4c4c[16];
    char DAT_004b4c5c[8];
    char DAT_004b4c64[68];
    char DAT_004b4ca8[20];
    char DAT_004b4cbc[20];
    char DAT_004b4cd0[12];
    char DAT_004b4cdc[8];
    char DAT_004b4ce4[16];
    char DAT_004b4cf4[12];
    char DAT_004b4d00[16];
    char DAT_004b4d10[12];
    char DAT_004b4d1c[12];
    char DAT_004b4d28[16];
    char DAT_004b4d38[16];
    char DAT_004b4d48[12];
    char DAT_004b4d54[16];
    char DAT_004b4d64[12];
    char DAT_004b4d70[16];
    char DAT_004b4d80[8];
    char DAT_004b4d88[12];
    char DAT_004b4d94[8];
    char DAT_004b4d9c[8];
    char DAT_004b4da4[12];
    char DAT_004b4db0[12];
    char DAT_004b4dbc[12];
    unsigned int DAT_004b4dc8;
} SWR_BLOCK(swr_own_swrControl_forceEffectsDeviceType) __attribute__((aligned(16))) = {
    .swrControl_forceEffectsDeviceType = 9,
    .DAT_004b4b0c = "Exploding",
    .DAT_004b4b18 = "EngineFireLeft",
    .DAT_004b4b28 = "Shockwave",
    .DAT_004b4b34 = "PodWake",
    .DAT_004b4b3c = "EngineRumble",
    .DAT_004b4b4c = "Crashing",
    .DAT_004b4b58 = "EngineBlowOutLeft",
    .DAT_004b4b6c = "ObjCollision",
    .DAT_004b4b7c = "HardLanding",
    .DAT_004b4b88 = "EnemyFire2",
    .DAT_004b4b94 = "AutoCenter",
    .DAT_004b4ba0 = "ReleaseTow",
    .DAT_004b4bac = "ActivateTow",
    .DAT_004b4bb8 = "SecondaryWeapon",
    .DAT_004b4bc8 = "AirSlide",
    .DAT_004b4bd4 = "IceSlide",
    .DAT_004b4be0 = "Repair",
    .DAT_004b4be8 = "RollLeft",
    .DAT_004b4bf4 = "SwampMuck",
    .DAT_004b4c00 = "EndBoost",
    .DAT_004b4c0c = "StartBoost",
    .DAT_004b4c18 = "TurboStart",
    .DAT_004b4c24 = "Acceleration3",
    .DAT_004b4c34 = "PitBob",
    .DAT_004b4c3c = "HeavySlideSlip",
    .DAT_004b4c4c = "EnginePullLeft",
    .DAT_004b4c5c = "GForce",
    .DAT_004b4c64 = "BIZARRO ALERT!  cifr_LoadAllEffectsSlots couldn't load any forces!\n",
    .DAT_004b4ca8 = ".\\data\\bundle.fcr",
    .DAT_004b4cbc = ".\\data\\bundle2.fcr",
    .DAT_004b4cd0 = "ENABLED=%s",
    .DAT_004b4cdc = "FALSE",
    .DAT_004b4ce4 = "ENGINERUMBLE=%s",
    .DAT_004b4cf4 = "GFORCES=%s",
    .DAT_004b4d00 = "PODACTIONS=%i",
    .DAT_004b4d10 = "TERRAIN=%i",
    .DAT_004b4d1c = "DAMAGE=%i",
    .DAT_004b4d28 = "COLLISIONS=%i",
    .DAT_004b4d38 = "AUTOCENTER=%i",
    .DAT_004b4d48 = "STRENGTH=%i",
    .DAT_004b4d54 = "FORCEFEEDBACK",
    .DAT_004b4d64 = "force.cfg",
    .DAT_004b4d70 = "ENGINERUMBLE",
    .DAT_004b4d80 = "GFORCES",
    .DAT_004b4d88 = "PODACTIONS",
    .DAT_004b4d94 = "TERRAIN",
    .DAT_004b4d9c = "DAMAGE",
    .DAT_004b4da4 = "COLLISIONS",
    .DAT_004b4db0 = "AUTOCENTER",
    .DAT_004b4dbc = "STRENGTH",
    .DAT_004b4dc8 = 0x00000009,
};
_Static_assert(sizeof(struct swr_own_swrControl_forceEffectsDeviceType) == 0x2c4, "swr_own_swrControl_forceEffectsDeviceType size");
_Static_assert(offsetof(struct swr_own_swrControl_forceEffectsDeviceType, swrControl_forceEffectsDeviceType) == 0x0, "swrControl_forceEffectsDeviceType");
#pragma pop_macro("swrControl_forceEffectsDeviceType")

// 0x004b4dd0, 0xe70 bytes
#pragma push_macro("swrControl_ffSpeedEffectDirty")
#undef swrControl_ffSpeedEffectDirty
struct __attribute__((packed)) swr_own_swrControl_ffSpeedEffectDirty {
    int swrControl_ffSpeedEffectDirty;
    unsigned char DAT_004b4dd4[4];
    void* DAT_004b4dd8[4];
    unsigned char DAT_004b4de8[4];
    float DAT_004b4dec[3];
    char DAT_004b4df8[24];
    char DAT_004b4e10[24];
    char DAT_004b4e28[24];
    char DAT_004b4e40[24];
    char DAT_004b4e58[48];
    char DAT_004b4e88[44];
    char DAT_004b4eb4[56];
    char DAT_004b4eec[24];
    char DAT_004b4f04[36];
    char DAT_004b4f28[28];
    unsigned int DAT_004b4f44;
    char DAT_004b4f48[8];
    char DAT_004b4f50[28];
    char DAT_004b4f6c[16];
    char DAT_004b4f7c[4];
    char DAT_004b4f80[24];
    char DAT_004b4f98[32];
    char DAT_004b4fb8[32];
    char DAT_004b4fd8[24];
    char DAT_004b4ff0[24];
    char DAT_004b5008[24];
    char DAT_004b5020[32];
    char DAT_004b5040[40];
    char DAT_004b5068[36];
    char DAT_004b508c[28];
    char DAT_004b50a8[36];
    char DAT_004b50cc[36];
    char DAT_004b50f0[36];
    char DAT_004b5114[32];
    char DAT_004b5134[28];
    char DAT_004b5150[36];
    char DAT_004b5174[36];
    char DAT_004b5198[32];
    unsigned int DAT_004b51b8;
    char DAT_004b51bc[36];
    char DAT_004b51e0[36];
    char DAT_004b5204[40];
    char DAT_004b522c[36];
    char DAT_004b5250[48];
    char DAT_004b5280[36];
    char DAT_004b52a4[36];
    char DAT_004b52c8[32];
    char DAT_004b52e8[40];
    char DAT_004b5310[44];
    char DAT_004b533c[36];
    char DAT_004b5360[40];
    char DAT_004b5388[44];
    char DAT_004b53b4[44];
    char DAT_004b53e0[8];
    char DAT_004b53e8[48];
    char DAT_004b5418[36];
    char DAT_004b543c[52];
    char DAT_004b5470[48];
    char DAT_004b54a0[40];
    char DAT_004b54c8[44];
    char DAT_004b54f4[40];
    char DAT_004b551c[44];
    char DAT_004b5548[48];
    char DAT_004b5578[44];
    char DAT_004b55a4[52];
    char DAT_004b55d8[52];
    char DAT_004b560c[36];
    char DAT_004b5630[44];
    char DAT_004b565c[40];
    char DAT_004b5684[40];
    char DAT_004b56ac[36];
    char DAT_004b56d0[40];
    char DAT_004b56f8[44];
    char DAT_004b5724[44];
    char DAT_004b5750[44];
    char DAT_004b577c[40];
    char DAT_004b57a4[44];
    char DAT_004b57d0[44];
    char DAT_004b57fc[44];
    char DAT_004b5828[56];
    char DAT_004b5860[60];
    char DAT_004b589c[64];
    char DAT_004b58dc[52];
    char DAT_004b5910[56];
    char DAT_004b5948[60];
    char DAT_004b5984[56];
    char DAT_004b59bc[52];
    char DAT_004b59f0[52];
    char DAT_004b5a24[52];
    char DAT_004b5a58[52];
    char DAT_004b5a8c[56];
    char DAT_004b5ac4[56];
    char DAT_004b5afc[36];
    char DAT_004b5b20[48];
    char DAT_004b5b50[28];
    char DAT_004b5b6c[28];
    char DAT_004b5b88[40];
    char DAT_004b5bb0[28];
    char DAT_004b5bcc[36];
    char DAT_004b5bf0[44];
    char DAT_004b5c1c[36];
} SWR_BLOCK(swr_own_swrControl_ffSpeedEffectDirty) __attribute__((aligned(16))) = {
    .swrControl_ffSpeedEffectDirty = 1,
    .DAT_004b4dd8 = {
        (void*)((unsigned char*)&swr_own_swrControl_ffSpeedEffectDirty + 0x70) /* "/MONDOTEXT_H_0234/OFF" */,
        (void*)((unsigned char*)&swr_own_swrControl_ffSpeedEffectDirty + 0x58) /* "/MONDOTEXT_H_0235/LOW" */,
        (void*)((unsigned char*)&swr_own_swrControl_ffSpeedEffectDirty + 0x40) /* "/MONDOTEXT_H_0236/MED" */,
        (void*)((unsigned char*)&swr_own_swrControl_ffSpeedEffectDirty + 0x28) /* "/MONDOTEXT_H_0237/HIGH" */,
    },
    .DAT_004b4dec = {0.5f, 0.75f, 100.0f},
    .DAT_004b4df8 = "/MONDOTEXT_H_0237/HIGH",
    .DAT_004b4e10 = "/MONDOTEXT_H_0236/MED",
    .DAT_004b4e28 = "/MONDOTEXT_H_0235/LOW",
    .DAT_004b4e40 = "/MONDOTEXT_H_0234/OFF",
    .DAT_004b4e58 = "/MONDOTEXT_H_0238/Detected: %i Axes, %i Buttons",
    .DAT_004b4e88 = "/MONDOTEXT_H_0243/NO SOUND CARD DETECTED.",
    .DAT_004b4eb4 = "/MONDOTEXT_H_0239/%sHardware acceleration detected%s",
    .DAT_004b4eec = "/MONDOTEXT_H_0240/NO ",
    .DAT_004b4f04 = "/MONDOTEXT_H_0242/: DIRECTSOUND.",
    .DAT_004b4f28 = "/MONDOTEXT_H_0241/: A3D.",
    .DAT_004b4f44 = 0x00002e2e,
    .DAT_004b4f48 = "default",
    .DAT_004b4f50 = "/MONDOTEXT_H_0246/-none-",
    .DAT_004b4f6c = ".\\data\\player\\",
    .DAT_004b4f7c = "sav",
    .DAT_004b4f80 = "/MONDOTEXT_H_0247/tilde",
    .DAT_004b4f98 = "/MONDOTEXT_H_0509/~sDeadzone",
    .DAT_004b4fb8 = "/MONDOTEXT_H_0508/~sSensitivity",
    .DAT_004b4fd8 = "/MONDOTEXT_H_0285/~sZ",
    .DAT_004b4ff0 = "/MONDOTEXT_H_0284/~sY",
    .DAT_004b5008 = "/MONDOTEXT_H_0283/~sX",
    .DAT_004b5020 = "/MONDOTEXT_H_0507/~sFlip Axis",
    .DAT_004b5040 = "/MONDOTEXT_H_0288/~sJoystick Enabled ",
    .DAT_004b5068 = "/MONDOTEXT_H_0287/~sWheel Enabled ",
    .DAT_004b508c = "/MONDOTEXT_H_0225/THROTTLE",
    .DAT_004b50a8 = "/MONDOTEXT_H_0278/~sNose Up/Down",
    .DAT_004b50cc = "/MONDOTEXT_H_0271/~sTurn Left/Right",
    .DAT_004b50f0 = "/MONDOTEXT_H_0270/~sAxis Settings",
    .DAT_004b5114 = "/MONDOTEXT_H_0269/~sNose Down",
    .DAT_004b5134 = "/MONDOTEXT_H_0268/~sNose Up",
    .DAT_004b5150 = "/MONDOTEXT_H_0255/~sTaunt/Flamejet",
    .DAT_004b5174 = "/MONDOTEXT_H_0259/~sCycle Camera",
    .DAT_004b5198 = "/MONDOTEXT_H_0514/Numpad Enter",
    .DAT_004b51b8 = 0x00000020,
    .DAT_004b51bc = "/MONDOTEXT_H_0513/~sTaunt/Flamejet",
    .DAT_004b51e0 = "/MONDOTEXT_H_0257/~sButton Settings",
    .DAT_004b5204 = "/MONDOTEXT_H_0249/~sJOYSTICK SETTINGS",
    .DAT_004b522c = "/MONDOTEXT_H_0250/~sMOUSE SETTINGS",
    .DAT_004b5250 = "/MONDOTEXT_H_0248/~sRestore Previous Settings",
    .DAT_004b5280 = "/MONDOTEXT_H_0532/Sensitivity Meter",
    .DAT_004b52a4 = "/MONDOTEXT_H_0286/~sMouse Enabled ",
    .DAT_004b52c8 = "/MONDOTEXT_H_0256/Numpad Enter",
    .DAT_004b52e8 = "/MONDOTEXT_H_0251/~sKEYBOARD SETTINGS",
    .DAT_004b5310 = "/MONDOTEXT_H_0291/~sShow Reserved Settings",
    .DAT_004b533c = "/MONDOTEXT_H_0303/~sModel Detail ",
    .DAT_004b5360 = "/MONDOTEXT_H_0300/~sLens Flare Enabled ",
    .DAT_004b5388 = "/MONDOTEXT_H_0301/~sSmoke And Dust Enabled ",
    .DAT_004b53b4 = "/MONDOTEXT_H_0297/~sReflections Enabled ",
    .DAT_004b53e0 = "  [X]  ",
    .DAT_004b53e8 = "/MONDOTEXT_H_0294/~sDynamic Lighting Enabled ",
    .DAT_004b5418 = "/MONDOTEXT_H_0292/~sVIDEO SETTINGS",
    .DAT_004b543c = "/MONDOTEXT_H_0313/2D/3D Relative Gain Adjustment",
    .DAT_004b5470 = "/MONDOTEXT_H_0312/~sDoppler Effects Enabled ",
    .DAT_004b54a0 = "/MONDOTEXT_H_0311/Music/Cutscene Volume",
    .DAT_004b54c8 = "/MONDOTEXT_H_0503/~sIn-Race Music Enabled ",
    .DAT_004b54f4 = "/MONDOTEXT_H_0310/Sound Effects Volume",
    .DAT_004b551c = "/MONDOTEXT_H_0502/~sIn-Race Voices Enabled ",
    .DAT_004b5548 = "/MONDOTEXT_H_0309/~sUse Hi-Res (22K) sounds ",
    .DAT_004b5578 = "/MONDOTEXT_H_0308/~sSound-System Enabled ",
    .DAT_004b55a4 = "/MONDOTEXT_H_0306/~s3D-Spatialized Sound Enabled ",
    .DAT_004b55d8 = "/MONDOTEXT_H_0517/~s3D-Spatialized Sound Enabled ",
    .DAT_004b560c = "/MONDOTEXT_H_0305/~sAUDIO SETTINGS",
    .DAT_004b5630 = "/MONDOTEXT_H_0252/~sReset Default Settings",
    .DAT_004b565c = "/MONDOTEXT_H_0321/~sPod Action Effects ",
    .DAT_004b5684 = "/MONDOTEXT_H_0320/~sTerrain Effects ",
    .DAT_004b56ac = "/MONDOTEXT_H_0319/~sDamage Effects ",
    .DAT_004b56d0 = "/MONDOTEXT_H_0318/~sCollision Effects ",
    .DAT_004b56f8 = "/MONDOTEXT_H_0317/~sAuto-Center Stiffness ",
    .DAT_004b5724 = "/MONDOTEXT_H_0323/~sEnable Engine Rumble ",
    .DAT_004b5750 = "/MONDOTEXT_H_0316/~sEnable Force Feedback ",
    .DAT_004b577c = "/MONDOTEXT_H_0322/~sEnable G-Forces ",
    .DAT_004b57a4 = "/MONDOTEXT_H_0315/~sOverall Force Strength ",
    .DAT_004b57d0 = "/MONDOTEXT_H_0518/~sOverall Force Strength ",
    .DAT_004b57fc = "/MONDOTEXT_H_0314/~sFORCE FEEDBACK SETTINGS",
    .DAT_004b5828 = "/MONDOTEXT_H_0338/~sCTRL-M         Toggle Mouse On/Off",
    .DAT_004b5860 = "/MONDOTEXT_H_0337/~sCTRL-J         Toggle Joystick On/Off",
    .DAT_004b589c = "/MONDOTEXT_H_0336/~sCTRL-F         Toggle Force Feedback On/Off",
    .DAT_004b58dc = "/MONDOTEXT_H_0335/~sF12            Save Screenshot",
    .DAT_004b5910 = "/MONDOTEXT_H_0333/~sF7             Enable Chat Prompt",
    .DAT_004b5948 = "/MONDOTEXT_H_0332/~sF6             Random Taunt and Send",
    .DAT_004b5984 = "/MONDOTEXT_H_0331/~sF5             Cyle Taunts and Send",
    .DAT_004b59bc = "/MONDOTEXT_H_0330/~sF4             Camera View 4",
    .DAT_004b59f0 = "/MONDOTEXT_H_0329/~sF3             Camera View 3",
    .DAT_004b5a24 = "/MONDOTEXT_H_0328/~sF2             Camera View 2",
    .DAT_004b5a58 = "/MONDOTEXT_H_0327/~sF1             Camera View 1",
    .DAT_004b5a8c = "/MONDOTEXT_H_0326/~sCAPSLOCK       Cycle Map Indicator",
    .DAT_004b5ac4 = "/MONDOTEXT_H_0522/Net play: Press CTRL-Q to quit race.",
    .DAT_004b5afc = "/MONDOTEXT_H_0325/~sRESERVED KEYS",
    .DAT_004b5b20 = "/MONDOTEXT_H_0324/~sBack to Keyboard Settings",
    .DAT_004b5b50 = "/MONDOTEXT_H_0342/~sSave",
    .DAT_004b5b6c = "/MONDOTEXT_H_0341/~sLoad",
    .DAT_004b5b88 = "/MONDOTEXT_H_0340/~sLOAD/SAVE SETTINGS",
    .DAT_004b5bb0 = "/MONDOTEXT_H_0339/~sRemove",
    .DAT_004b5bcc = "/MONDOTEXT_H_0347/~sCREATE RACER",
    .DAT_004b5bf0 = "/MONDOTEXT_H_0345/Current Player:  -none-",
    .DAT_004b5c1c = "/MONDOTEXT_H_0343/~sREMOVE RACER",
};
_Static_assert(sizeof(struct swr_own_swrControl_ffSpeedEffectDirty) == 0xe70, "swr_own_swrControl_ffSpeedEffectDirty size");
_Static_assert(offsetof(struct swr_own_swrControl_ffSpeedEffectDirty, swrControl_ffSpeedEffectDirty) == 0x0, "swrControl_ffSpeedEffectDirty");
#pragma pop_macro("swrControl_ffSpeedEffectDirty")

// 0x004d5e20, 0x10 bytes
#pragma push_macro("swrControl_bindingCounts")
#undef swrControl_bindingCounts
struct __attribute__((packed)) swr_own_swrControl_bindingCounts {
    int swrControl_bindingCounts[3];
    unsigned char DAT_004d5e2c[0x4];
} SWR_BLOCK(swr_own_swrControl_bindingCounts) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrControl_bindingCounts) == 0x10, "swr_own_swrControl_bindingCounts size");
_Static_assert(offsetof(struct swr_own_swrControl_bindingCounts, swrControl_bindingCounts) == 0x0, "swrControl_bindingCounts");
#pragma pop_macro("swrControl_bindingCounts")

// 0x004d5fb8, 0x8 bytes
#pragma push_macro("swrControl_acceptUpPrev")
#undef swrControl_acceptUpPrev
struct __attribute__((packed)) swr_own_swrControl_acceptUpPrev {
    int swrControl_acceptUpPrev;
    unsigned char DAT_004d5fbc[0x4];
} SWR_BLOCK(swr_own_swrControl_acceptUpPrev) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrControl_acceptUpPrev) == 0x8, "swr_own_swrControl_acceptUpPrev size");
_Static_assert(offsetof(struct swr_own_swrControl_acceptUpPrev, swrControl_acceptUpPrev) == 0x0, "swrControl_acceptUpPrev");
#pragma pop_macro("swrControl_acceptUpPrev")

// 0x004d5fc0, 0x310 bytes
#pragma push_macro("swrControl_bindingsJoystick")
#undef swrControl_bindingsJoystick
struct __attribute__((packed)) swr_own_swrControl_bindingsJoystick {
    swrControlBinding swrControl_bindingsJoystick[65];
    unsigned char DAT_004d62cc[0x4];
} SWR_BLOCK(swr_own_swrControl_bindingsJoystick) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrControl_bindingsJoystick) == 0x310, "swr_own_swrControl_bindingsJoystick size");
_Static_assert(offsetof(struct swr_own_swrControl_bindingsJoystick, swrControl_bindingsJoystick) == 0x0, "swrControl_bindingsJoystick");
#pragma pop_macro("swrControl_bindingsJoystick")

// 0x004d6308, 0x8 bytes
#pragma push_macro("swrControl_menuAcceptHeldPrev")
#undef swrControl_menuAcceptHeldPrev
struct __attribute__((packed)) swr_own_swrControl_menuAcceptHeldPrev {
    int swrControl_menuAcceptHeldPrev;
    unsigned char DAT_004d630c[0x4];
} SWR_BLOCK(swr_own_swrControl_menuAcceptHeldPrev) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrControl_menuAcceptHeldPrev) == 0x8, "swr_own_swrControl_menuAcceptHeldPrev size");
_Static_assert(offsetof(struct swr_own_swrControl_menuAcceptHeldPrev, swrControl_menuAcceptHeldPrev) == 0x0, "swrControl_menuAcceptHeldPrev");
#pragma pop_macro("swrControl_menuAcceptHeldPrev")

// 0x004d6510, 0x8 bytes
#pragma push_macro("swrControl_captureArmed")
#undef swrControl_captureArmed
struct __attribute__((packed)) swr_own_swrControl_captureArmed {
    int swrControl_captureArmed;
    unsigned char DAT_004d6514[0x4];
} SWR_BLOCK(swr_own_swrControl_captureArmed) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrControl_captureArmed) == 0x8, "swr_own_swrControl_captureArmed size");
_Static_assert(offsetof(struct swr_own_swrControl_captureArmed, swrControl_captureArmed) == 0x0, "swrControl_captureArmed");
#pragma pop_macro("swrControl_captureArmed")

// 0x004d6b58, 0x8 bytes
#pragma push_macro("swrControl_mouseSuppressed")
#undef swrControl_mouseSuppressed
struct __attribute__((packed)) swr_own_swrControl_mouseSuppressed {
    int swrControl_mouseSuppressed;
    unsigned char DAT_004d6b5c[0x4];
} SWR_BLOCK(swr_own_swrControl_mouseSuppressed) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrControl_mouseSuppressed) == 0x8, "swr_own_swrControl_mouseSuppressed size");
_Static_assert(offsetof(struct swr_own_swrControl_mouseSuppressed, swrControl_mouseSuppressed) == 0x0, "swrControl_mouseSuppressed");
#pragma pop_macro("swrControl_mouseSuppressed")

// 0x004d6c78, 0xe0 bytes
#pragma push_macro("swrControl_forceEffectValue")
#undef swrControl_forceEffectValue
#pragma push_macro("swrControl_forceEffectPlaying")
#undef swrControl_forceEffectPlaying
struct __attribute__((packed)) swr_own_swrControl_forceEffectValue {
    int swrControl_forceEffectValue[28];
    int swrControl_forceEffectPlaying[28];
} SWR_BLOCK(swr_own_swrControl_forceEffectValue) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrControl_forceEffectValue) == 0xe0, "swr_own_swrControl_forceEffectValue size");
_Static_assert(offsetof(struct swr_own_swrControl_forceEffectValue, swrControl_forceEffectValue) == 0x0, "swrControl_forceEffectValue");
_Static_assert(offsetof(struct swr_own_swrControl_forceEffectValue, swrControl_forceEffectPlaying) == 0x70, "swrControl_forceEffectPlaying");
#pragma pop_macro("swrControl_forceEffectPlaying")
#pragma pop_macro("swrControl_forceEffectValue")

// 0x004d6d58, 0x904 bytes
#pragma push_macro("swrControl_forceEffects")
#undef swrControl_forceEffects
struct __attribute__((packed)) swr_own_swrControl_forceEffects {
    cifr_EffectSet swrControl_forceEffects;
    unsigned char DAT_004d7658[0x4];
} SWR_BLOCK(swr_own_swrControl_forceEffects) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrControl_forceEffects) == 0x904, "swr_own_swrControl_forceEffects size");
_Static_assert(offsetof(struct swr_own_swrControl_forceEffects, swrControl_forceEffects) == 0x0, "swrControl_forceEffects");
#pragma pop_macro("swrControl_forceEffects")

// 0x004d7660, 0x110 bytes
#pragma push_macro("swrControl_ffGForceScale")
#undef swrControl_ffGForceScale
struct __attribute__((packed)) swr_own_swrControl_ffGForceScale {
    float swrControl_ffGForceScale;
    unsigned char DAT_004d7664[0x10c];
} SWR_BLOCK(swr_own_swrControl_ffGForceScale) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrControl_ffGForceScale) == 0x110, "swr_own_swrControl_ffGForceScale size");
_Static_assert(offsetof(struct swr_own_swrControl_ffGForceScale, swrControl_ffGForceScale) == 0x0, "swrControl_ffGForceScale");
#pragma pop_macro("swrControl_ffGForceScale")

// 0x004d7770, 0x10 bytes
#pragma push_macro("swrControl_ffRestSpeedRatio")
#undef swrControl_ffRestSpeedRatio
struct __attribute__((packed)) swr_own_swrControl_ffRestSpeedRatio {
    float swrControl_ffRestSpeedRatio;
    unsigned char DAT_004d7774[0xc];
} SWR_BLOCK(swr_own_swrControl_ffRestSpeedRatio) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrControl_ffRestSpeedRatio) == 0x10, "swr_own_swrControl_ffRestSpeedRatio size");
_Static_assert(offsetof(struct swr_own_swrControl_ffRestSpeedRatio, swrControl_ffRestSpeedRatio) == 0x0, "swrControl_ffRestSpeedRatio");
#pragma pop_macro("swrControl_ffRestSpeedRatio")

// 0x004d7780, 0x118 bytes
#pragma push_macro("swrControl_ffPrevSpeedRatio")
#undef swrControl_ffPrevSpeedRatio
struct __attribute__((packed)) swr_own_swrControl_ffPrevSpeedRatio {
    float swrControl_ffPrevSpeedRatio;
    unsigned char DAT_004d7784[0x114];
} SWR_BLOCK(swr_own_swrControl_ffPrevSpeedRatio) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrControl_ffPrevSpeedRatio) == 0x118, "swr_own_swrControl_ffPrevSpeedRatio size");
_Static_assert(offsetof(struct swr_own_swrControl_ffPrevSpeedRatio, swrControl_ffPrevSpeedRatio) == 0x0, "swrControl_ffPrevSpeedRatio");
#pragma pop_macro("swrControl_ffPrevSpeedRatio")

// 0x004d78c8, 0x8 bytes
#pragma push_macro("swrControl_ffBoostActive")
#undef swrControl_ffBoostActive
struct __attribute__((packed)) swr_own_swrControl_ffBoostActive {
    int swrControl_ffBoostActive;
    unsigned char DAT_004d78cc[0x4];
} SWR_BLOCK(swr_own_swrControl_ffBoostActive) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrControl_ffBoostActive) == 0x8, "swr_own_swrControl_ffBoostActive size");
_Static_assert(offsetof(struct swr_own_swrControl_ffBoostActive, swrControl_ffBoostActive) == 0x0, "swrControl_ffBoostActive");
#pragma pop_macro("swrControl_ffBoostActive")

// 0x00ec87c0, 0x48 bytes
#pragma push_macro("swrControl_joystickAxes")
#undef swrControl_joystickAxes
#pragma push_macro("swrControl_mouseAxes")
#undef swrControl_mouseAxes
#pragma push_macro("swrControl_keyboardAxes")
#undef swrControl_keyboardAxes
struct __attribute__((packed)) swr_own_swrControl_joystickAxes {
    float swrControl_joystickAxes[6];
    float swrControl_mouseAxes[3];
    unsigned char DAT_00ec87e4[0xc];
    float swrControl_keyboardAxes[3];
    unsigned char DAT_00ec87fc[0xc];
} SWR_BLOCK(swr_own_swrControl_joystickAxes) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrControl_joystickAxes) == 0x48, "swr_own_swrControl_joystickAxes size");
_Static_assert(offsetof(struct swr_own_swrControl_joystickAxes, swrControl_joystickAxes) == 0x0, "swrControl_joystickAxes");
_Static_assert(offsetof(struct swr_own_swrControl_joystickAxes, swrControl_mouseAxes) == 0x18, "swrControl_mouseAxes");
_Static_assert(offsetof(struct swr_own_swrControl_joystickAxes, swrControl_keyboardAxes) == 0x30, "swrControl_keyboardAxes");
#pragma pop_macro("swrControl_keyboardAxes")
#pragma pop_macro("swrControl_mouseAxes")
#pragma pop_macro("swrControl_joystickAxes")

// 0x00ec8808, 0x8 bytes
#pragma push_macro("swrControl_mouseAxisMask")
#undef swrControl_mouseAxisMask
struct __attribute__((packed)) swr_own_swrControl_mouseAxisMask {
    unsigned int swrControl_mouseAxisMask;
    unsigned char DAT_00ec880c[0x4];
} SWR_BLOCK(swr_own_swrControl_mouseAxisMask) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrControl_mouseAxisMask) == 0x8, "swr_own_swrControl_mouseAxisMask size");
_Static_assert(offsetof(struct swr_own_swrControl_mouseAxisMask, swrControl_mouseAxisMask) == 0x0, "swrControl_mouseAxisMask");
#pragma pop_macro("swrControl_mouseAxisMask")

// 0x00ec8880, 0x20 bytes
#pragma push_macro("swrControl_joystickFlipAxis")
#undef swrControl_joystickFlipAxis
struct __attribute__((packed)) swr_own_swrControl_joystickFlipAxis {
    int swrControl_joystickFlipAxis[6];
    unsigned char DAT_00ec8898[0x8];
} SWR_BLOCK(swr_own_swrControl_joystickFlipAxis) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrControl_joystickFlipAxis) == 0x20, "swr_own_swrControl_joystickFlipAxis size");
_Static_assert(offsetof(struct swr_own_swrControl_joystickFlipAxis, swrControl_joystickFlipAxis) == 0x0, "swrControl_joystickFlipAxis");
#pragma pop_macro("swrControl_joystickFlipAxis")

// 0x00ec88a0, 0x40 bytes
#pragma push_macro("swrControl_viewHoldTime")
#undef swrControl_viewHoldTime
#pragma push_macro("swrControl_thrustHoldTime")
#undef swrControl_thrustHoldTime
#pragma push_macro("swrControl_boostHoldTime")
#undef swrControl_boostHoldTime
#pragma push_macro("swrControl_repairHoldTime")
#undef swrControl_repairHoldTime
struct __attribute__((packed)) swr_own_swrControl_viewHoldTime {
    float swrControl_viewHoldTime;
    unsigned char DAT_00ec88a4[0x8];
    float swrControl_thrustHoldTime;
    float swrControl_boostHoldTime;
    unsigned char DAT_00ec88b4[0x10];
    float swrControl_repairHoldTime;
    unsigned char DAT_00ec88c8[0x18];
} SWR_BLOCK(swr_own_swrControl_viewHoldTime) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrControl_viewHoldTime) == 0x40, "swr_own_swrControl_viewHoldTime size");
_Static_assert(offsetof(struct swr_own_swrControl_viewHoldTime, swrControl_viewHoldTime) == 0x0, "swrControl_viewHoldTime");
_Static_assert(offsetof(struct swr_own_swrControl_viewHoldTime, swrControl_thrustHoldTime) == 0xc, "swrControl_thrustHoldTime");
_Static_assert(offsetof(struct swr_own_swrControl_viewHoldTime, swrControl_boostHoldTime) == 0x10, "swrControl_boostHoldTime");
_Static_assert(offsetof(struct swr_own_swrControl_viewHoldTime, swrControl_repairHoldTime) == 0x24, "swrControl_repairHoldTime");
#pragma pop_macro("swrControl_repairHoldTime")
#pragma pop_macro("swrControl_boostHoldTime")
#pragma pop_macro("swrControl_thrustHoldTime")
#pragma pop_macro("swrControl_viewHoldTime")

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
    (void*)((unsigned char*)&swr_own_swrControl_forceEffectsDeviceType + 0x154) /* "GForce" */,
    (void*)((unsigned char*)&swr_own_swrControl_forceEffectsDeviceType + 0x144) /* "EnginePullLeft" */,
    (void*)((unsigned char*)&swr_own_swrControl_forceEffectsDeviceType + 0x134) /* "HeavySlideSlip" */,
    (void*)((unsigned char*)&swr_own_swrControl_forceEffectsDeviceType + 0x12c) /* "PitBob" */,
    (void*)((unsigned char*)&swr_own_swrControl_forceEffectsDeviceType + 0x11c) /* "Acceleration3" */,
    (void*)((unsigned char*)&swr_own_swrControl_forceEffectsDeviceType + 0x11c) /* "Acceleration3" */,
    (void*)((unsigned char*)&swr_own_swrControl_forceEffectsDeviceType + 0x110) /* "TurboStart" */,
    (void*)((unsigned char*)&swr_own_swrControl_forceEffectsDeviceType + 0x104) /* "StartBoost" */,
    (void*)((unsigned char*)&swr_own_swrControl_forceEffectsDeviceType + 0xf8) /* "EndBoost" */,
    (void*)((unsigned char*)&swr_own_swrControl_forceEffectsDeviceType + 0xec) /* "SwampMuck" */,
    (void*)((unsigned char*)&swr_own_swrControl_forceEffectsDeviceType + 0xe0) /* "RollLeft" */,
    (void*)((unsigned char*)&swr_own_swrControl_forceEffectsDeviceType + 0xd8) /* "Repair" */,
    (void*)((unsigned char*)&swr_own_swrControl_forceEffectsDeviceType + 0xcc) /* "IceSlide" */,
    (void*)((unsigned char*)&swr_own_swrControl_forceEffectsDeviceType + 0xc0) /* "AirSlide" */,
    (void*)((unsigned char*)&swr_own_swrControl_forceEffectsDeviceType + 0xb0) /* "SecondaryWeapon" */,
    (void*)((unsigned char*)&swr_own_swrControl_forceEffectsDeviceType + 0xa4) /* "ActivateTow" */,
    (void*)((unsigned char*)&swr_own_swrControl_forceEffectsDeviceType + 0x98) /* "ReleaseTow" */,
    (void*)((unsigned char*)&swr_own_swrControl_forceEffectsDeviceType + 0x8c) /* "AutoCenter" */,
    (void*)((unsigned char*)&swr_own_swrControl_forceEffectsDeviceType + 0x80) /* "EnemyFire2" */,
    (void*)((unsigned char*)&swr_own_swrControl_forceEffectsDeviceType + 0x74) /* "HardLanding" */,
    (void*)((unsigned char*)&swr_own_swrControl_forceEffectsDeviceType + 0x64) /* "ObjCollision" */,
    (void*)((unsigned char*)&swr_own_swrControl_forceEffectsDeviceType + 0x50) /* "EngineBlowOutLeft" */,
    (void*)((unsigned char*)&swr_own_swrControl_forceEffectsDeviceType + 0x44) /* "Crashing" */,
    (void*)((unsigned char*)&swr_own_swrControl_forceEffectsDeviceType + 0x34) /* "EngineRumble" */,
    (void*)((unsigned char*)&swr_own_swrControl_forceEffectsDeviceType + 0x2c) /* "PodWake" */,
    (void*)((unsigned char*)&swr_own_swrControl_forceEffectsDeviceType + 0x20) /* "Shockwave" */,
    (void*)((unsigned char*)&swr_own_swrControl_forceEffectsDeviceType + 0x10) /* "EngineFireLeft" */,
    (void*)((unsigned char*)&swr_own_swrControl_forceEffectsDeviceType + 0x4) /* "Exploding" */,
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
