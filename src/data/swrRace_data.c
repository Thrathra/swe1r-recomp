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

// 0x004adf70, 0x10 bytes
#pragma push_macro("swrRace_minDeltaTimeSecs")
#undef swrRace_minDeltaTimeSecs
struct __attribute__((packed)) swr_own_swrRace_minDeltaTimeSecs {
    double swrRace_minDeltaTimeSecs;
    unsigned int DAT_004adf78[2];
} SWR_BLOCK(swr_own_swrRace_minDeltaTimeSecs) __attribute__((aligned(16))) = {
    .DAT_004adf78 = {0x20000000, 0x3fb11111},
};
_Static_assert(sizeof(struct swr_own_swrRace_minDeltaTimeSecs) == 0x10, "swr_own_swrRace_minDeltaTimeSecs size");
_Static_assert(offsetof(struct swr_own_swrRace_minDeltaTimeSecs, swrRace_minDeltaTimeSecs) == 0x0, "swrRace_minDeltaTimeSecs");
#pragma pop_macro("swrRace_minDeltaTimeSecs")

// 0x004adf88, 0x160 bytes
#pragma push_macro("swrRace_maxDeltaTimeSecs")
#undef swrRace_maxDeltaTimeSecs
struct __attribute__((packed)) swr_own_swrRace_maxDeltaTimeSecs {
    double swrRace_maxDeltaTimeSecs;
    unsigned int DAT_004adf90;
    char DAT_004adf94[8];
    unsigned int DAT_004adf9c;
    float DAT_004adfa0;
    unsigned char DAT_004adfa4[4];
    float DAT_004adfa8;
    unsigned char DAT_004adfac[4];
    unsigned int DAT_004adfb0;
    char DAT_004adfb4[8];
    float DAT_004adfbc;
    unsigned char DAT_004adfc0[8];
    float DAT_004adfc8[4];
    unsigned int DAT_004adfd8[4];
    unsigned char DAT_004adfe8[4];
    float DAT_004adfec;
    unsigned int DAT_004adff0[2];
    float DAT_004adff8[4];
    unsigned char DAT_004ae008[4];
    float DAT_004ae00c[3];
    unsigned char DAT_004ae018[4];
    float DAT_004ae01c[3];
    unsigned int DAT_004ae028[4];
    float DAT_004ae038[3];
    unsigned char DAT_004ae044[4];
    unsigned int DAT_004ae048;
    float DAT_004ae04c;
    unsigned int DAT_004ae050;
    float DAT_004ae054[2];
    unsigned char DAT_004ae05c[8];
    unsigned int DAT_004ae064;
    float DAT_004ae068;
    unsigned char DAT_004ae06c[8];
    float DAT_004ae074[3];
    unsigned char DAT_004ae080[4];
    unsigned int DAT_004ae084;
    float DAT_004ae088[8];
    unsigned int DAT_004ae0a8[4];
    float DAT_004ae0b8[2];
    unsigned char DAT_004ae0c0[12];
    float DAT_004ae0cc[2];
    unsigned char DAT_004ae0d4[4];
    unsigned int DAT_004ae0d8[4];
} SWR_BLOCK(swr_own_swrRace_maxDeltaTimeSecs) __attribute__((aligned(16))) = {
    .swrRace_maxDeltaTimeSecs = 0.10000000149011612,
    .DAT_004adf90 = 0xe0000000,
    .DAT_004adf94 = "Mb`\?",
    .DAT_004adf9c = 0x42055556,
    .DAT_004adfa0 = 1.0f,
    .DAT_004adfa8 = 1.0f,
    .DAT_004adfb0 = 0xd2f1a9fc,
    .DAT_004adfb4 = "MbP\?",
    .DAT_004adfbc = 0.0001f,
    .DAT_004adfc8 = {0.001f, -1.0f, 0.95f, -0.95f},
    .DAT_004adfd8 = {0xeb1c432d, 0x3f1a36e2, 0xeb1c432d, 0xbf1a36e2},
    .DAT_004adfec = 1.0f,
    .DAT_004adff0 = {0x88e368f1, 0x3ee4f8b5},
    .DAT_004adff8 = {0.00001f, -0.00001f, 2.0f, 0.5f},
    .DAT_004ae00c = {1.0f, 360.0f, 0.015625f},
    .DAT_004ae01c = {1.0f, 0.1f, 0.125f},
    .DAT_004ae028 = {0x9999999a, 0x3fb99999, 0x9999999a, 0x3fd99999},
    .DAT_004ae038 = {0.25f, 0.75f, -0.25f},
    .DAT_004ae048 = 0x33333333,
    .DAT_004ae04c = 1.775f,
    .DAT_004ae050 = 0x7ae147ae,
    .DAT_004ae054 = {1.8725f, -0.75f},
    .DAT_004ae064 = 0xc0590000,
    .DAT_004ae068 = 64.0f,
    .DAT_004ae074 = {-1.75f, 20.0f, 100000000.0f},
    .DAT_004ae084 = 0x385a740e,
    .DAT_004ae088 = {-1.0f, 45.0f, 1.0f, 0.01f, 3.0f, 0.5f, 2.0f, -2.0f},
    .DAT_004ae0a8 = {0x9999999a, 0x3f699999, 0x11111111, 0x3f711111},
    .DAT_004ae0b8 = {1.5f, 0.4f},
    .DAT_004ae0cc = {7.5f, 120.0f},
    .DAT_004ae0d8 = {0xd8f1eee0, 0x11cff634, 0xa0000087, 0x8b915d24},
};
_Static_assert(sizeof(struct swr_own_swrRace_maxDeltaTimeSecs) == 0x160, "swr_own_swrRace_maxDeltaTimeSecs size");
_Static_assert(offsetof(struct swr_own_swrRace_maxDeltaTimeSecs, swrRace_maxDeltaTimeSecs) == 0x0, "swrRace_maxDeltaTimeSecs");
#pragma pop_macro("swrRace_maxDeltaTimeSecs")

// 0x004b6c90, 0x80 bytes
#pragma push_macro("swrRace_profileLoaded")
#undef swrRace_profileLoaded
struct __attribute__((packed)) swr_own_swrRace_profileLoaded {
    int swrRace_profileLoaded;
    char DAT_004b6c94[36];
    char DAT_004b6cb8[68];
    unsigned int DAT_004b6cfc;
    char DAT_004b6d00[12];
    unsigned char DAT_004b6d0c[4];
} SWR_BLOCK(swr_own_swrRace_profileLoaded) __attribute__((aligned(16))) = {
    .swrRace_profileLoaded = -1,
    .DAT_004b6c94 = "elfSaveLoad_SaveThisGameStruct()",
    .DAT_004b6cb8 = "D:\\devel.QA5\\pc_gnome\\SpecPlat\\rdroid_gnome\\Source\\elfSaveLoad.c",
    .DAT_004b6cfc = 0x00006277,
    .DAT_004b6d00 = "tgfd.dat",
};
_Static_assert(sizeof(struct swr_own_swrRace_profileLoaded) == 0x80, "swr_own_swrRace_profileLoaded size");
_Static_assert(offsetof(struct swr_own_swrRace_profileLoaded, swrRace_profileLoaded) == 0x0, "swrRace_profileLoaded");
#pragma pop_macro("swrRace_profileLoaded")

// 0x004c00b8, 0x8 bytes
#pragma push_macro("swrRace_vehicleSelectPodScale")
#undef swrRace_vehicleSelectPodScale
struct __attribute__((packed)) swr_own_swrRace_vehicleSelectPodScale {
    float swrRace_vehicleSelectPodScale;
    unsigned int DAT_004c00bc;
} SWR_BLOCK(swr_own_swrRace_vehicleSelectPodScale) __attribute__((aligned(16))) = {
    .swrRace_vehicleSelectPodScale = 0.1f,
    .DAT_004c00bc = 0x00000001,
};
_Static_assert(sizeof(struct swr_own_swrRace_vehicleSelectPodScale) == 0x8, "swr_own_swrRace_vehicleSelectPodScale size");
_Static_assert(offsetof(struct swr_own_swrRace_vehicleSelectPodScale, swrRace_vehicleSelectPodScale) == 0x0, "swrRace_vehicleSelectPodScale");
#pragma pop_macro("swrRace_vehicleSelectPodScale")

// 0x004c00c0, 0x144 bytes
#pragma push_macro("swrRace_vehicleSelectShowStats")
#undef swrRace_vehicleSelectShowStats
struct __attribute__((packed)) swr_own_swrRace_vehicleSelectShowStats {
    int swrRace_vehicleSelectShowStats;
    unsigned char DAT_004c00c4[4];
    unsigned int DAT_004c00c8[60];
    float DAT_004c01b8;
    unsigned int DAT_004c01bc[18];
} SWR_BLOCK(swr_own_swrRace_vehicleSelectShowStats) __attribute__((aligned(16))) = {
    .swrRace_vehicleSelectShowStats = 1,
    .DAT_004c00c8 = {
        0x01011100, 0x09020211, 0x0d030203, 0x02160602, 0x13021f16, 0x2f010227, 0x02351202,
        0x0b023c04, 0x51020241, 0x035b0502, 0x0003040e, 0x56080312, 0x05050d04, 0x00060613,
        0x080b0707, 0x09090108, 0x080a0a00, 0x0c0d0b0b, 0x0d66140d, 0x010e0e04, 0x10140f0f,
        0x12110610, 0x01131301, 0x15001414, 0x17171116, 0x1618180e, 0x1a0b1919, 0x1b1b081a,
        0x071c1c13, 0x1e041d1d, 0x2020041f, 0x04212111, 0x23162222, 0x24240e23, 0x0525250b,
        0x28072726, 0x28450027, 0x01292904, 0x2b042a2a, 0x2c2c002b, 0x132d2d12, 0x30002f2e,
        0x31310630, 0x0b323204, 0x34123333, 0x36361335, 0x04373711, 0x39133838, 0x3a3a0239,
        0x173c3b07, 0x3e083d3d, 0x3f3f0b3e, 0x04414004, 0x600e4142, 0x43430142, 0x0d45440e,
        0x47064646, 0x48480447, 0x1349490d, 0x4b004a4a,
    },
    .DAT_004c01b8 = 53478700.0f,
    .DAT_004c01bc = {
        0x024d4d00, 0x4f144e4e, 0x5150124f, 0x18525218, 0x54145353, 0x56550d54, 0x0d57570d,
        0x59115858, 0x5b5a0459, 0x185c5c0b, 0x5e045d5d, 0x605f115e, 0x0661610d, 0x63016262,
        0x64640e63, 0x00666516, 0x680b6767, 0x00ffffff,
    },
};
_Static_assert(sizeof(struct swr_own_swrRace_vehicleSelectShowStats) == 0x144, "swr_own_swrRace_vehicleSelectShowStats size");
_Static_assert(offsetof(struct swr_own_swrRace_vehicleSelectShowStats, swrRace_vehicleSelectShowStats) == 0x0, "swrRace_vehicleSelectShowStats");
#pragma pop_macro("swrRace_vehicleSelectShowStats")

// 0x004c022c, 0x4 bytes
#pragma push_macro("swrRace_resultsPlaceP1")
#undef swrRace_resultsPlaceP1
struct __attribute__((packed)) swr_own_swrRace_resultsPlaceP1 {
    char swrRace_resultsPlaceP1;
    unsigned char DAT_004c022d[0x3];
} SWR_BLOCK(swr_own_swrRace_resultsPlaceP1) __attribute__((aligned(16))) = {
    .swrRace_resultsPlaceP1 = -1,
};
_Static_assert(sizeof(struct swr_own_swrRace_resultsPlaceP1) == 0x4, "swr_own_swrRace_resultsPlaceP1 size");
_Static_assert(offsetof(struct swr_own_swrRace_resultsPlaceP1, swrRace_resultsPlaceP1) == 0x0, "swrRace_resultsPlaceP1");
#pragma pop_macro("swrRace_resultsPlaceP1")

// 0x004c0230, 0x8 bytes
#pragma push_macro("swrRace_resultsPlaceP2")
#undef swrRace_resultsPlaceP2
struct __attribute__((packed)) swr_own_swrRace_resultsPlaceP2 {
    char swrRace_resultsPlaceP2;
    unsigned char DAT_004c0231[0x7];
} SWR_BLOCK(swr_own_swrRace_resultsPlaceP2) __attribute__((aligned(16))) = {
    .swrRace_resultsPlaceP2 = -1,
};
_Static_assert(sizeof(struct swr_own_swrRace_resultsPlaceP2) == 0x8, "swr_own_swrRace_resultsPlaceP2 size");
_Static_assert(offsetof(struct swr_own_swrRace_resultsPlaceP2, swrRace_resultsPlaceP2) == 0x0, "swrRace_resultsPlaceP2");
#pragma pop_macro("swrRace_resultsPlaceP2")

// 0x004c2590, 0x8 bytes
#pragma push_macro("swrRace_defaultGravityScale")
#undef swrRace_defaultGravityScale
struct __attribute__((packed)) swr_own_swrRace_defaultGravityScale {
    float swrRace_defaultGravityScale;
    unsigned char DAT_004c2594[0x4];
} SWR_BLOCK(swr_own_swrRace_defaultGravityScale) __attribute__((aligned(16))) = {
    .swrRace_defaultGravityScale = 32.0f,
};
_Static_assert(sizeof(struct swr_own_swrRace_defaultGravityScale) == 0x8, "swr_own_swrRace_defaultGravityScale size");
_Static_assert(offsetof(struct swr_own_swrRace_defaultGravityScale, swrRace_defaultGravityScale) == 0x0, "swrRace_defaultGravityScale");
#pragma pop_macro("swrRace_defaultGravityScale")

// 0x004c52a8, 0x1dcc bytes
#pragma push_macro("swrRace_engineUiHoldTimer")
#undef swrRace_engineUiHoldTimer
struct __attribute__((packed)) swr_own_swrRace_engineUiHoldTimer {
    float swrRace_engineUiHoldTimer[2];
    char DAT_004c52b0[16];
    char DAT_004c52c0[20];
    char DAT_004c52d4[12];
    char DAT_004c52e0[24];
    char DAT_004c52f8[28];
    char DAT_004c5314[20];
    char DAT_004c5328[12];
    char DAT_004c5334[20];
    char DAT_004c5348[32];
    char DAT_004c5368[16];
    char DAT_004c5378[16];
    char DAT_004c5388[16];
    char DAT_004c5398[28];
    char DAT_004c53b4[20];
    char DAT_004c53c8[28];
    char DAT_004c53e4[24];
    char DAT_004c53fc[32];
    char DAT_004c541c[24];
    char DAT_004c5434[28];
    char DAT_004c5450[28];
    char DAT_004c546c[16];
    char DAT_004c547c[24];
    char DAT_004c5494[20];
    char DAT_004c54a8[28];
    char DAT_004c54c4[16];
    char DAT_004c54d4[20];
    char DAT_004c54e8[16];
    char DAT_004c54f8[16];
    char DAT_004c5508[20];
    char DAT_004c551c[12];
    char DAT_004c5528[12];
    char DAT_004c5534[20];
    char DAT_004c5548[24];
    char DAT_004c5560[8];
    char DAT_004c5568[32];
    char DAT_004c5588[16];
    char DAT_004c5598[20];
    char DAT_004c55ac[16];
    char DAT_004c55bc[16];
    char DAT_004c55cc[32];
    char DAT_004c55ec[28];
    char DAT_004c5608[28];
    char DAT_004c5624[12];
    char DAT_004c5630[12];
    char DAT_004c563c[24];
    char DAT_004c5654[12];
    char DAT_004c5660[12];
    char DAT_004c566c[12];
    char DAT_004c5678[16];
    char DAT_004c5688[32];
    char DAT_004c56a8[8];
    char DAT_004c56b0[28];
    char DAT_004c56cc[16];
    char DAT_004c56dc[20];
    char DAT_004c56f0[16];
    char DAT_004c5700[12];
    char DAT_004c570c[48];
    char DAT_004c573c[8];
    char DAT_004c5744[12];
    char DAT_004c5750[12];
    char DAT_004c575c[12];
    char DAT_004c5768[12];
    char DAT_004c5774[16];
    char DAT_004c5784[28];
    char DAT_004c57a0[16];
    char DAT_004c57b0[16];
    char DAT_004c57c0[16];
    char DAT_004c57d0[16];
    char DAT_004c57e0[16];
    char DAT_004c57f0[12];
    char DAT_004c57fc[16];
    char DAT_004c580c[28];
    char DAT_004c5828[16];
    char DAT_004c5838[24];
    char DAT_004c5850[16];
    char DAT_004c5860[16];
    char DAT_004c5870[16];
    char DAT_004c5880[28];
    char DAT_004c589c[20];
    char DAT_004c58b0[32];
    char DAT_004c58d0[12];
    char DAT_004c58dc[32];
    char DAT_004c58fc[16];
    char DAT_004c590c[24];
    char DAT_004c5924[16];
    char DAT_004c5934[12];
    char DAT_004c5940[16];
    char DAT_004c5950[16];
    char DAT_004c5960[16];
    char DAT_004c5970[16];
    char DAT_004c5980[20];
    char DAT_004c5994[12];
    char DAT_004c59a0[20];
    char DAT_004c59b4[20];
    char DAT_004c59c8[20];
    char DAT_004c59dc[16];
    char DAT_004c59ec[16];
    char DAT_004c59fc[8];
    char DAT_004c5a04[16];
    char DAT_004c5a14[20];
    char DAT_004c5a28[12];
    char DAT_004c5a34[16];
    char DAT_004c5a44[12];
    char DAT_004c5a50[16];
    char DAT_004c5a60[16];
    char DAT_004c5a70[16];
    char DAT_004c5a80[16];
    char DAT_004c5a90[12];
    char DAT_004c5a9c[8];
    char DAT_004c5aa4[12];
    char DAT_004c5ab0[24];
    char DAT_004c5ac8[20];
    char DAT_004c5adc[16];
    char DAT_004c5aec[20];
    char DAT_004c5b00[16];
    char DAT_004c5b10[12];
    char DAT_004c5b1c[20];
    char DAT_004c5b30[28];
    char DAT_004c5b4c[12];
    char DAT_004c5b58[16];
    char DAT_004c5b68[16];
    char DAT_004c5b78[16];
    char DAT_004c5b88[16];
    char DAT_004c5b98[24];
    char DAT_004c5bb0[20];
    char DAT_004c5bc4[36];
    char DAT_004c5be8[16];
    char DAT_004c5bf8[12];
    char DAT_004c5c04[12];
    char DAT_004c5c10[20];
    char DAT_004c5c24[16];
    char DAT_004c5c34[24];
    char DAT_004c5c4c[12];
    char DAT_004c5c58[16];
    char DAT_004c5c68[16];
    char DAT_004c5c78[16];
    char DAT_004c5c88[16];
    char DAT_004c5c98[12];
    char DAT_004c5ca4[20];
    char DAT_004c5cb8[16];
    char DAT_004c5cc8[12];
    char DAT_004c5cd4[12];
    char DAT_004c5ce0[16];
    char DAT_004c5cf0[16];
    char DAT_004c5d00[16];
    char DAT_004c5d10[16];
    char DAT_004c5d20[16];
    char DAT_004c5d30[16];
    char DAT_004c5d40[12];
    char DAT_004c5d4c[20];
    char DAT_004c5d60[16];
    char DAT_004c5d70[12];
    char DAT_004c5d7c[28];
    char DAT_004c5d98[12];
    char DAT_004c5da4[24];
    char DAT_004c5dbc[16];
    char DAT_004c5dcc[32];
    char DAT_004c5dec[12];
    char DAT_004c5df8[28];
    char DAT_004c5e14[16];
    char DAT_004c5e24[36];
    char DAT_004c5e48[12];
    char DAT_004c5e54[36];
    char DAT_004c5e78[16];
    char DAT_004c5e88[36];
    char DAT_004c5eac[16];
    char DAT_004c5ebc[40];
    char DAT_004c5ee4[16];
    char DAT_004c5ef4[36];
    char DAT_004c5f18[16];
    char DAT_004c5f28[40];
    char DAT_004c5f50[16];
    char DAT_004c5f60[24];
    char DAT_004c5f78[12];
    char DAT_004c5f84[16];
    char DAT_004c5f94[20];
    char DAT_004c5fa8[12];
    char DAT_004c5fb4[32];
    char DAT_004c5fd4[16];
    char DAT_004c5fe4[32];
    char DAT_004c6004[12];
    char DAT_004c6010[28];
    char DAT_004c602c[8];
    char DAT_004c6034[24];
    char DAT_004c604c[16];
    char DAT_004c605c[20];
    char DAT_004c6070[12];
    char DAT_004c607c[20];
    char DAT_004c6090[16];
    char DAT_004c60a0[16];
    char DAT_004c60b0[16];
    char DAT_004c60c0[12];
    char DAT_004c60cc[24];
    char DAT_004c60e4[12];
    char DAT_004c60f0[28];
    char DAT_004c610c[12];
    char DAT_004c6118[24];
    char DAT_004c6130[12];
    char DAT_004c613c[24];
    char DAT_004c6154[16];
    char DAT_004c6164[20];
    char DAT_004c6178[12];
    char DAT_004c6184[32];
    char DAT_004c61a4[16];
    char DAT_004c61b4[28];
    char DAT_004c61d0[16];
    char DAT_004c61e0[16];
    char DAT_004c61f0[20];
    char DAT_004c6204[24];
    char DAT_004c621c[16];
    char DAT_004c622c[20];
    char DAT_004c6240[24];
    char DAT_004c6258[16];
    char DAT_004c6268[12];
    char DAT_004c6274[12];
    char DAT_004c6280[16];
    char DAT_004c6290[20];
    char DAT_004c62a4[16];
    char DAT_004c62b4[16];
    char DAT_004c62c4[16];
    char DAT_004c62d4[28];
    char DAT_004c62f0[16];
    char DAT_004c6300[28];
    char DAT_004c631c[12];
    char DAT_004c6328[28];
    char DAT_004c6344[16];
    char DAT_004c6354[16];
    char DAT_004c6364[16];
    char DAT_004c6374[12];
    char DAT_004c6380[16];
    char DAT_004c6390[16];
    char DAT_004c63a0[16];
    char DAT_004c63b0[12];
    char DAT_004c63bc[12];
    char DAT_004c63c8[16];
    char DAT_004c63d8[16];
    char DAT_004c63e8[12];
    char DAT_004c63f4[16];
    char DAT_004c6404[12];
    char DAT_004c6410[8];
    char DAT_004c6418[12];
    char DAT_004c6424[12];
    char DAT_004c6430[16];
    char DAT_004c6440[32];
    char DAT_004c6460[16];
    char DAT_004c6470[28];
    char DAT_004c648c[12];
    char DAT_004c6498[16];
    char DAT_004c64a8[20];
    char DAT_004c64bc[12];
    char DAT_004c64c8[40];
    char DAT_004c64f0[16];
    char DAT_004c6500[24];
    char DAT_004c6518[16];
    char DAT_004c6528[20];
    char DAT_004c653c[16];
    char DAT_004c654c[32];
    char DAT_004c656c[16];
    char DAT_004c657c[32];
    char DAT_004c659c[28];
    char DAT_004c65b8[24];
    unsigned int DAT_004c65d0[3];
    char DAT_004c65dc[24];
    char DAT_004c65f4[24];
    char DAT_004c660c[24];
    char DAT_004c6624[20];
    char DAT_004c6638[20];
    char DAT_004c664c[20];
    char DAT_004c6660[36];
    char DAT_004c6684[28];
    char DAT_004c66a0[32];
    char DAT_004c66c0[32];
    char DAT_004c66e0[24];
    char DAT_004c66f8[28];
    char DAT_004c6714[28];
    char DAT_004c6730[20];
    char DAT_004c6744[28];
    char DAT_004c6760[36];
    char DAT_004c6784[28];
    char DAT_004c67a0[32];
    char DAT_004c67c0[40];
    char DAT_004c67e8[28];
    char DAT_004c6804[28];
    char DAT_004c6820[28];
    char DAT_004c683c[24];
    char DAT_004c6854[28];
    char DAT_004c6870[24];
    char DAT_004c6888[32];
    char DAT_004c68a8[32];
    char DAT_004c68c8[20];
    char DAT_004c68dc[24];
    char DAT_004c68f4[24];
    char DAT_004c690c[24];
    char DAT_004c6924[32];
    char DAT_004c6944[12];
    char DAT_004c6950[16];
    char DAT_004c6960[32];
    char DAT_004c6980[12];
    char DAT_004c698c[24];
    char DAT_004c69a4[16];
    char DAT_004c69b4[16];
    char DAT_004c69c4[16];
    char DAT_004c69d4[20];
    char DAT_004c69e8[24];
    char DAT_004c6a00[16];
    char DAT_004c6a10[28];
    char DAT_004c6a2c[12];
    char DAT_004c6a38[20];
    char DAT_004c6a4c[20];
    char DAT_004c6a60[16];
    char DAT_004c6a70[16];
    char DAT_004c6a80[16];
    char DAT_004c6a90[16];
    char DAT_004c6aa0[16];
    char DAT_004c6ab0[20];
    char DAT_004c6ac4[16];
    char DAT_004c6ad4[12];
    char DAT_004c6ae0[32];
    char DAT_004c6b00[16];
    char DAT_004c6b10[20];
    char DAT_004c6b24[12];
    char DAT_004c6b30[12];
    char DAT_004c6b3c[12];
    char DAT_004c6b48[32];
    char DAT_004c6b68[16];
    char DAT_004c6b78[12];
    char DAT_004c6b84[12];
    char DAT_004c6b90[16];
    char DAT_004c6ba0[16];
    char DAT_004c6bb0[16];
    char DAT_004c6bc0[16];
    char DAT_004c6bd0[20];
    char DAT_004c6be4[16];
    char DAT_004c6bf4[12];
    char DAT_004c6c00[28];
    char DAT_004c6c1c[20];
    char DAT_004c6c30[16];
    char DAT_004c6c40[24];
    char DAT_004c6c58[24];
    char DAT_004c6c70[16];
    char DAT_004c6c80[20];
    char DAT_004c6c94[12];
    char DAT_004c6ca0[20];
    char DAT_004c6cb4[16];
    char DAT_004c6cc4[16];
    char DAT_004c6cd4[12];
    char DAT_004c6ce0[16];
    char DAT_004c6cf0[16];
    char DAT_004c6d00[12];
    char DAT_004c6d0c[12];
    char DAT_004c6d18[16];
    char DAT_004c6d28[12];
    char DAT_004c6d34[16];
    char DAT_004c6d44[12];
    char DAT_004c6d50[24];
    char DAT_004c6d68[8];
    char DAT_004c6d70[12];
    char DAT_004c6d7c[32];
    char DAT_004c6d9c[40];
    char DAT_004c6dc4[8];
    char DAT_004c6dcc[8];
    char DAT_004c6dd4[8];
    char DAT_004c6ddc[8];
    char DAT_004c6de4[24];
    char DAT_004c6dfc[12];
    char DAT_004c6e08[8];
    char DAT_004c6e10[24];
    char DAT_004c6e28[24];
    char DAT_004c6e40[16];
    char DAT_004c6e50[8];
    char DAT_004c6e58[28];
    char DAT_004c6e74[36];
    char DAT_004c6e98[32];
    char DAT_004c6eb8[32];
    char DAT_004c6ed8[8];
    char DAT_004c6ee0[12];
    char DAT_004c6eec[28];
    char DAT_004c6f08[28];
    char DAT_004c6f24[28];
    unsigned int DAT_004c6f40[9];
    char DAT_004c6f64[32];
    char DAT_004c6f84[36];
    char DAT_004c6fa8[12];
    char DAT_004c6fb4[24];
    char DAT_004c6fcc[24];
    char DAT_004c6fe4[24];
    char DAT_004c6ffc[24];
    char DAT_004c7014[28];
    char DAT_004c7030[8];
    char DAT_004c7038[24];
    char DAT_004c7050[12];
    char DAT_004c705c[24];
} SWR_BLOCK(swr_own_swrRace_engineUiHoldTimer) __attribute__((aligned(16))) = {
    .swrRace_engineUiHoldTimer = {1.0f, 1.0f},
    .DAT_004c52b0 = "George Lucas",
    .DAT_004c52c0 = "Very Special Thanks",
    .DAT_004c52d4 = "Zypriane",
    .DAT_004c52e0 = "Zimbo the Magnificent",
    .DAT_004c52f8 = "Yoko Ballard and Ian Berry",
    .DAT_004c5314 = "Tom and Ana Blattel",
    .DAT_004c5328 = "Tiffany D. ",
    .DAT_004c5334 = "The New Zoo Review ",
    .DAT_004c5348 = "Ted Bahora and Stevie the Cat",
    .DAT_004c5368 = "Susan Graham",
    .DAT_004c5378 = "Suneil Mishra",
    .DAT_004c5388 = "Stephanie Post",
    .DAT_004c5398 = "Stephanie and Marissa Colon",
    .DAT_004c53b4 = "Stephanie Simborg",
    .DAT_004c53c8 = "Stacey and Natalie Knoles ",
    .DAT_004c53e4 = "Sam and Sandra Payne",
    .DAT_004c53fc = "S.K.E. Happy Mother's Day Mom",
    .DAT_004c541c = "[Ray West, Mike Ebert]",
    .DAT_004c5434 = "Big Ape Productions Inc.",
    .DAT_004c5450 = "Rachel and Daniel Shalev",
    .DAT_004c546c = "Princess Zelda",
    .DAT_004c547c = "and the snack machine",
    .DAT_004c5494 = "Mom, Dad, Curtis,",
    .DAT_004c54a8 = "Mimi, Teto and Jeff White",
    .DAT_004c54c4 = "Michelle Totten",
    .DAT_004c54d4 = "Melanie and Emma",
    .DAT_004c54e8 = "Lois Johnson",
    .DAT_004c54f8 = "Lindsey Hurley",
    .DAT_004c5508 = "Kristin Bauersfeld",
    .DAT_004c551c = "Ken Lobb",
    .DAT_004c5528 = "Kelly G.",
    .DAT_004c5534 = "Katharine Larson",
    .DAT_004c5548 = "Karla [with a K] Moran",
    .DAT_004c5560 = "Judy",
    .DAT_004c5568 = "Jon Stone. Rod Ninov. Nique.",
    .DAT_004c5588 = "Joe D. Young",
    .DAT_004c5598 = "Jessica Rebekah Sci",
    .DAT_004c55ac = "Jeanine Anton",
    .DAT_004c55bc = "Indica the Cat",
    .DAT_004c55cc = "Good ol' Chuck [cat] 1976-1995",
    .DAT_004c55ec = "George and Norman Stephens",
    .DAT_004c5608 = "Far's Water and Solutions",
    .DAT_004c5624 = "Factor 5",
    .DAT_004c5630 = "Eric Bush",
    .DAT_004c563c = "Eiran, Roni, and Ori",
    .DAT_004c5654 = "Donald Ago",
    .DAT_004c5660 = "Don James",
    .DAT_004c566c = "Dawn Young",
    .DAT_004c5678 = "Dawn and Cole",
    .DAT_004c5688 = "Buster-Boo and LittleSweetOne",
    .DAT_004c56a8 = "Brak",
    .DAT_004c56b0 = "Arcanine, Exile and Blitz",
    .DAT_004c56cc = "Andrea Villegas",
    .DAT_004c56dc = "Abacus and Tangent",
    .DAT_004c56f0 = "Special Thanks",
    .DAT_004c5700 = "Tim Schafer",
    .DAT_004c570c = "Never actively tried to sabotage the project",
    .DAT_004c573c = "Kinetix",
    .DAT_004c5744 = "Thanks to",
    .DAT_004c5750 = "Nelson Hall",
    .DAT_004c575c = "John Knoll",
    .DAT_004c5768 = "Fay David",
    .DAT_004c5774 = "Christine Owens",
    .DAT_004c5784 = "Industrial Light and Magic ",
    .DAT_004c57a0 = "Athena Portillo",
    .DAT_004c57b0 = "Chris Gollaher",
    .DAT_004c57c0 = "Stacy Mollema",
    .DAT_004c57d0 = "Lucas Licensing",
    .DAT_004c57e0 = "Tom McCarthy",
    .DAT_004c57f0 = "Controller",
    .DAT_004c57fc = "Edie Dykstra",
    .DAT_004c580c = "Director of Human Resources",
    .DAT_004c5828 = "Malcolm Johnson",
    .DAT_004c5838 = "Director of Technology",
    .DAT_004c5850 = "Karen Chelini",
    .DAT_004c5860 = "Director of Art",
    .DAT_004c5870 = "Simon Jeffery",
    .DAT_004c5880 = "Director of International",
    .DAT_004c589c = "Jeremy R. Salesin",
    .DAT_004c58b0 = "Director of Business Affairs",
    .DAT_004c58d0 = "Mary Bihr",
    .DAT_004c58dc = "Director of Sales and Marketing",
    .DAT_004c58fc = "Steve Dauterman",
    .DAT_004c590c = "Director of Development",
    .DAT_004c5924 = "Jack Sorensen",
    .DAT_004c5934 = "President",
    .DAT_004c5940 = "Diana Banuelos",
    .DAT_004c5950 = "Christine Price",
    .DAT_004c5960 = "Gemma Baiocchi",
    .DAT_004c5970 = "John Benassini",
    .DAT_004c5980 = "Richard Quinones",
    .DAT_004c5994 = "Heidi Hess",
    .DAT_004c59a0 = "Michelle Lessley",
    .DAT_004c59b4 = "Kathleen Gallagher",
    .DAT_004c59c8 = "Debbie Epidendio",
    .DAT_004c59dc = "Annie Loughran",
    .DAT_004c59ec = "Laurie Baggs",
    .DAT_004c59fc = "Dan Tye",
    .DAT_004c5a04 = "Sharon Lengele",
    .DAT_004c5a14 = "Cynthia Rodriguez",
    .DAT_004c5a28 = "Matt Urban",
    .DAT_004c5a34 = "Robin Visaya",
    .DAT_004c5a44 = "Greg Robles",
    .DAT_004c5a50 = "Mary Beth Ratto",
    .DAT_004c5a60 = "Teena Gaulke",
    .DAT_004c5a70 = "Neena Bonetti",
    .DAT_004c5a80 = "Melissa Galicia",
    .DAT_004c5a90 = "Dan Nystrom",
    .DAT_004c5a9c = "Finance",
    .DAT_004c5aa4 = "Anne Barker",
    .DAT_004c5ab0 = "Jannett Shirley-Paul",
    .DAT_004c5ac8 = "Matthew Fillbrandt",
    .DAT_004c5adc = "Jocelyn Lamm",
    .DAT_004c5aec = "Business Affairs",
    .DAT_004c5b00 = "Chris Howard",
    .DAT_004c5b10 = "Chris Brody",
    .DAT_004c5b1c = "Gabriel MacDonald",
    .DAT_004c5b30 = "Deathstar Shipping Services",
    .DAT_004c5b4c = "Lisa Swart",
    .DAT_004c5b58 = "John Knowles",
    .DAT_004c5b68 = "Sandi Manesis",
    .DAT_004c5b78 = "Denise Gollaher",
    .DAT_004c5b88 = "Sherri Bridge",
    .DAT_004c5b98 = "Facilities Department",
    .DAT_004c5bb0 = "Catherine Durand",
    .DAT_004c5bc4 = "Manager of Admin. and Facilities",
    .DAT_004c5be8 = "Ian Campbell",
    .DAT_004c5bf8 = "Jim Gordon",
    .DAT_004c5c04 = "Dick Blair",
    .DAT_004c5c10 = "I.S. Special Thanks",
    .DAT_004c5c24 = "Tabitha Tosti",
    .DAT_004c5c34 = "Hint Line Supervisor",
    .DAT_004c5c4c = "Logan Parr",
    .DAT_004c5c58 = "Wesley Anderson",
    .DAT_004c5c68 = "Tony Burquez",
    .DAT_004c5c78 = "Steven Young",
    .DAT_004c5c88 = "Scott Taylor",
    .DAT_004c5c98 = "Paul Purdy",
    .DAT_004c5ca4 = "Matt Stasukevich",
    .DAT_004c5cb8 = "Larry Collins",
    .DAT_004c5cc8 = "Jay Geraci",
    .DAT_004c5cd4 = "Jason Smith",
    .DAT_004c5ce0 = "Jason Patnode",
    .DAT_004c5cf0 = "Eric Knudson",
    .DAT_004c5d00 = "David Leighton",
    .DAT_004c5d10 = "Brian Chumney",
    .DAT_004c5d20 = "Brian Carlson",
    .DAT_004c5d30 = "Brad Grantham",
    .DAT_004c5d40 = "Bob McGehee",
    .DAT_004c5d4c = "Alejandro Romero",
    .DAT_004c5d60 = "Product Support",
    .DAT_004c5d70 = "Dave Harris",
    .DAT_004c5d7c = "Product Support Supervisor",
    .DAT_004c5d98 = "Dan Gossett",
    .DAT_004c5da4 = "Product Support Manager",
    .DAT_004c5dbc = "Allison Purdy",
    .DAT_004c5dcc = "Art Department Administrator",
    .DAT_004c5dec = "Lisa Henley",
    .DAT_004c5df8 = "Art Department Coordinator",
    .DAT_004c5e14 = "Jessica Forys",
    .DAT_004c5e24 = "Art Department Technical Manager",
    .DAT_004c5e48 = "Lee Susen",
    .DAT_004c5e54 = "International Marketing Coordinator",
    .DAT_004c5e78 = "Aric Wilmunder",
    .DAT_004c5e88 = "International Development Manager",
    .DAT_004c5eac = "Gwen Musengwa",
    .DAT_004c5ebc = "International Development Specialist",
    .DAT_004c5ee4 = "Jennifer Bencal",
    .DAT_004c5ef4 = "International Production Assistant",
    .DAT_004c5f18 = "Adam Pasztory",
    .DAT_004c5f28 = "International Production Coordinator",
    .DAT_004c5f50 = "Carole Degoulet",
    .DAT_004c5f60 = "International Manager",
    .DAT_004c5f78 = "Zach Small",
    .DAT_004c5f84 = "Jason Deadrich",
    .DAT_004c5f94 = "Internet Marketing",
    .DAT_004c5fa8 = "Josh Moore",
    .DAT_004c5fb4 = "Public Relations Coordinator",
    .DAT_004c5fd4 = "Heather Twist",
    .DAT_004c5fe4 = "Public Relations Specialist ",
    .DAT_004c6004 = "Tom Sarris",
    .DAT_004c6010 = "Public Relations Manager",
    .DAT_004c602c = "Box Art",
    .DAT_004c6034 = "B.D. Fox and Friends",
    .DAT_004c604c = "Package Design",
    .DAT_004c605c = "Shepard Associates",
    .DAT_004c6070 = "Patty Hill",
    .DAT_004c607c = "Manual Designers",
    .DAT_004c6090 = "Mollie Boero",
    .DAT_004c60a0 = "Victor Cross",
    .DAT_004c60b0 = "Manual Writers",
    .DAT_004c60c0 = "Anne Barson",
    .DAT_004c60cc = "Marketing Coordinator",
    .DAT_004c60e4 = "Tom Byron",
    .DAT_004c60f0 = "Product Marketing Manager",
    .DAT_004c610c = "Peggy Stok",
    .DAT_004c6118 = "Development Coordinator",
    .DAT_004c6130 = "Dino Ago",
    .DAT_004c613c = "Production Coordinator",
    .DAT_004c6154 = "Camela Martin",
    .DAT_004c6164 = "Production Manager",
    .DAT_004c6178 = "Dan Pettit",
    .DAT_004c6184 = "Quality Assurance Supervisor",
    .DAT_004c61a4 = "Mark Cartwright",
    .DAT_004c61b4 = "Quality Assurance Manager",
    .DAT_004c61d0 = "Kellie Walker",
    .DAT_004c61e0 = "Wendy Kaplan ",
    .DAT_004c61f0 = "Burning Goddesses",
    .DAT_004c6204 = "Network Compatibility ",
    .DAT_004c621c = "Doyle Gilstrap",
    .DAT_004c622c = "Technical Writers",
    .DAT_004c6240 = "Lead Technical Writer",
    .DAT_004c6258 = "Scott Tingley",
    .DAT_004c6268 = "Lynn Taylor",
    .DAT_004c6274 = "Jim Davison",
    .DAT_004c6280 = "Karsten Agler",
    .DAT_004c6290 = "Jason Lauborough",
    .DAT_004c62a4 = "Darren Brown",
    .DAT_004c62b4 = "Dan Mihoerck",
    .DAT_004c62c4 = "Charlie Smith",
    .DAT_004c62d4 = "Compatibility Technicians",
    .DAT_004c62f0 = "Chip Hinnenberg",
    .DAT_004c6300 = "Compatibility Supervisor",
    .DAT_004c631c = "Dana Fong",
    .DAT_004c6328 = "International Lead Tester",
    .DAT_004c6344 = "Johnny Szary",
    .DAT_004c6354 = "Torii Swader",
    .DAT_004c6364 = "Todd Stritter",
    .DAT_004c6374 = "Sean Blair",
    .DAT_004c6380 = "Matt McManus",
    .DAT_004c6390 = "Marcus Gaines",
    .DAT_004c63a0 = "Julio Torres",
    .DAT_004c63b0 = "John Feil",
    .DAT_004c63bc = "Hans Larson",
    .DAT_004c63c8 = "Erik Ellicock",
    .DAT_004c63d8 = "Chuck McFadden",
    .DAT_004c63e8 = "Bryan Erck",
    .DAT_004c63f4 = "Brian Watson",
    .DAT_004c6404 = "Alex Neuse",
    .DAT_004c6410 = "Testers",
    .DAT_004c6418 = "Aaron Young",
    .DAT_004c6424 = "Lead Tester",
    .DAT_004c6430 = "Kristen Becht",
    .DAT_004c6440 = "Sound Department Coordinator",
    .DAT_004c6460 = "Michael Land",
    .DAT_004c6470 = "Sound Department Manager",
    .DAT_004c648c = "Jory Prum",
    .DAT_004c6498 = "Michael Frayne",
    .DAT_004c64a8 = "Sound Assistants",
    .DAT_004c64bc = "Ben Burtt",
    .DAT_004c64c8 = "Original Star Wars Sound Effects by ",
    .DAT_004c64f0 = "Dave Levison",
    .DAT_004c6500 = "Additional Sound Design",
    .DAT_004c6518 = "Jeff Kliment",
    .DAT_004c6528 = "Lead Sound Designer",
    .DAT_004c653c = "Peter McConnell",
    .DAT_004c654c = "Additional Music Composed by",
    .DAT_004c656c = "John Williams ",
    .DAT_004c657c = "Music Composed and Conducted by",
    .DAT_004c659c = "The Sound Company, London",
    .DAT_004c65b8 = "San Rafael, California",
    .DAT_004c65d0 = {0x706d6f43, 0x20796e61, 0x00434c4c},
    .DAT_004c65dc = "LucasArts Entertainment",
    .DAT_004c65f4 = "Studio City, California",
    .DAT_004c660c = "ScreenMusic Studios,",
    .DAT_004c6624 = "Voices Recorded at",
    .DAT_004c6638 = "Mars Guo:  Jim Ward",
    .DAT_004c664c = "Fud Sang:  Jim Ward",
    .DAT_004c6660 = "Teemto Pagalies:  Michael Sorich",
    .DAT_004c6684 = "Mawhonic:  Michael Sorich",
    .DAT_004c66a0 = "Ratts Tyerell:  Terry McGovern",
    .DAT_004c66c0 = "Bozzie Baranta:  Terry McGovern",
    .DAT_004c66e0 = "Neva Kee:  Peter Lurie",
    .DAT_004c66f8 = "Boles Roor:  Peter Lurie",
    .DAT_004c6714 = "Slide Paramita:  Tom Kane",
    .DAT_004c6730 = "Elan Mak:  Tom Kane",
    .DAT_004c6744 = "Dud Bolt:  David Jeremiah",
    .DAT_004c6760 = "'Bullseye' Navior:  David Jeremiah",
    .DAT_004c6784 = "Aldar Beedo:  Nick Jameson",
    .DAT_004c67a0 = "Ebe Endocott:  Roger L. Jackson",
    .DAT_004c67c0 = "Ark \"Bumpy\" Roose:  Roger L. Jackson",
    .DAT_004c67e8 = "Toy Dampner:  Dave Fennoy",
    .DAT_004c6804 = "Jinn Reeso:  Gregg Berger",
    .DAT_004c6820 = "Wan Sandage:  Gregg Berger",
    .DAT_004c683c = "Cy Yunga:  Gregg Berger",
    .DAT_004c6854 = "Ody Mandrell:  Bob Bergen",
    .DAT_004c6870 = "Gasgano:  Bob Bergen",
    .DAT_004c6888 = "Clegg Holdfast:  Dominic Armato",
    .DAT_004c68a8 = "Ben Quadinaros:  Dominic Armato",
    .DAT_004c68c8 = "Beed:  Greg Proops",
    .DAT_004c68dc = "Fode:  Scott Carpurro",
    .DAT_004c68f4 = "Sebulba:  Lewis Macleod",
    .DAT_004c690c = "Watto:  Andy Secombe",
    .DAT_004c6924 = "Anakin Skywalker:  Jake Lloyd",
    .DAT_004c6944 = "Voice Cast",
    .DAT_004c6950 = "Peggy Bartlett",
    .DAT_004c6960 = "Voice Production Coordinator",
    .DAT_004c6980 = "Cindy Wong",
    .DAT_004c698c = "Assistant Voice Editor ",
    .DAT_004c69a4 = "Coya Elliott",
    .DAT_004c69b4 = "Will Beckman",
    .DAT_004c69c4 = "Voice Editors",
    .DAT_004c69d4 = "Darragh O'Farrell",
    .DAT_004c69e8 = "Voice Producer/Director",
    .DAT_004c6a00 = "Tamlynn Niglio",
    .DAT_004c6a10 = "Voice Department Manager",
    .DAT_004c6a2c = "Peter Chan",
    .DAT_004c6a38 = "Conceptual Artist",
    .DAT_004c6a4c = "Storyboard Artist",
    .DAT_004c6a60 = "Arnaud Mayet",
    .DAT_004c6a70 = "Additional Art",
    .DAT_004c6a80 = "Paul Topolos",
    .DAT_004c6a90 = "Nathan Stapley",
    .DAT_004c6aa0 = "Texture Artists",
    .DAT_004c6ab0 = "Daniel Colon, Jr.",
    .DAT_004c6ac4 = "Bill Stoneham",
    .DAT_004c6ad4 = "Lisa Wong ",
    .DAT_004c6ae0 = "Rendered 3D Artists/Animators",
    .DAT_004c6b00 = "Armando Lluch",
    .DAT_004c6b10 = "Christina Napier",
    .DAT_004c6b24 = "Lisa Wong",
    .DAT_004c6b30 = "Clint Young",
    .DAT_004c6b3c = "Jim Rice",
    .DAT_004c6b48 = "Real-time 3D Artists/Animators",
    .DAT_004c6b68 = "Stephen Hwang",
    .DAT_004c6b78 = "Trey Turner",
    .DAT_004c6b84 = "Paul Zinnes",
    .DAT_004c6b90 = "Livia Mackin",
    .DAT_004c6ba0 = "Japeth Pieper",
    .DAT_004c6bb0 = "Jacob Stephens",
    .DAT_004c6bc0 = "Duncan Brown",
    .DAT_004c6bd0 = "Course Designers",
    .DAT_004c6be4 = "Andre Bremer",
    .DAT_004c6bf4 = "Vince Lee",
    .DAT_004c6c00 = "Insane Video Compression",
    .DAT_004c6c1c = "Gary Keith Brubaker",
    .DAT_004c6c30 = "Paul LeFevre",
    .DAT_004c6c40 = "Mark Haigh-Hutchinson",
    .DAT_004c6c58 = "Additional Programming",
    .DAT_004c6c70 = "Hwei-Li Tsao",
    .DAT_004c6c80 = "Tools Programming",
    .DAT_004c6c94 = "Nolan Erck",
    .DAT_004c6ca0 = "Installer/Launcher",
    .DAT_004c6cb4 = "Darren Johnson",
    .DAT_004c6cc4 = "Mark Blattel",
    .DAT_004c6cd4 = "Brad Post",
    .DAT_004c6ce0 = "Justin Graham",
    .DAT_004c6cf0 = "Sun-Inn Shih",
    .DAT_004c6d00 = "Amit Shalev",
    .DAT_004c6d0c = "Programmers",
    .DAT_004c6d18 = "Brett Tosti ",
    .DAT_004c6d28 = "Producer",
    .DAT_004c6d34 = "Eric Johnston",
    .DAT_004c6d44 = "Jon Knoles",
    .DAT_004c6d50 = "Project Leaders/Design",
    .DAT_004c6d68 = "~k~c%s",
    .DAT_004c6d70 = "~f4~o~c%s",
    .DAT_004c6d7c = "/MONDOTEXT_H_0547/Go Go Go...",
    .DAT_004c6d9c = "/MONDOTEXT_H_0546/Waiting for racers...",
    .DAT_004c6dc4 = "~f4~o%d",
    .DAT_004c6dcc = "~f3~o%d",
    .DAT_004c6dd4 = "~f4~s%d",
    .DAT_004c6ddc = "~f4~c%s",
    .DAT_004c6de4 = "/SCREENTEXT_380/~~Boost",
    .DAT_004c6dfc = "~f4~s~c%s",
    .DAT_004c6e08 = "~c~oZOT",
    .DAT_004c6e10 = "/SCREENTEXT_426/~c~sPOS",
    .DAT_004c6e28 = "/SCREENTEXT_424/~c~sLAP",
    .DAT_004c6e40 = "~f3~c~s%d/%d",
    .DAT_004c6e50 = "~f3~r~s",
    .DAT_004c6e58 = "/SCREENTEXT_422/~c~sTIME",
    .DAT_004c6e74 = "/SCREENTEXT_526/~f6~s~cFINAL LAP",
    .DAT_004c6e98 = "/SCREENTEXT_538/~s~cNew Record",
    .DAT_004c6eb8 = "/SCREENTEXT_420/~c~sLAP TIME",
    .DAT_004c6ed8 = "~f3~c~s",
    .DAT_004c6ee0 = "~f2~c~s%.0f",
    .DAT_004c6eec = "/SCREENTEXT_436/~c~sRepair",
    .DAT_004c6f08 = "/SCREENTEXT_437/~c~sRepair",
    .DAT_004c6f24 = "/SCREENTEXT_432/~c~sWarning",
    .DAT_004c6f40 = {
        0x5243532f, 0x544e4545, 0x5f545845, 0x2f353334, 0x737e637e, 0x504d4554, 0x637e6e7e,
        0x4e524157, 0x00474e49,
    },
    .DAT_004c6f64 = "/SCREENTEXT_434/~c~sOVERHEAT",
    .DAT_004c6f84 = "/SCREENTEXT_433/~c~sENGINE~n~cFIRE",
    .DAT_004c6fa8 = "~f2~r~s%d",
    .DAT_004c6fb4 = "/SCREENTEXT_430/~sth",
    .DAT_004c6fcc = "/SCREENTEXT_429/~srd",
    .DAT_004c6fe4 = "/SCREENTEXT_428/~snd",
    .DAT_004c6ffc = "/SCREENTEXT_427/~sst",
    .DAT_004c7014 = "/SCREENTEXT_534/~sTotal: ",
    .DAT_004c7030 = "~f1~r~s",
    .DAT_004c7038 = "/SCREENTEXT_211/~sLap",
    .DAT_004c7050 = "~c~sKa-pow.",
    .DAT_004c705c = "~sLow Memory: %d Racers",
};
_Static_assert(sizeof(struct swr_own_swrRace_engineUiHoldTimer) == 0x1dcc, "swr_own_swrRace_engineUiHoldTimer size");
_Static_assert(offsetof(struct swr_own_swrRace_engineUiHoldTimer, swrRace_engineUiHoldTimer) == 0x0, "swrRace_engineUiHoldTimer");
#pragma pop_macro("swrRace_engineUiHoldTimer")

// 0x004c7a40, 0x10 bytes
#pragma push_macro("swrRace_secondEngineOffset")
#undef swrRace_secondEngineOffset
struct __attribute__((packed)) swr_own_swrRace_secondEngineOffset {
    rdVector3 swrRace_secondEngineOffset;
    void* DAT_004c7a4c;
} SWR_BLOCK(swr_own_swrRace_secondEngineOffset) __attribute__((aligned(16))) = {
    .swrRace_secondEngineOffset = {.x = 1.5f, .z = 3.0f},
    .DAT_004c7a4c = swrRacer_PodVisualData,
};
_Static_assert(sizeof(struct swr_own_swrRace_secondEngineOffset) == 0x10, "swr_own_swrRace_secondEngineOffset size");
_Static_assert(offsetof(struct swr_own_swrRace_secondEngineOffset, swrRace_secondEngineOffset) == 0x0, "swrRace_secondEngineOffset");
#pragma pop_macro("swrRace_secondEngineOffset")

// 0x004c7a50, 0x8 bytes
#pragma push_macro("swrRace_nodeFlagsResetLatch")
#undef swrRace_nodeFlagsResetLatch
struct __attribute__((packed)) swr_own_swrRace_nodeFlagsResetLatch {
    int swrRace_nodeFlagsResetLatch;
    unsigned char DAT_004c7a54[0x4];
} SWR_BLOCK(swr_own_swrRace_nodeFlagsResetLatch) __attribute__((aligned(16))) = {
    .swrRace_nodeFlagsResetLatch = 1,
};
_Static_assert(sizeof(struct swr_own_swrRace_nodeFlagsResetLatch) == 0x8, "swr_own_swrRace_nodeFlagsResetLatch size");
_Static_assert(offsetof(struct swr_own_swrRace_nodeFlagsResetLatch, swrRace_nodeFlagsResetLatch) == 0x0, "swrRace_nodeFlagsResetLatch");
#pragma pop_macro("swrRace_nodeFlagsResetLatch")

// 0x004c7a58, 0x18 bytes
#pragma push_macro("swrRace_brakeSfxTimer")
#undef swrRace_brakeSfxTimer
struct __attribute__((packed)) swr_own_swrRace_brakeSfxTimer {
    float swrRace_brakeSfxTimer[4];
    unsigned int DAT_004c7a68[2];
} SWR_BLOCK(swr_own_swrRace_brakeSfxTimer) __attribute__((aligned(16))) = {
    .swrRace_brakeSfxTimer = {1.0f, 1.0f, 1.0f, 1.0f},
    .DAT_004c7a68 = {0x007b001b, 0x007d007c},
};
_Static_assert(sizeof(struct swr_own_swrRace_brakeSfxTimer) == 0x18, "swr_own_swrRace_brakeSfxTimer size");
_Static_assert(offsetof(struct swr_own_swrRace_brakeSfxTimer, swrRace_brakeSfxTimer) == 0x0, "swrRace_brakeSfxTimer");
#pragma pop_macro("swrRace_brakeSfxTimer")

// 0x004c7a70, 0x18 bytes
#pragma push_macro("swrRace_engineGearThresholds")
#undef swrRace_engineGearThresholds
struct __attribute__((packed)) swr_own_swrRace_engineGearThresholds {
    float swrRace_engineGearThresholds[5];
    unsigned char DAT_004c7a84[0x4];
} SWR_BLOCK(swr_own_swrRace_engineGearThresholds) __attribute__((aligned(16))) = {
    .swrRace_engineGearThresholds = {0, 0.25f, 0.5f, 0.75f, 1.0f},
};
_Static_assert(sizeof(struct swr_own_swrRace_engineGearThresholds) == 0x18, "swr_own_swrRace_engineGearThresholds size");
_Static_assert(offsetof(struct swr_own_swrRace_engineGearThresholds, swrRace_engineGearThresholds) == 0x0, "swrRace_engineGearThresholds");
#pragma pop_macro("swrRace_engineGearThresholds")

// 0x004eb3d0, 0x28 bytes
#pragma push_macro("swrRace_playerName")
#undef swrRace_playerName
struct __attribute__((packed)) swr_own_swrRace_playerName {
    char swrRace_playerName[32];
    unsigned char DAT_004eb3f0[0x8];
} SWR_BLOCK(swr_own_swrRace_playerName) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrRace_playerName) == 0x28, "swr_own_swrRace_playerName size");
_Static_assert(offsetof(struct swr_own_swrRace_playerName, swrRace_playerName) == 0x0, "swrRace_playerName");
#pragma pop_macro("swrRace_playerName")

// 0x0050c068, 0x8 bytes
#pragma push_macro("swrRace_escMenuConfirmAction")
#undef swrRace_escMenuConfirmAction
struct __attribute__((packed)) swr_own_swrRace_escMenuConfirmAction {
    int swrRace_escMenuConfirmAction;
    unsigned char DAT_0050c06c[0x4];
} SWR_BLOCK(swr_own_swrRace_escMenuConfirmAction) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrRace_escMenuConfirmAction) == 0x8, "swr_own_swrRace_escMenuConfirmAction size");
_Static_assert(offsetof(struct swr_own_swrRace_escMenuConfirmAction, swrRace_escMenuConfirmAction) == 0x0, "swrRace_escMenuConfirmAction");
#pragma pop_macro("swrRace_escMenuConfirmAction")

// 0x0050c45c, 0xc bytes
#pragma push_macro("swrRace_hangarSelectionDirty")
#undef swrRace_hangarSelectionDirty
struct __attribute__((packed)) swr_own_swrRace_hangarSelectionDirty {
    int swrRace_hangarSelectionDirty;
    unsigned char DAT_0050c460[0x8];
} SWR_BLOCK(swr_own_swrRace_hangarSelectionDirty) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrRace_hangarSelectionDirty) == 0xc, "swr_own_swrRace_hangarSelectionDirty size");
_Static_assert(offsetof(struct swr_own_swrRace_hangarSelectionDirty, swrRace_hangarSelectionDirty) == 0x0, "swrRace_hangarSelectionDirty");
#pragma pop_macro("swrRace_hangarSelectionDirty")

// 0x0050c4a4, 0x10 bytes
#pragma push_macro("swrRace_vehicleSelectSaveSlot")
#undef swrRace_vehicleSelectSaveSlot
struct __attribute__((packed)) swr_own_swrRace_vehicleSelectSaveSlot {
    int swrRace_vehicleSelectSaveSlot;
    unsigned char DAT_0050c4a8[0xc];
} SWR_BLOCK(swr_own_swrRace_vehicleSelectSaveSlot) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrRace_vehicleSelectSaveSlot) == 0x10, "swr_own_swrRace_vehicleSelectSaveSlot size");
_Static_assert(offsetof(struct swr_own_swrRace_vehicleSelectSaveSlot, swrRace_vehicleSelectSaveSlot) == 0x0, "swrRace_vehicleSelectSaveSlot");
#pragma pop_macro("swrRace_vehicleSelectSaveSlot")

// 0x0050c75c, 0x8 bytes
#pragma push_macro("swrRace_saveDefaultsUnk")
#undef swrRace_saveDefaultsUnk
struct __attribute__((packed)) swr_own_swrRace_saveDefaultsUnk {
    int swrRace_saveDefaultsUnk;
    unsigned char DAT_0050c760[0x4];
} SWR_BLOCK(swr_own_swrRace_saveDefaultsUnk) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrRace_saveDefaultsUnk) == 0x8, "swr_own_swrRace_saveDefaultsUnk size");
_Static_assert(offsetof(struct swr_own_swrRace_saveDefaultsUnk, swrRace_saveDefaultsUnk) == 0x0, "swrRace_saveDefaultsUnk");
#pragma pop_macro("swrRace_saveDefaultsUnk")

// 0x0050caf8, 0x8 bytes
#pragma push_macro("swrRace_energyBinderTime")
#undef swrRace_energyBinderTime
struct __attribute__((packed)) swr_own_swrRace_energyBinderTime {
    float swrRace_energyBinderTime;
    unsigned char DAT_0050cafc[0x4];
} SWR_BLOCK(swr_own_swrRace_energyBinderTime) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrRace_energyBinderTime) == 0x8, "swr_own_swrRace_energyBinderTime size");
_Static_assert(offsetof(struct swr_own_swrRace_energyBinderTime, swrRace_energyBinderTime) == 0x0, "swrRace_energyBinderTime");
#pragma pop_macro("swrRace_energyBinderTime")

// 0x0050cb08, 0x8 bytes
#pragma push_macro("swrRace_aiEngineLoopPlayed")
#undef swrRace_aiEngineLoopPlayed
struct __attribute__((packed)) swr_own_swrRace_aiEngineLoopPlayed {
    int swrRace_aiEngineLoopPlayed;
    unsigned char DAT_0050cb0c[0x4];
} SWR_BLOCK(swr_own_swrRace_aiEngineLoopPlayed) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrRace_aiEngineLoopPlayed) == 0x8, "swr_own_swrRace_aiEngineLoopPlayed size");
_Static_assert(offsetof(struct swr_own_swrRace_aiEngineLoopPlayed, swrRace_aiEngineLoopPlayed) == 0x0, "swrRace_aiEngineLoopPlayed");
#pragma pop_macro("swrRace_aiEngineLoopPlayed")

// 0x00e22a50, 0x10 bytes
#pragma push_macro("swrRace_fdeltaTimeSecs")
#undef swrRace_fdeltaTimeSecs
struct __attribute__((packed)) swr_own_swrRace_fdeltaTimeSecs {
    float swrRace_fdeltaTimeSecs;
    unsigned char DAT_00e22a54[0xc];
} SWR_BLOCK(swr_own_swrRace_fdeltaTimeSecs) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrRace_fdeltaTimeSecs) == 0x10, "swr_own_swrRace_fdeltaTimeSecs size");
_Static_assert(offsetof(struct swr_own_swrRace_fdeltaTimeSecs, swrRace_fdeltaTimeSecs) == 0x0, "swrRace_fdeltaTimeSecs");
#pragma pop_macro("swrRace_fdeltaTimeSecs")

// 0x00e27134, 0xc bytes
#pragma push_macro("swrRace_meshNodeAssignCount")
#undef swrRace_meshNodeAssignCount
struct __attribute__((packed)) swr_own_swrRace_meshNodeAssignCount {
    int swrRace_meshNodeAssignCount;
    unsigned char DAT_00e27138[0x8];
} SWR_BLOCK(swr_own_swrRace_meshNodeAssignCount) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrRace_meshNodeAssignCount) == 0xc, "swr_own_swrRace_meshNodeAssignCount size");
_Static_assert(offsetof(struct swr_own_swrRace_meshNodeAssignCount, swrRace_meshNodeAssignCount) == 0x0, "swrRace_meshNodeAssignCount");
#pragma pop_macro("swrRace_meshNodeAssignCount")

// 0x00e2a6b0, 0x10 bytes
#pragma push_macro("swrRace_statBarChanged")
#undef swrRace_statBarChanged
struct __attribute__((packed)) swr_own_swrRace_statBarChanged {
    short swrRace_statBarChanged[7];
    unsigned char DAT_00e2a6be[0x2];
} SWR_BLOCK(swr_own_swrRace_statBarChanged) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrRace_statBarChanged) == 0x10, "swr_own_swrRace_statBarChanged size");
_Static_assert(offsetof(struct swr_own_swrRace_statBarChanged, swrRace_statBarChanged) == 0x0, "swrRace_statBarChanged");
#pragma pop_macro("swrRace_statBarChanged")

// 0x00e2aec0, 0x20 bytes
#pragma push_macro("swrRace_statBarsCurrent")
#undef swrRace_statBarsCurrent
struct __attribute__((packed)) swr_own_swrRace_statBarsCurrent {
    float swrRace_statBarsCurrent[7];
    unsigned char DAT_00e2aedc[0x4];
} SWR_BLOCK(swr_own_swrRace_statBarsCurrent) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrRace_statBarsCurrent) == 0x20, "swr_own_swrRace_statBarsCurrent size");
_Static_assert(offsetof(struct swr_own_swrRace_statBarsCurrent, swrRace_statBarsCurrent) == 0x0, "swrRace_statBarsCurrent");
#pragma pop_macro("swrRace_statBarsCurrent")

// 0x00e2aee0, 0x20 bytes
#pragma push_macro("swrRace_statBarsBase")
#undef swrRace_statBarsBase
struct __attribute__((packed)) swr_own_swrRace_statBarsBase {
    float swrRace_statBarsBase[7];
    unsigned char DAT_00e2aefc[0x4];
} SWR_BLOCK(swr_own_swrRace_statBarsBase) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrRace_statBarsBase) == 0x20, "swr_own_swrRace_statBarsBase size");
_Static_assert(offsetof(struct swr_own_swrRace_statBarsBase, swrRace_statBarsBase) == 0x0, "swrRace_statBarsBase");
#pragma pop_macro("swrRace_statBarsBase")

// 0x00e2af40, 0x20 bytes
#pragma push_macro("swrRace_statBarsPreview")
#undef swrRace_statBarsPreview
struct __attribute__((packed)) swr_own_swrRace_statBarsPreview {
    float swrRace_statBarsPreview[7];
    unsigned char DAT_00e2af5c[0x4];
} SWR_BLOCK(swr_own_swrRace_statBarsPreview) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrRace_statBarsPreview) == 0x20, "swr_own_swrRace_statBarsPreview size");
_Static_assert(offsetof(struct swr_own_swrRace_statBarsPreview, swrRace_statBarsPreview) == 0x0, "swrRace_statBarsPreview");
#pragma pop_macro("swrRace_statBarsPreview")

// 0x00e34a80, 0xfe0 bytes
#pragma push_macro("swrRace_saveDataBackup")
#undef swrRace_saveDataBackup
struct __attribute__((packed)) swr_own_swrRace_saveDataBackup {
    swrSaveData swrRace_saveDataBackup;
    unsigned char DAT_00e35a54[0xc];
} SWR_BLOCK(swr_own_swrRace_saveDataBackup) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrRace_saveDataBackup) == 0xfe0, "swr_own_swrRace_saveDataBackup size");
_Static_assert(offsetof(struct swr_own_swrRace_saveDataBackup, swrRace_saveDataBackup) == 0x0, "swrRace_saveDataBackup");
#pragma pop_macro("swrRace_saveDataBackup")

// 0x00e35a60, 0x640 bytes
#pragma push_macro("swrRace_aProfiles")
#undef swrRace_aProfiles
#pragma push_macro("swrRace_UnlockDataBase")
#undef swrRace_UnlockDataBase
#pragma push_macro("g_aBeatTrackPlace")
#undef g_aBeatTrackPlace
#pragma push_macro("swrRace_favPilotUnlockMask")
#undef swrRace_favPilotUnlockMask
#pragma push_macro("swrRace_truguts")
#undef swrRace_truguts
#pragma push_macro("swrRace_nbPitDroids")
#undef swrRace_nbPitDroids
#pragma push_macro("swrRace_traction_upgrade_level")
#undef swrRace_traction_upgrade_level
#pragma push_macro("swrRace_turning_upgrade_level")
#undef swrRace_turning_upgrade_level
#pragma push_macro("swrRace_acceleration_upgrade_level")
#undef swrRace_acceleration_upgrade_level
#pragma push_macro("swrRace_topspeed_upgrade_level")
#undef swrRace_topspeed_upgrade_level
#pragma push_macro("swrRace_airbrake_upgrade_level")
#undef swrRace_airbrake_upgrade_level
#pragma push_macro("swrRace_cooling_upgrade_level")
#undef swrRace_cooling_upgrade_level
#pragma push_macro("swrRace_repair_upgrade_level")
#undef swrRace_repair_upgrade_level
#pragma push_macro("swrRace_traction_upgrade_health")
#undef swrRace_traction_upgrade_health
#pragma push_macro("swrRace_turning_upgrade_health")
#undef swrRace_turning_upgrade_health
#pragma push_macro("swrRace_acceleration_upgrade_health")
#undef swrRace_acceleration_upgrade_health
#pragma push_macro("swrRace_topspeed_upgrade_health")
#undef swrRace_topspeed_upgrade_health
#pragma push_macro("swrRace_airbrake_upgrade_health")
#undef swrRace_airbrake_upgrade_health
#pragma push_macro("swrRace_cooling_upgrade_health")
#undef swrRace_cooling_upgrade_health
#pragma push_macro("swrRace_repair_upgrade_health")
#undef swrRace_repair_upgrade_health
struct __attribute__((packed)) swr_own_swrRace_aProfiles {
    union __attribute__((packed)) {
        swrSaveProfile swrRace_aProfiles[20];
        struct __attribute__((packed)) { unsigned char _at_swrRace_UnlockDataBase[0x24]; char swrRace_UnlockDataBase[6]; };
        struct __attribute__((packed)) { unsigned char _at_g_aBeatTrackPlace[0x2a]; uint16_t g_aBeatTrackPlace[4]; };
        struct __attribute__((packed)) { unsigned char _at_swrRace_favPilotUnlockMask[0x34]; uint32_t swrRace_favPilotUnlockMask; };
        struct __attribute__((packed)) { unsigned char _at_swrRace_truguts[0x38]; int swrRace_truguts; };
        struct __attribute__((packed)) { unsigned char _at_swrRace_nbPitDroids[0x40]; char swrRace_nbPitDroids; };
        struct __attribute__((packed)) { unsigned char _at_swrRace_traction_upgrade_level[0x41]; char swrRace_traction_upgrade_level; };
        struct __attribute__((packed)) { unsigned char _at_swrRace_turning_upgrade_level[0x42]; char swrRace_turning_upgrade_level; };
        struct __attribute__((packed)) { unsigned char _at_swrRace_acceleration_upgrade_level[0x43]; char swrRace_acceleration_upgrade_level; };
        struct __attribute__((packed)) { unsigned char _at_swrRace_topspeed_upgrade_level[0x44]; char swrRace_topspeed_upgrade_level; };
        struct __attribute__((packed)) { unsigned char _at_swrRace_airbrake_upgrade_level[0x45]; char swrRace_airbrake_upgrade_level; };
        struct __attribute__((packed)) { unsigned char _at_swrRace_cooling_upgrade_level[0x46]; char swrRace_cooling_upgrade_level; };
        struct __attribute__((packed)) { unsigned char _at_swrRace_repair_upgrade_level[0x47]; char swrRace_repair_upgrade_level; };
        struct __attribute__((packed)) { unsigned char _at_swrRace_traction_upgrade_health[0x48]; char swrRace_traction_upgrade_health; };
        struct __attribute__((packed)) { unsigned char _at_swrRace_turning_upgrade_health[0x49]; char swrRace_turning_upgrade_health; };
        struct __attribute__((packed)) { unsigned char _at_swrRace_acceleration_upgrade_health[0x4a]; char swrRace_acceleration_upgrade_health; };
        struct __attribute__((packed)) { unsigned char _at_swrRace_topspeed_upgrade_health[0x4b]; char swrRace_topspeed_upgrade_health; };
        struct __attribute__((packed)) { unsigned char _at_swrRace_airbrake_upgrade_health[0x4c]; char swrRace_airbrake_upgrade_health; };
        struct __attribute__((packed)) { unsigned char _at_swrRace_cooling_upgrade_health[0x4d]; char swrRace_cooling_upgrade_health; };
        struct __attribute__((packed)) { unsigned char _at_swrRace_repair_upgrade_health[0x4e]; char swrRace_repair_upgrade_health; };
    };
} SWR_BLOCK(swr_own_swrRace_aProfiles) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrRace_aProfiles) == 0x640, "swr_own_swrRace_aProfiles size");
_Static_assert(offsetof(struct swr_own_swrRace_aProfiles, swrRace_aProfiles) == 0x0, "swrRace_aProfiles");
_Static_assert(offsetof(struct swr_own_swrRace_aProfiles, swrRace_UnlockDataBase) == 0x24, "swrRace_UnlockDataBase");
_Static_assert(offsetof(struct swr_own_swrRace_aProfiles, g_aBeatTrackPlace) == 0x2a, "g_aBeatTrackPlace");
_Static_assert(offsetof(struct swr_own_swrRace_aProfiles, swrRace_favPilotUnlockMask) == 0x34, "swrRace_favPilotUnlockMask");
_Static_assert(offsetof(struct swr_own_swrRace_aProfiles, swrRace_truguts) == 0x38, "swrRace_truguts");
_Static_assert(offsetof(struct swr_own_swrRace_aProfiles, swrRace_nbPitDroids) == 0x40, "swrRace_nbPitDroids");
_Static_assert(offsetof(struct swr_own_swrRace_aProfiles, swrRace_traction_upgrade_level) == 0x41, "swrRace_traction_upgrade_level");
_Static_assert(offsetof(struct swr_own_swrRace_aProfiles, swrRace_turning_upgrade_level) == 0x42, "swrRace_turning_upgrade_level");
_Static_assert(offsetof(struct swr_own_swrRace_aProfiles, swrRace_acceleration_upgrade_level) == 0x43, "swrRace_acceleration_upgrade_level");
_Static_assert(offsetof(struct swr_own_swrRace_aProfiles, swrRace_topspeed_upgrade_level) == 0x44, "swrRace_topspeed_upgrade_level");
_Static_assert(offsetof(struct swr_own_swrRace_aProfiles, swrRace_airbrake_upgrade_level) == 0x45, "swrRace_airbrake_upgrade_level");
_Static_assert(offsetof(struct swr_own_swrRace_aProfiles, swrRace_cooling_upgrade_level) == 0x46, "swrRace_cooling_upgrade_level");
_Static_assert(offsetof(struct swr_own_swrRace_aProfiles, swrRace_repair_upgrade_level) == 0x47, "swrRace_repair_upgrade_level");
_Static_assert(offsetof(struct swr_own_swrRace_aProfiles, swrRace_traction_upgrade_health) == 0x48, "swrRace_traction_upgrade_health");
_Static_assert(offsetof(struct swr_own_swrRace_aProfiles, swrRace_turning_upgrade_health) == 0x49, "swrRace_turning_upgrade_health");
_Static_assert(offsetof(struct swr_own_swrRace_aProfiles, swrRace_acceleration_upgrade_health) == 0x4a, "swrRace_acceleration_upgrade_health");
_Static_assert(offsetof(struct swr_own_swrRace_aProfiles, swrRace_topspeed_upgrade_health) == 0x4b, "swrRace_topspeed_upgrade_health");
_Static_assert(offsetof(struct swr_own_swrRace_aProfiles, swrRace_airbrake_upgrade_health) == 0x4c, "swrRace_airbrake_upgrade_health");
_Static_assert(offsetof(struct swr_own_swrRace_aProfiles, swrRace_cooling_upgrade_health) == 0x4d, "swrRace_cooling_upgrade_health");
_Static_assert(offsetof(struct swr_own_swrRace_aProfiles, swrRace_repair_upgrade_health) == 0x4e, "swrRace_repair_upgrade_health");
#pragma pop_macro("swrRace_repair_upgrade_health")
#pragma pop_macro("swrRace_cooling_upgrade_health")
#pragma pop_macro("swrRace_airbrake_upgrade_health")
#pragma pop_macro("swrRace_topspeed_upgrade_health")
#pragma pop_macro("swrRace_acceleration_upgrade_health")
#pragma pop_macro("swrRace_turning_upgrade_health")
#pragma pop_macro("swrRace_traction_upgrade_health")
#pragma pop_macro("swrRace_repair_upgrade_level")
#pragma pop_macro("swrRace_cooling_upgrade_level")
#pragma pop_macro("swrRace_airbrake_upgrade_level")
#pragma pop_macro("swrRace_topspeed_upgrade_level")
#pragma pop_macro("swrRace_acceleration_upgrade_level")
#pragma pop_macro("swrRace_turning_upgrade_level")
#pragma pop_macro("swrRace_traction_upgrade_level")
#pragma pop_macro("swrRace_nbPitDroids")
#pragma pop_macro("swrRace_truguts")
#pragma pop_macro("swrRace_favPilotUnlockMask")
#pragma pop_macro("g_aBeatTrackPlace")
#pragma pop_macro("swrRace_UnlockDataBase")
#pragma pop_macro("swrRace_aProfiles")

// 0x00e364a0, 0xfe0 bytes
#pragma push_macro("swrRace_saveData")
#undef swrRace_saveData
#pragma push_macro("sound_sfx_volume")
#undef sound_sfx_volume
#pragma push_macro("sound_music_volume")
#undef sound_music_volume
#pragma push_macro("g_aBeatTracksGlobal")
#undef g_aBeatTracksGlobal
#pragma push_macro("swrRace_unlockedPilotsMask")
#undef swrRace_unlockedPilotsMask
#pragma push_macro("traction_upgrade_level")
#undef traction_upgrade_level
#pragma push_macro("turning_upgrade_level")
#undef turning_upgrade_level
#pragma push_macro("acceleration_upgrade_level")
#undef acceleration_upgrade_level
#pragma push_macro("topspeed_upgrade_level")
#undef topspeed_upgrade_level
#pragma push_macro("airbrake_upgrade_level")
#undef airbrake_upgrade_level
#pragma push_macro("cooling_upgrade_level")
#undef cooling_upgrade_level
#pragma push_macro("repair_upgrade_level")
#undef repair_upgrade_level
struct __attribute__((packed)) swr_own_swrRace_saveData {
    union __attribute__((packed)) {
        swrSaveData swrRace_saveData;
        struct __attribute__((packed)) { unsigned char _at_sound_sfx_volume[0x5]; uint8_t sound_sfx_volume; };
        struct __attribute__((packed)) { unsigned char _at_sound_music_volume[0x6]; short sound_music_volume; };
        struct __attribute__((packed)) { unsigned char _at_g_aBeatTracksGlobal[0xc]; uint8_t g_aBeatTracksGlobal[4]; };
        struct __attribute__((packed)) { unsigned char _at_swrRace_unlockedPilotsMask[0x10]; uint32_t swrRace_unlockedPilotsMask; };
        struct __attribute__((packed)) { unsigned char _at_traction_upgrade_level[0x55]; char traction_upgrade_level; };
        struct __attribute__((packed)) { unsigned char _at_turning_upgrade_level[0x56]; char turning_upgrade_level; };
        struct __attribute__((packed)) { unsigned char _at_acceleration_upgrade_level[0x57]; char acceleration_upgrade_level; };
        struct __attribute__((packed)) { unsigned char _at_topspeed_upgrade_level[0x58]; char topspeed_upgrade_level; };
        struct __attribute__((packed)) { unsigned char _at_airbrake_upgrade_level[0x59]; char airbrake_upgrade_level; };
        struct __attribute__((packed)) { unsigned char _at_cooling_upgrade_level[0x5a]; char cooling_upgrade_level; };
        struct __attribute__((packed)) { unsigned char _at_repair_upgrade_level[0x5b]; char repair_upgrade_level; };
    };
    unsigned char DAT_00e37474[0xc];
} SWR_BLOCK(swr_own_swrRace_saveData) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrRace_saveData) == 0xfe0, "swr_own_swrRace_saveData size");
_Static_assert(offsetof(struct swr_own_swrRace_saveData, swrRace_saveData) == 0x0, "swrRace_saveData");
_Static_assert(offsetof(struct swr_own_swrRace_saveData, sound_sfx_volume) == 0x5, "sound_sfx_volume");
_Static_assert(offsetof(struct swr_own_swrRace_saveData, sound_music_volume) == 0x6, "sound_music_volume");
_Static_assert(offsetof(struct swr_own_swrRace_saveData, g_aBeatTracksGlobal) == 0xc, "g_aBeatTracksGlobal");
_Static_assert(offsetof(struct swr_own_swrRace_saveData, swrRace_unlockedPilotsMask) == 0x10, "swrRace_unlockedPilotsMask");
_Static_assert(offsetof(struct swr_own_swrRace_saveData, traction_upgrade_level) == 0x55, "traction_upgrade_level");
_Static_assert(offsetof(struct swr_own_swrRace_saveData, turning_upgrade_level) == 0x56, "turning_upgrade_level");
_Static_assert(offsetof(struct swr_own_swrRace_saveData, acceleration_upgrade_level) == 0x57, "acceleration_upgrade_level");
_Static_assert(offsetof(struct swr_own_swrRace_saveData, topspeed_upgrade_level) == 0x58, "topspeed_upgrade_level");
_Static_assert(offsetof(struct swr_own_swrRace_saveData, airbrake_upgrade_level) == 0x59, "airbrake_upgrade_level");
_Static_assert(offsetof(struct swr_own_swrRace_saveData, cooling_upgrade_level) == 0x5a, "cooling_upgrade_level");
_Static_assert(offsetof(struct swr_own_swrRace_saveData, repair_upgrade_level) == 0x5b, "repair_upgrade_level");
#pragma pop_macro("repair_upgrade_level")
#pragma pop_macro("cooling_upgrade_level")
#pragma pop_macro("airbrake_upgrade_level")
#pragma pop_macro("topspeed_upgrade_level")
#pragma pop_macro("acceleration_upgrade_level")
#pragma pop_macro("turning_upgrade_level")
#pragma pop_macro("traction_upgrade_level")
#pragma pop_macro("swrRace_unlockedPilotsMask")
#pragma pop_macro("g_aBeatTracksGlobal")
#pragma pop_macro("sound_music_volume")
#pragma pop_macro("sound_sfx_volume")
#pragma pop_macro("swrRace_saveData")

// 0x00e99240, 0xc0 bytes
#pragma push_macro("swrRace_SelectIndex")
#undef swrRace_SelectIndex
struct __attribute__((packed)) swr_own_swrRace_SelectIndex {
    swrRace_VehicleSelectEntry swrRace_SelectIndex[23];
    unsigned char DAT_00e992f8[0x8];
} SWR_BLOCK(swr_own_swrRace_SelectIndex) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrRace_SelectIndex) == 0xc0, "swr_own_swrRace_SelectIndex size");
_Static_assert(offsetof(struct swr_own_swrRace_SelectIndex, swrRace_SelectIndex) == 0x0, "swrRace_SelectIndex");
#pragma pop_macro("swrRace_SelectIndex")

// 0x00e99384, 0x7c bytes
#pragma push_macro("swrRace_PodRotationAnimation")
#undef swrRace_PodRotationAnimation
struct __attribute__((packed)) swr_own_swrRace_PodRotationAnimation {
    float swrRace_PodRotationAnimation;
    unsigned char DAT_00e99388[0x78];
} SWR_BLOCK(swr_own_swrRace_PodRotationAnimation) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrRace_PodRotationAnimation) == 0x7c, "swr_own_swrRace_PodRotationAnimation size");
_Static_assert(offsetof(struct swr_own_swrRace_PodRotationAnimation, swrRace_PodRotationAnimation) == 0x0, "swrRace_PodRotationAnimation");
#pragma pop_macro("swrRace_PodRotationAnimation")

// 0x00e99400, 0x20 bytes
#pragma push_macro("swrRace_upgradeUnaffordable")
#undef swrRace_upgradeUnaffordable
struct __attribute__((packed)) swr_own_swrRace_upgradeUnaffordable {
    uint16_t swrRace_upgradeUnaffordable;
    unsigned char DAT_00e99402[0x1e];
} SWR_BLOCK(swr_own_swrRace_upgradeUnaffordable) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrRace_upgradeUnaffordable) == 0x20, "swr_own_swrRace_upgradeUnaffordable size");
_Static_assert(offsetof(struct swr_own_swrRace_upgradeUnaffordable, swrRace_upgradeUnaffordable) == 0x0, "swrRace_upgradeUnaffordable");
#pragma pop_macro("swrRace_upgradeUnaffordable")

// 0x00e9a9c0, 0x1000 bytes
#pragma push_macro("swrRace_inRaceMenuStateStack")
#undef swrRace_inRaceMenuStateStack
struct __attribute__((packed)) swr_own_swrRace_inRaceMenuStateStack {
    int swrRace_inRaceMenuStateStack[3];
    unsigned char DAT_00e9a9cc[0xff4];
} SWR_BLOCK(swr_own_swrRace_inRaceMenuStateStack) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrRace_inRaceMenuStateStack) == 0x1000, "swr_own_swrRace_inRaceMenuStateStack size");
_Static_assert(offsetof(struct swr_own_swrRace_inRaceMenuStateStack, swrRace_inRaceMenuStateStack) == 0x0, "swrRace_inRaceMenuStateStack");
#pragma pop_macro("swrRace_inRaceMenuStateStack")

// 0x00ec83d0, 0x10 bytes
#pragma push_macro("swrRace_pendingCameraEvent")
#undef swrRace_pendingCameraEvent
struct __attribute__((packed)) swr_own_swrRace_pendingCameraEvent {
    int swrRace_pendingCameraEvent;
    unsigned char DAT_00ec83d4[0xc];
} SWR_BLOCK(swr_own_swrRace_pendingCameraEvent) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrRace_pendingCameraEvent) == 0x10, "swr_own_swrRace_pendingCameraEvent size");
_Static_assert(offsetof(struct swr_own_swrRace_pendingCameraEvent, swrRace_pendingCameraEvent) == 0x0, "swrRace_pendingCameraEvent");
#pragma pop_macro("swrRace_pendingCameraEvent")

// 0x00ec8830, 0x4c bytes
#pragma push_macro("swrRace_ThrottleInput")
#undef swrRace_ThrottleInput
#pragma push_macro("swrRace_UnkInput")
#undef swrRace_UnkInput
#pragma push_macro("swrRace_SteeringInput")
#undef swrRace_SteeringInput
#pragma push_macro("swrRace_PitchInput")
#undef swrRace_PitchInput
#pragma push_macro("swrControl_viewButton")
#undef swrControl_viewButton
#pragma push_macro("swrControl_inputStateButton")
#undef swrControl_inputStateButton
#pragma push_macro("swrControl_brakeButton")
#undef swrControl_brakeButton
#pragma push_macro("swrRace_ThrustInput")
#undef swrRace_ThrustInput
#pragma push_macro("swrRace_BoostInput")
#undef swrRace_BoostInput
#pragma push_macro("swrControl_slideButton")
#undef swrControl_slideButton
#pragma push_macro("swrControl_rollLeftButton")
#undef swrControl_rollLeftButton
#pragma push_macro("swrControl_rollRightButton")
#undef swrControl_rollRightButton
#pragma push_macro("swrControl_tauntButton")
#undef swrControl_tauntButton
#pragma push_macro("swrControl_repairButton")
#undef swrControl_repairButton
struct __attribute__((packed)) swr_own_swrRace_ThrottleInput {
    float swrRace_ThrottleInput;
    float swrRace_UnkInput;
    float swrRace_SteeringInput;
    float swrRace_PitchInput;
    float swrControl_viewButton;
    float swrControl_inputStateButton;
    float swrControl_brakeButton;
    float swrRace_ThrustInput;
    float swrRace_BoostInput;
    float swrControl_slideButton;
    float swrControl_rollLeftButton;
    float swrControl_rollRightButton;
    float swrControl_tauntButton;
    float swrControl_repairButton;
    unsigned char DAT_00ec8868[0x14];
} SWR_BLOCK(swr_own_swrRace_ThrottleInput) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrRace_ThrottleInput) == 0x4c, "swr_own_swrRace_ThrottleInput size");
_Static_assert(offsetof(struct swr_own_swrRace_ThrottleInput, swrRace_ThrottleInput) == 0x0, "swrRace_ThrottleInput");
_Static_assert(offsetof(struct swr_own_swrRace_ThrottleInput, swrRace_UnkInput) == 0x4, "swrRace_UnkInput");
_Static_assert(offsetof(struct swr_own_swrRace_ThrottleInput, swrRace_SteeringInput) == 0x8, "swrRace_SteeringInput");
_Static_assert(offsetof(struct swr_own_swrRace_ThrottleInput, swrRace_PitchInput) == 0xc, "swrRace_PitchInput");
_Static_assert(offsetof(struct swr_own_swrRace_ThrottleInput, swrControl_viewButton) == 0x10, "swrControl_viewButton");
_Static_assert(offsetof(struct swr_own_swrRace_ThrottleInput, swrControl_inputStateButton) == 0x14, "swrControl_inputStateButton");
_Static_assert(offsetof(struct swr_own_swrRace_ThrottleInput, swrControl_brakeButton) == 0x18, "swrControl_brakeButton");
_Static_assert(offsetof(struct swr_own_swrRace_ThrottleInput, swrRace_ThrustInput) == 0x1c, "swrRace_ThrustInput");
_Static_assert(offsetof(struct swr_own_swrRace_ThrottleInput, swrRace_BoostInput) == 0x20, "swrRace_BoostInput");
_Static_assert(offsetof(struct swr_own_swrRace_ThrottleInput, swrControl_slideButton) == 0x24, "swrControl_slideButton");
_Static_assert(offsetof(struct swr_own_swrRace_ThrottleInput, swrControl_rollLeftButton) == 0x28, "swrControl_rollLeftButton");
_Static_assert(offsetof(struct swr_own_swrRace_ThrottleInput, swrControl_rollRightButton) == 0x2c, "swrControl_rollRightButton");
_Static_assert(offsetof(struct swr_own_swrRace_ThrottleInput, swrControl_tauntButton) == 0x30, "swrControl_tauntButton");
_Static_assert(offsetof(struct swr_own_swrRace_ThrottleInput, swrControl_repairButton) == 0x34, "swrControl_repairButton");
#pragma pop_macro("swrControl_repairButton")
#pragma pop_macro("swrControl_tauntButton")
#pragma pop_macro("swrControl_rollRightButton")
#pragma pop_macro("swrControl_rollLeftButton")
#pragma pop_macro("swrControl_slideButton")
#pragma pop_macro("swrRace_BoostInput")
#pragma pop_macro("swrRace_ThrustInput")
#pragma pop_macro("swrControl_brakeButton")
#pragma pop_macro("swrControl_inputStateButton")
#pragma pop_macro("swrControl_viewButton")
#pragma pop_macro("swrRace_PitchInput")
#pragma pop_macro("swrRace_SteeringInput")
#pragma pop_macro("swrRace_UnkInput")
#pragma pop_macro("swrRace_ThrottleInput")

// 0x004adf80
double SWR_DATA(swrRace_msToSecondsScale) = 0.001;

// 0x004b6d28
int SWR_DATA(swrRace_voices_enabled) = 1;

// 0x004bfed0
int SWR_DATA(swrRace_hangarFirstVisit) = 1;

// 0x004c00b4
int SWR_DATA(swrRace_vehicleSelectLoadedRacer) = -1;

// 0x004c0208
int SWR_DATA(swrRace_audioVideoMenuLastRow) = 5;

// 0x004c0224
int SWR_DATA(swrRace_hangarVisited) = 1;

// 0x004c0228
int SWR_DATA(swrRace_hangarMenuReinit) = 1;

// 0x004c1770
int SWR_DATA(swrRace_inRaceInputPendingClear) = 1;

// 0x004c4a58
float SWR_DATA(swrRace_netPauseNoticeFade) = -1.0f;

// 0x004c52a0
float SWR_DATA(swrRace_engineUiPulse)[2] = {1.0f, 1.0f};

// 0x004c707c
float SWR_DATA(swrRace_AILevel) = 0.97f;

// 0x004c7a88
float SWR_DATA(swrRace_engineGearPitch)[4][2] = {{0.08f, 0.12f}, {0.18f, 0.18f}, {0.2f, 0.3f}, {0.2f, 0.3f}};

// 0x004c7bb8
float SWR_DATA(swrRace_DeathSpeedMin) = 325.0f;

// 0x004c7bbc
float SWR_DATA(swrRace_DeathSpeedDrop) = 140.0f;

// 0x004c7bc0
float SWR_DATA(swrRace_FireTimer)[8] = {-1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f};

// 0x004d789c
int SWR_DATA(swrRace_resultsScreenActive);

// 0x004d79e0
int SWR_DATA(swrRace_debugTauntRequest);

// 0x004d79e8
int SWR_DATA(swrRace_screenshotKeyHeld);

// 0x004eb45c
int SWR_DATA(swrRace_music_enabled);

// 0x0050c040
int SWR_DATA(swrRace_DebugLevel);

// 0x0050c044
int SWR_DATA(swrRace_DebugMenu);

// 0x0050c048
int SWR_DATA(swrRace_DebugFlag);

// 0x0050c04c
int SWR_DATA(swrRace_inRaceMenuCursor);

// 0x0050c050
int SWR_DATA(swrRace_debugStatRacerId);

// 0x0050c054
int SWR_DATA(swrRace_inRaceMenuResult);

// 0x0050c064
int SWR_DATA(swrRace_escMenuConfirmPending);

// 0x0050c070
int SWR_DATA(swrRace_inRaceMenuSavedCursor)[3];

// 0x0050c080
int SWR_DATA(swrRace_debugVehicleStatsEdited);

// 0x0050c084
int SWR_DATA(swrRace_blankWorldForMenu);

// 0x0050c114
float SWR_DATA(swrRace_resultsScrollY);

// 0x0050c118
int SWR_DATA(swrRace_SelectedRacer);

// 0x0050c180
swrScore*SWR_DATA(swrRace_resultsSortedScores)[20];

// 0x0050c1f4
float SWR_DATA(swrRace_resultsFanfareDelay);

// 0x0050c224
float SWR_DATA(swrRace_audioVideoMenuX);

// 0x0050c43c
float SWR_DATA(swrRace_audioVideoMenuY);

// 0x0050c49c
int SWR_DATA(swrRace_vehicleSelectStep);

// 0x0050c4a0
int SWR_DATA(swrRace_vehicleSelectEntered);

// 0x0050c528
int SWR_DATA(swrRace_audioVideoMenuRow);

// 0x0050c538
int SWR_DATA(swrRace_hangarMenuFrame);

// 0x0050c53c
int SWR_DATA(swrRace_TournamentTrugutGain);

// 0x0050c540
int SWR_DATA(swrRace_resultsStateFlags);

// 0x0050c568
int SWR_DATA(swrRace_cheatUnlockAllDone);

// 0x0050c57c
float SWR_DATA(swrRace_scrollbarUpArrowAlpha);

// 0x0050c580
float SWR_DATA(swrRace_scrollbarDownArrowAlpha);

// 0x0050c5d0
swrModel_Node*SWR_DATA(swrRace_collisionHitNode);

// 0x0050c928
int SWR_DATA(swrRace_menuSpriteCount);

// 0x0050c92c
int SWR_DATA(swrRace_statBarSpriteCount);

// 0x0050ca28
int SWR_DATA(swrRace_IsInvincible);

// 0x0050ca3c
int SWR_DATA(swrRace_creditsMode);

// 0x0050ca5c
int SWR_DATA(swrRace_hudTimeLabelShown);

// 0x0050ca60
float SWR_DATA(swrRace_engineUiFade)[2];

// 0x0050ca68
float SWR_DATA(swrRace_engineUiFadeRate)[2];

// 0x0050ca70
float SWR_DATA(swrRace_engineUiRepairTime)[2];

// 0x0050ca78
float SWR_DATA(swrRace_engineFireSfxLastTime);

// 0x0050ca7c
float SWR_DATA(swrRace_engineFireSfxStartTime);

// 0x0050ca80
float SWR_DATA(swrRace_engineRepairSfxLastTime);

// 0x0050ca84
float SWR_DATA(swrRace_engineRepairSfxStartTime);

// 0x0050cae4
float SWR_DATA(swrRace_engineDamageSteeringPenalty);

// 0x0050cae8
int SWR_DATA(swrRace_engineGear)[4];

// 0x0050cb00
int SWR_DATA(swrRace_boostStartSfxPlayed);

// 0x0050cb04
int SWR_DATA(swrRace_aiEngineLoopSoundBase);

// 0x0050cb10
int SWR_DATA(swrRace_meshNodeRoundRobin);

// 0x0050cb14
float SWR_DATA(swrRace_scrapeSparkSoundTime);

// 0x00e22a40
double SWR_DATA(swrRace_deltaTimeSecs);

// 0x00e22a48
double SWR_DATA(swrRace_dt_raw_d);

// 0x00e25e00
rdVector3 SWR_DATA(swrRace_FireLocation)[8];

// 0x00e2712c
float SWR_DATA(swrRace_slopeAngle);

// 0x00e27130
int SWR_DATA(swrRace_meshNodeCount);

// 0x00e27140
swrModel_NodeType SWR_DATA(swrRace_meshNodeCollection)[10];

// 0x00e289c0
rdMatrix44 SWR_DATA(swrRace_fireballTransform);

// 0x00e295a0
float SWR_DATA(swrRace_Transition);

// 0x00e295b0
int SWR_DATA(swrRace_MenuNavLeftActive);

// 0x00e295b4
int SWR_DATA(swrRace_MenuNavRightActive);

// 0x00e295b8
int SWR_DATA(swrRace_MenuCanScrollLeft);

// 0x00e295bc
int SWR_DATA(swrRace_MenuCanScrollRight);

// 0x00e295cc
int SWR_DATA(swrRace_MenuMaxSelection);

// 0x00e295d0
int SWR_DATA(swrRace_MenuSelectedItem);

// 0x00e360a0
uint32_t SWR_DATA(swrRace_aCrc32Table)[256];

// 0x00e9935c
int SWR_DATA(swrRace_upgradeTradeInValue);

// 0x00e9a9b4
int SWR_DATA(swrRace_inRaceMenuStackDepth);
