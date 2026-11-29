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

// 0x004bfee0, 0x8 bytes
#pragma push_macro("g_aTracksInCircuits")
#undef g_aTracksInCircuits
struct __attribute__((packed)) swr_own_g_aTracksInCircuits {
    char g_aTracksInCircuits[4];
    unsigned char DAT_004bfee4[0x4];
} SWR_BLOCK(swr_own_g_aTracksInCircuits) __attribute__((aligned(16))) = {
    .g_aTracksInCircuits = {7, 7, 7, 4},
};
_Static_assert(sizeof(struct swr_own_g_aTracksInCircuits) == 0x8, "swr_own_g_aTracksInCircuits size");
_Static_assert(offsetof(struct swr_own_g_aTracksInCircuits, g_aTracksInCircuits) == 0x0, "g_aTracksInCircuits");
#pragma pop_macro("g_aTracksInCircuits")

// 0x004c0700, 0x2c bytes
#pragma push_macro("g_pTxtLegalExpansionPak")
#undef g_pTxtLegalExpansionPak
struct __attribute__((packed)) swr_own_g_pTxtLegalExpansionPak {
    char g_pTxtLegalExpansionPak[1];
    unsigned char DAT_004c0701[3];
    unsigned int DAT_004c0704[10];
} SWR_BLOCK(swr_own_g_pTxtLegalExpansionPak) __attribute__((aligned(16))) = {
    .g_pTxtLegalExpansionPak = "/",
    .DAT_004c0701 = {0x53, 0x43, 0x52},
    .DAT_004c0704 = {
        0x544e4545, 0x5f545845, 0x2f323834, 0x7845737e, 0x736e6170, 0x206e6f69, 0x206b6150,
        0x61686e65, 0x6465636e, 0x0000002e,
    },
};
_Static_assert(sizeof(struct swr_own_g_pTxtLegalExpansionPak) == 0x2c, "swr_own_g_pTxtLegalExpansionPak size");
_Static_assert(offsetof(struct swr_own_g_pTxtLegalExpansionPak, g_pTxtLegalExpansionPak) == 0x0, "g_pTxtLegalExpansionPak");
#pragma pop_macro("g_pTxtLegalExpansionPak")

// 0x004c072c, 0x2c bytes
#pragma push_macro("g_pTxtLegalNintendo")
#undef g_pTxtLegalNintendo
struct __attribute__((packed)) swr_own_g_pTxtLegalNintendo {
    char g_pTxtLegalNintendo[1];
    unsigned char DAT_004c072d[3];
    unsigned int DAT_004c0730[10];
} SWR_BLOCK(swr_own_g_pTxtLegalNintendo) __attribute__((aligned(16))) = {
    .g_pTxtLegalNintendo = "/",
    .DAT_004c072d = {0x53, 0x43, 0x52},
    .DAT_004c0730 = {
        0x544e4545, 0x5f545845, 0x2f323036, 0x7e34667e, 0x63694c73, 0x65736e65, 0x6f742064,
        0x6e694e20, 0x646e6574, 0x00002e6f,
    },
};
_Static_assert(sizeof(struct swr_own_g_pTxtLegalNintendo) == 0x2c, "swr_own_g_pTxtLegalNintendo size");
_Static_assert(offsetof(struct swr_own_g_pTxtLegalNintendo, g_pTxtLegalNintendo) == 0x0, "g_pTxtLegalNintendo");
#pragma pop_macro("g_pTxtLegalNintendo")

// 0x004c0758, 0x30 bytes
#pragma push_macro("g_pTxtLegalLogo3")
#undef g_pTxtLegalLogo3
struct __attribute__((packed)) swr_own_g_pTxtLegalLogo3 {
    char g_pTxtLegalLogo3[1];
    unsigned char DAT_004c0759[3];
    unsigned int DAT_004c075c[11];
} SWR_BLOCK(swr_own_g_pTxtLegalLogo3) __attribute__((aligned(16))) = {
    .g_pTxtLegalLogo3 = "/",
    .DAT_004c0759 = {0x53, 0x43, 0x52},
    .DAT_004c075c = {
        0x544e4545, 0x5f545845, 0x2f313834, 0x7e34667e, 0x65737573, 0x6e752064, 0x20726564,
        0x68747561, 0x7a69726f, 0x6f697461, 0x00002e6e,
    },
};
_Static_assert(sizeof(struct swr_own_g_pTxtLegalLogo3) == 0x30, "swr_own_g_pTxtLegalLogo3 size");
_Static_assert(offsetof(struct swr_own_g_pTxtLegalLogo3, g_pTxtLegalLogo3) == 0x0, "g_pTxtLegalLogo3");
#pragma pop_macro("g_pTxtLegalLogo3")

// 0x004c0788, 0x34 bytes
#pragma push_macro("g_pTxtLegalLogo2")
#undef g_pTxtLegalLogo2
struct __attribute__((packed)) swr_own_g_pTxtLegalLogo2 {
    char g_pTxtLegalLogo2[1];
    unsigned char DAT_004c0789[3];
    unsigned int DAT_004c078c[12];
} SWR_BLOCK(swr_own_g_pTxtLegalLogo2) __attribute__((aligned(16))) = {
    .g_pTxtLegalLogo2 = "/",
    .DAT_004c0789 = {0x53, 0x43, 0x52},
    .DAT_004c078c = {
        0x544e4545, 0x5f545845, 0x2f313036, 0x7e34667e, 0x61727473, 0x616d6564, 0x6f206b72,
        0x754c2066, 0x66736163, 0x206d6c69, 0x2e64744c, 0x0000002c,
    },
};
_Static_assert(sizeof(struct swr_own_g_pTxtLegalLogo2) == 0x34, "swr_own_g_pTxtLegalLogo2 size");
_Static_assert(offsetof(struct swr_own_g_pTxtLegalLogo2, g_pTxtLegalLogo2) == 0x0, "g_pTxtLegalLogo2");
#pragma pop_macro("g_pTxtLegalLogo2")

// 0x004c07bc, 0x38 bytes
#pragma push_macro("g_pTxtLegalLogo1")
#undef g_pTxtLegalLogo1
struct __attribute__((packed)) swr_own_g_pTxtLegalLogo1 {
    char g_pTxtLegalLogo1[1];
    unsigned char DAT_004c07bd[3];
    unsigned int DAT_004c07c0[13];
} SWR_BLOCK(swr_own_g_pTxtLegalLogo1) __attribute__((aligned(16))) = {
    .g_pTxtLegalLogo1 = "/",
    .DAT_004c07bd = {0x53, 0x43, 0x52},
    .DAT_004c07c0 = {
        0x544e4545, 0x5f545845, 0x2f303036, 0x7e34667e, 0x65685473, 0x63754c20, 0x72417361,
        0x4c207374, 0x206f676f, 0x61207369, 0x67657220, 0x65747369, 0x00646572,
    },
};
_Static_assert(sizeof(struct swr_own_g_pTxtLegalLogo1) == 0x38, "swr_own_g_pTxtLegalLogo1 size");
_Static_assert(offsetof(struct swr_own_g_pTxtLegalLogo1, g_pTxtLegalLogo1) == 0x0, "g_pTxtLegalLogo1");
#pragma pop_macro("g_pTxtLegalLogo1")

// 0x004c07f4, 0x30 bytes
#pragma push_macro("g_pTxtLegalAuthorization")
#undef g_pTxtLegalAuthorization
struct __attribute__((packed)) swr_own_g_pTxtLegalAuthorization {
    char g_pTxtLegalAuthorization[1];
    unsigned char DAT_004c07f5[3];
    unsigned int DAT_004c07f8[11];
} SWR_BLOCK(swr_own_g_pTxtLegalAuthorization) __attribute__((aligned(16))) = {
    .g_pTxtLegalAuthorization = "/",
    .DAT_004c07f5 = {0x53, 0x43, 0x52},
    .DAT_004c07f8 = {
        0x544e4545, 0x5f545845, 0x2f393734, 0x7e34667e, 0x65735573, 0x6e752064, 0x20726564,
        0x68747561, 0x7a69726f, 0x6f697461, 0x00002e6e,
    },
};
_Static_assert(sizeof(struct swr_own_g_pTxtLegalAuthorization) == 0x30, "swr_own_g_pTxtLegalAuthorization size");
_Static_assert(offsetof(struct swr_own_g_pTxtLegalAuthorization, g_pTxtLegalAuthorization) == 0x0, "g_pTxtLegalAuthorization");
#pragma pop_macro("g_pTxtLegalAuthorization")

// 0x004c0824, 0x44 bytes
#pragma push_macro("g_pTxtLegalLucasfilm")
#undef g_pTxtLegalLucasfilm
struct __attribute__((packed)) swr_own_g_pTxtLegalLucasfilm {
    char g_pTxtLegalLucasfilm[1];
    unsigned char DAT_004c0825[3];
    char DAT_004c0828[61];
    unsigned char DAT_004c0865[3];
} SWR_BLOCK(swr_own_g_pTxtLegalLucasfilm) __attribute__((aligned(16))) = {
    .g_pTxtLegalLucasfilm = "/",
    .DAT_004c0825 = {0x53, 0x43, 0x52},
    .DAT_004c0828 = "EENTEXT_478/~f4~s$Lucasfilm Ltd. and #. All Rights Reserved.",
};
_Static_assert(sizeof(struct swr_own_g_pTxtLegalLucasfilm) == 0x44, "swr_own_g_pTxtLegalLucasfilm size");
_Static_assert(offsetof(struct swr_own_g_pTxtLegalLucasfilm, g_pTxtLegalLucasfilm) == 0x0, "g_pTxtLegalLucasfilm");
#pragma pop_macro("g_pTxtLegalLucasfilm")

// 0x004c0868, 0x3c bytes
#pragma push_macro("g_pTxtLegalLucasArts")
#undef g_pTxtLegalLucasArts
struct __attribute__((packed)) swr_own_g_pTxtLegalLucasArts {
    char g_pTxtLegalLucasArts[1];
    unsigned char DAT_004c0869[3];
    unsigned int DAT_004c086c[14];
} SWR_BLOCK(swr_own_g_pTxtLegalLucasArts) __attribute__((aligned(16))) = {
    .g_pTxtLegalLucasArts = "/",
    .DAT_004c0869 = {0x53, 0x43, 0x52},
    .DAT_004c086c = {
        0x544e4545, 0x5f545845, 0x2f373734, 0x7e34667e, 0x754c2473, 0x41736163, 0x20737472,
        0x65746e45, 0x69617472, 0x6e656d6e, 0x6f432074, 0x6e61706d, 0x4c4c2079, 0x00002e43,
    },
};
_Static_assert(sizeof(struct swr_own_g_pTxtLegalLucasArts) == 0x3c, "swr_own_g_pTxtLegalLucasArts size");
_Static_assert(offsetof(struct swr_own_g_pTxtLegalLucasArts, g_pTxtLegalLucasArts) == 0x0, "g_pTxtLegalLucasArts");
#pragma pop_macro("g_pTxtLegalLucasArts")

// 0x004c08a4, 0x64 bytes
#pragma push_macro("g_pTxtLegalTitle")
#undef g_pTxtLegalTitle
struct __attribute__((packed)) swr_own_g_pTxtLegalTitle {
    char g_pTxtLegalTitle[1];
    unsigned char DAT_004c08a5[3];
    unsigned int DAT_004c08a8[24];
} SWR_BLOCK(swr_own_g_pTxtLegalTitle) __attribute__((aligned(16))) = {
    .g_pTxtLegalTitle = "/",
    .DAT_004c08a5 = {0x53, 0x43, 0x52},
    .DAT_004c08a8 = {
        0x544e4545, 0x5f545845, 0x2f363734, 0x7e34667e, 0x61745373, 0x61572072, 0x3a257372,
        0x69704520, 0x65646f73, 0x203a3120, 0x65636152, 0x00002372, 0x737e637e, 0x25207325,
        0x00000073, 0x5243532f, 0x544e4545, 0x5f545845, 0x2f353235, 0x737e637e, 0x656c6553,
        0x56207463, 0x63696865, 0x0000656c,
    },
};
_Static_assert(sizeof(struct swr_own_g_pTxtLegalTitle) == 0x64, "swr_own_g_pTxtLegalTitle size");
_Static_assert(offsetof(struct swr_own_g_pTxtLegalTitle, g_pTxtLegalTitle) == 0x0, "g_pTxtLegalTitle");
#pragma pop_macro("g_pTxtLegalTitle")

// 0x004c0908, 0x1c bytes
#pragma push_macro("g_pTxt4th")
#undef g_pTxt4th
struct __attribute__((packed)) swr_own_g_pTxt4th {
    char g_pTxt4th[1];
    unsigned char DAT_004c0909[3];
    char DAT_004c090c[21];
    unsigned char DAT_004c0921[3];
} SWR_BLOCK(swr_own_g_pTxt4th) __attribute__((aligned(16))) = {
    .g_pTxt4th = "/",
    .DAT_004c0909 = {0x53, 0x43, 0x52},
    .DAT_004c090c = "EENTEXT_229/~f4~s4th",
};
_Static_assert(sizeof(struct swr_own_g_pTxt4th) == 0x1c, "swr_own_g_pTxt4th size");
_Static_assert(offsetof(struct swr_own_g_pTxt4th, g_pTxt4th) == 0x0, "g_pTxt4th");
#pragma pop_macro("g_pTxt4th")

// 0x004c0924, 0x24 bytes
#pragma push_macro("g_pTxtRace")
#undef g_pTxtRace
struct __attribute__((packed)) swr_own_g_pTxtRace {
    char g_pTxtRace[1];
    unsigned char DAT_004c0925[3];
    unsigned int DAT_004c0928[8];
} SWR_BLOCK(swr_own_g_pTxtRace) __attribute__((aligned(16))) = {
    .g_pTxtRace = "/",
    .DAT_004c0925 = {0x53, 0x43, 0x52},
    .DAT_004c0928 = {0x544e4545, 0x5f545845, 0x2f353835, 0x7e34667e, 0x52737e63, 0x00656361, 0x7e32667e, 0x00642573},
};
_Static_assert(sizeof(struct swr_own_g_pTxtRace) == 0x24, "swr_own_g_pTxtRace size");
_Static_assert(offsetof(struct swr_own_g_pTxtRace, g_pTxtRace) == 0x0, "g_pTxtRace");
#pragma pop_macro("g_pTxtRace")

// 0x004c094c, 0x1c bytes
#pragma push_macro("g_pTxtOptions")
#undef g_pTxtOptions
struct __attribute__((packed)) swr_own_g_pTxtOptions {
    char g_pTxtOptions[1];
    unsigned char DAT_004c094d[3];
    unsigned int DAT_004c0950[6];
} SWR_BLOCK(swr_own_g_pTxtOptions) __attribute__((aligned(16))) = {
    .g_pTxtOptions = "/",
    .DAT_004c094d = {0x53, 0x43, 0x52},
    .DAT_004c0950 = {0x544e4545, 0x5f545845, 0x7e2f3337, 0x737e3466, 0x6974704f, 0x00736e6f},
};
_Static_assert(sizeof(struct swr_own_g_pTxtOptions) == 0x1c, "swr_own_g_pTxtOptions size");
_Static_assert(offsetof(struct swr_own_g_pTxtOptions, g_pTxtOptions) == 0x0, "g_pTxtOptions");
#pragma pop_macro("g_pTxtOptions")

// 0x004c0968, 0x24 bytes
#pragma push_macro("g_pTxtChangeVehicle")
#undef g_pTxtChangeVehicle
struct __attribute__((packed)) swr_own_g_pTxtChangeVehicle {
    char g_pTxtChangeVehicle[1];
    unsigned char DAT_004c0969[3];
    unsigned int DAT_004c096c[8];
} SWR_BLOCK(swr_own_g_pTxtChangeVehicle) __attribute__((aligned(16))) = {
    .g_pTxtChangeVehicle = "/",
    .DAT_004c0969 = {0x53, 0x43, 0x52},
    .DAT_004c096c = {0x544e4545, 0x5f545845, 0x2f333734, 0x7e34667e, 0x61684373, 0x2065676e, 0x69686556, 0x00656c63},
};
_Static_assert(sizeof(struct swr_own_g_pTxtChangeVehicle) == 0x24, "swr_own_g_pTxtChangeVehicle size");
_Static_assert(offsetof(struct swr_own_g_pTxtChangeVehicle, g_pTxtChangeVehicle) == 0x0, "g_pTxtChangeVehicle");
#pragma pop_macro("g_pTxtChangeVehicle")

// 0x004c098c, 0x24 bytes
#pragma push_macro("g_pTxtBuyPitDroids")
#undef g_pTxtBuyPitDroids
struct __attribute__((packed)) swr_own_g_pTxtBuyPitDroids {
    char g_pTxtBuyPitDroids[1];
    unsigned char DAT_004c098d[3];
    unsigned int DAT_004c0990[8];
} SWR_BLOCK(swr_own_g_pTxtBuyPitDroids) __attribute__((aligned(16))) = {
    .g_pTxtBuyPitDroids = "/",
    .DAT_004c098d = {0x53, 0x43, 0x52},
    .DAT_004c0990 = {0x544e4545, 0x5f545845, 0x2f373835, 0x7e34667e, 0x79754273, 0x74695020, 0x6f724420, 0x00736469},
};
_Static_assert(sizeof(struct swr_own_g_pTxtBuyPitDroids) == 0x24, "swr_own_g_pTxtBuyPitDroids size");
_Static_assert(offsetof(struct swr_own_g_pTxtBuyPitDroids, g_pTxtBuyPitDroids) == 0x0, "g_pTxtBuyPitDroids");
#pragma pop_macro("g_pTxtBuyPitDroids")

// 0x004c09b0, 0x20 bytes
#pragma push_macro("g_pTxtJunkyard")
#undef g_pTxtJunkyard
struct __attribute__((packed)) swr_own_g_pTxtJunkyard {
    char g_pTxtJunkyard[1];
    unsigned char DAT_004c09b1[3];
    unsigned int DAT_004c09b4[7];
} SWR_BLOCK(swr_own_g_pTxtJunkyard) __attribute__((aligned(16))) = {
    .g_pTxtJunkyard = "/",
    .DAT_004c09b1 = {0x53, 0x43, 0x52},
    .DAT_004c09b4 = {0x544e4545, 0x5f545845, 0x2f333031, 0x7e34667e, 0x6e754a73, 0x7261796b, 0x00000064},
};
_Static_assert(sizeof(struct swr_own_g_pTxtJunkyard) == 0x20, "swr_own_g_pTxtJunkyard size");
_Static_assert(offsetof(struct swr_own_g_pTxtJunkyard, g_pTxtJunkyard) == 0x0, "g_pTxtJunkyard");
#pragma pop_macro("g_pTxtJunkyard")

// 0x004c09d0, 0x20 bytes
#pragma push_macro("g_pTxtBuyParts")
#undef g_pTxtBuyParts
struct __attribute__((packed)) swr_own_g_pTxtBuyParts {
    char g_pTxtBuyParts[1];
    unsigned char DAT_004c09d1[3];
    unsigned int DAT_004c09d4[7];
} SWR_BLOCK(swr_own_g_pTxtBuyParts) __attribute__((aligned(16))) = {
    .g_pTxtBuyParts = "/",
    .DAT_004c09d1 = {0x53, 0x43, 0x52},
    .DAT_004c09d4 = {0x544e4545, 0x5f545845, 0x2f323031, 0x7e34667e, 0x79754273, 0x72615020, 0x00007374},
};
_Static_assert(sizeof(struct swr_own_g_pTxtBuyParts) == 0x20, "swr_own_g_pTxtBuyParts size");
_Static_assert(offsetof(struct swr_own_g_pTxtBuyParts, g_pTxtBuyParts) == 0x0, "g_pTxtBuyParts");
#pragma pop_macro("g_pTxtBuyParts")

// 0x004c09f0, 0x28 bytes
#pragma push_macro("g_pTxtVehicleUpgrades")
#undef g_pTxtVehicleUpgrades
struct __attribute__((packed)) swr_own_g_pTxtVehicleUpgrades {
    char g_pTxtVehicleUpgrades[1];
    unsigned char DAT_004c09f1[3];
    unsigned int DAT_004c09f4[9];
} SWR_BLOCK(swr_own_g_pTxtVehicleUpgrades) __attribute__((aligned(16))) = {
    .g_pTxtVehicleUpgrades = "/",
    .DAT_004c09f1 = {0x53, 0x43, 0x52},
    .DAT_004c09f4 = {
        0x544e4545, 0x5f545845, 0x2f343235, 0x7e34667e, 0x68655673, 0x656c6369, 0x67705520,
        0x65646172, 0x00000073,
    },
};
_Static_assert(sizeof(struct swr_own_g_pTxtVehicleUpgrades) == 0x28, "swr_own_g_pTxtVehicleUpgrades size");
_Static_assert(offsetof(struct swr_own_g_pTxtVehicleUpgrades, g_pTxtVehicleUpgrades) == 0x0, "g_pTxtVehicleUpgrades");
#pragma pop_macro("g_pTxtVehicleUpgrades")

// 0x004c0a18, 0x28 bytes
#pragma push_macro("g_pTxtInspectVehicle")
#undef g_pTxtInspectVehicle
struct __attribute__((packed)) swr_own_g_pTxtInspectVehicle {
    char g_pTxtInspectVehicle[1];
    unsigned char DAT_004c0a19[3];
    char DAT_004c0a1c[33];
    unsigned char DAT_004c0a3d[3];
} SWR_BLOCK(swr_own_g_pTxtInspectVehicle) __attribute__((aligned(16))) = {
    .g_pTxtInspectVehicle = "/",
    .DAT_004c0a19 = {0x53, 0x43, 0x52},
    .DAT_004c0a1c = "EENTEXT_523/~f4~sInspect Vehicle",
};
_Static_assert(sizeof(struct swr_own_g_pTxtInspectVehicle) == 0x28, "swr_own_g_pTxtInspectVehicle size");
_Static_assert(offsetof(struct swr_own_g_pTxtInspectVehicle, g_pTxtInspectVehicle) == 0x0, "g_pTxtInspectVehicle");
#pragma pop_macro("g_pTxtInspectVehicle")

// 0x004c0a40, 0x20 bytes
#pragma push_macro("g_pTxtStartRace")
#undef g_pTxtStartRace
struct __attribute__((packed)) swr_own_g_pTxtStartRace {
    char g_pTxtStartRace[1];
    unsigned char DAT_004c0a41[3];
    unsigned int DAT_004c0a44[7];
} SWR_BLOCK(swr_own_g_pTxtStartRace) __attribute__((aligned(16))) = {
    .g_pTxtStartRace = "/",
    .DAT_004c0a41 = {0x53, 0x43, 0x52},
    .DAT_004c0a44 = {0x544e4545, 0x5f545845, 0x7e2f3936, 0x737e3466, 0x72617453, 0x61522074, 0x00006563},
};
_Static_assert(sizeof(struct swr_own_g_pTxtStartRace) == 0x20, "swr_own_g_pTxtStartRace size");
_Static_assert(offsetof(struct swr_own_g_pTxtStartRace, g_pTxtStartRace) == 0x0, "g_pTxtStartRace");
#pragma pop_macro("g_pTxtStartRace")

// 0x004c0a60, 0x160 bytes
#pragma push_macro("g_pTxtMainMenu")
#undef g_pTxtMainMenu
struct __attribute__((packed)) swr_own_g_pTxtMainMenu {
    char g_pTxtMainMenu[1];
    unsigned char DAT_004c0a61[3];
    unsigned int DAT_004c0a64[13];
    char DAT_004c0a98[25];
    unsigned char DAT_004c0ab1[3];
    char DAT_004c0ab4[25];
    unsigned char DAT_004c0acd[3];
    unsigned int DAT_004c0ad0[54];
    char DAT_004c0ba8[21];
    unsigned char DAT_004c0bbd[3];
} SWR_BLOCK(swr_own_g_pTxtMainMenu) __attribute__((aligned(16))) = {
    .g_pTxtMainMenu = "/",
    .DAT_004c0a61 = {0x53, 0x43, 0x52},
    .DAT_004c0a64 = {
        0x544e4545, 0x5f545845, 0x2f343734, 0x737e637e, 0x6e69614d, 0x6e654d20, 0x00000075,
        0x5243532f, 0x544e4545, 0x5f545845, 0x7e2f3239, 0x45737e63, 0x00746978,
    },
    .DAT_004c0a98 = "/SCREENTEXT_469/~sLo-res",
    .DAT_004c0ab4 = "/SCREENTEXT_468/~sHi-res",
    .DAT_004c0ad0 = {
        0x5243532f, 0x544e4545, 0x5f545845, 0x2f373634, 0x737e727e, 0x6f736552, 0x6974756c,
        0x003a6e6f, 0x5243532f, 0x544e4545, 0x5f545845, 0x7e2f3039, 0x004e4f73, 0x5243532f,
        0x544e4545, 0x5f545845, 0x7e2f3938, 0x4c737e72, 0x20736e65, 0x72616c66, 0x003a7365,
        0x5243532f, 0x544e4545, 0x5f545845, 0x7e2f3538, 0x4e4f4d73, 0x0000004f, 0x5243532f,
        0x544e4545, 0x5f545845, 0x7e2f3438, 0x45545373, 0x004f4552, 0x5243532f, 0x544e4545,
        0x5f545845, 0x7e2f3338, 0x41737e72, 0x6f696475, 0x0000003a, 0x5243532f, 0x544e4545,
        0x5f545845, 0x7e2f3238, 0x53737e72, 0x646e756f, 0x0000003a, 0x5243532f, 0x544e4545,
        0x5f545845, 0x7e2f3138, 0x4d737e72, 0x63697375, 0x0000003a,
    },
    .DAT_004c0ba8 = "/SCREENTEXT_91/~sOFF",
};
_Static_assert(sizeof(struct swr_own_g_pTxtMainMenu) == 0x160, "swr_own_g_pTxtMainMenu size");
_Static_assert(offsetof(struct swr_own_g_pTxtMainMenu, g_pTxtMainMenu) == 0x0, "g_pTxtMainMenu");
#pragma pop_macro("g_pTxtMainMenu")

// 0x004c0bc0, 0x1d0 bytes
#pragma push_macro("g_pTxtPartNameFormat")
#undef g_pTxtPartNameFormat
struct __attribute__((packed)) swr_own_g_pTxtPartNameFormat {
    char g_pTxtPartNameFormat[1];
    unsigned char DAT_004c0bc1[3];
    unsigned int DAT_004c0bc4;
    char DAT_004c0bc8[25];
    unsigned char DAT_004c0be1[3];
    char DAT_004c0be4[25];
    unsigned char DAT_004c0bfd[3];
    char DAT_004c0c00[25];
    unsigned char DAT_004c0c19[3];
    char DAT_004c0c1c[25];
    unsigned char DAT_004c0c35[3];
    char DAT_004c0c38[29];
    unsigned char DAT_004c0c55[3];
    char DAT_004c0c58[29];
    unsigned char DAT_004c0c75[3];
    char DAT_004c0c78[29];
    unsigned char DAT_004c0c95[3];
    char DAT_004c0c98[29];
    unsigned char DAT_004c0cb5[3];
    unsigned int DAT_004c0cb8[7];
    char DAT_004c0cd4[37];
    unsigned char DAT_004c0cf9[3];
    unsigned int DAT_004c0cfc[37];
} SWR_BLOCK(swr_own_g_pTxtPartNameFormat) __attribute__((aligned(16))) = {
    .g_pTxtPartNameFormat = "~",
    .DAT_004c0bc1 = {0x63, 0x7e, 0x73},
    .DAT_004c0bc4 = 0x00007325,
    .DAT_004c0bc8 = "/SCREENTEXT_161/~c~sPT04",
    .DAT_004c0be4 = "/SCREENTEXT_160/~c~sPT03",
    .DAT_004c0c00 = "/SCREENTEXT_159/~c~sPT02",
    .DAT_004c0c1c = "/SCREENTEXT_158/~c~sPT01",
    .DAT_004c0c38 = "/SCREENTEXT_156/~c~sEngine 4",
    .DAT_004c0c58 = "/SCREENTEXT_155/~c~sEngine 3",
    .DAT_004c0c78 = "/SCREENTEXT_154/~c~sEngine 2",
    .DAT_004c0c98 = "/SCREENTEXT_153/~c~sEngine 1",
    .DAT_004c0cb8 = {0x5243532f, 0x544e4545, 0x5f545845, 0x2f323531, 0x737e637e, 0x6b636f43, 0x00746970},
    .DAT_004c0cd4 = "/SCREENTEXT_99/~sNo more pit droids!",
    .DAT_004c0cfc = {
        0x5243532f, 0x544e4545, 0x5f545845, 0x2f383835, 0x6950737e, 0x72442074, 0x2064696f,
        0x616e614d, 0x656d6567, 0x0000746e, 0x7e34667e, 0x25737e63, 0x00000073, 0x5243532f,
        0x544e4545, 0x5f545845, 0x2f353735, 0x737e637e, 0x20756f59, 0x206e6f77, 0x54206425,
        0x75677572, 0x00217374, 0x7e34667e, 0x00732573, 0x7e34667e, 0x20732573, 0x00007325,
        0x737e727e, 0x003a6425, 0x5243532f, 0x544e4545, 0x5f545845, 0x2f393831, 0x737e637e,
        0x75736552, 0x0073746c,
    },
};
_Static_assert(sizeof(struct swr_own_g_pTxtPartNameFormat) == 0x1d0, "swr_own_g_pTxtPartNameFormat size");
_Static_assert(offsetof(struct swr_own_g_pTxtPartNameFormat, g_pTxtPartNameFormat) == 0x0, "g_pTxtPartNameFormat");
#pragma pop_macro("g_pTxtPartNameFormat")

// 0x004c0d90, 0x20 bytes
#pragma push_macro("g_pTxtFreePlay")
#undef g_pTxtFreePlay
struct __attribute__((packed)) swr_own_g_pTxtFreePlay {
    char g_pTxtFreePlay[1];
    unsigned char DAT_004c0d91[3];
    unsigned int DAT_004c0d94[7];
} SWR_BLOCK(swr_own_g_pTxtFreePlay) __attribute__((aligned(16))) = {
    .g_pTxtFreePlay = "/",
    .DAT_004c0d91 = {0x53, 0x43, 0x52},
    .DAT_004c0d94 = {0x544e4545, 0x5f545845, 0x2f323435, 0x737e637e, 0x65657246, 0x616c5020, 0x00000079},
};
_Static_assert(sizeof(struct swr_own_g_pTxtFreePlay) == 0x20, "swr_own_g_pTxtFreePlay size");
_Static_assert(offsetof(struct swr_own_g_pTxtFreePlay, g_pTxtFreePlay) == 0x0, "g_pTxtFreePlay");
#pragma pop_macro("g_pTxtFreePlay")

// 0x004c0db0, 0x20 bytes
#pragma push_macro("g_pTxt2Player")
#undef g_pTxt2Player
struct __attribute__((packed)) swr_own_g_pTxt2Player {
    char g_pTxt2Player[1];
    unsigned char DAT_004c0db1[3];
    char DAT_004c0db4[25];
    unsigned char DAT_004c0dcd[3];
} SWR_BLOCK(swr_own_g_pTxt2Player) __attribute__((aligned(16))) = {
    .g_pTxt2Player = "/",
    .DAT_004c0db1 = {0x53, 0x43, 0x52},
    .DAT_004c0db4 = "EENTEXT_544/~c~s2 Player",
};
_Static_assert(sizeof(struct swr_own_g_pTxt2Player) == 0x20, "swr_own_g_pTxt2Player size");
_Static_assert(offsetof(struct swr_own_g_pTxt2Player, g_pTxt2Player) == 0x0, "g_pTxt2Player");
#pragma pop_macro("g_pTxt2Player")

// 0x004c0dd0, 0x20 bytes
#pragma push_macro("g_pTxtTimeAttack")
#undef g_pTxtTimeAttack
struct __attribute__((packed)) swr_own_g_pTxtTimeAttack {
    char g_pTxtTimeAttack[1];
    unsigned char DAT_004c0dd1[3];
    unsigned int DAT_004c0dd4[7];
} SWR_BLOCK(swr_own_g_pTxtTimeAttack) __attribute__((aligned(16))) = {
    .g_pTxtTimeAttack = "/",
    .DAT_004c0dd1 = {0x53, 0x43, 0x52},
    .DAT_004c0dd4 = {0x544e4545, 0x5f545845, 0x2f333435, 0x737e637e, 0x656d6954, 0x74744120, 0x006b6361},
};
_Static_assert(sizeof(struct swr_own_g_pTxtTimeAttack) == 0x20, "swr_own_g_pTxtTimeAttack size");
_Static_assert(offsetof(struct swr_own_g_pTxtTimeAttack, g_pTxtTimeAttack) == 0x0, "g_pTxtTimeAttack");
#pragma pop_macro("g_pTxtTimeAttack")

// 0x004c0df0, 0x20 bytes
#pragma push_macro("g_pTxtTournament")
#undef g_pTxtTournament
struct __attribute__((packed)) swr_own_g_pTxtTournament {
    char g_pTxtTournament[1];
    unsigned char DAT_004c0df1[3];
    unsigned int DAT_004c0df4[7];
} SWR_BLOCK(swr_own_g_pTxtTournament) __attribute__((aligned(16))) = {
    .g_pTxtTournament = "/",
    .DAT_004c0df1 = {0x53, 0x43, 0x52},
    .DAT_004c0df4 = {0x544e4545, 0x5f545845, 0x2f313435, 0x737e637e, 0x72756f54, 0x656d616e, 0x0000746e},
};
_Static_assert(sizeof(struct swr_own_g_pTxtTournament) == 0x20, "swr_own_g_pTxtTournament size");
_Static_assert(offsetof(struct swr_own_g_pTxtTournament, g_pTxtTournament) == 0x0, "g_pTxtTournament");
#pragma pop_macro("g_pTxtTournament")

// 0x004c0e10, 0x38 bytes
#pragma push_macro("g_pTxtCircuitInvitational")
#undef g_pTxtCircuitInvitational
struct __attribute__((packed)) swr_own_g_pTxtCircuitInvitational {
    char g_pTxtCircuitInvitational[1];
    unsigned char DAT_004c0e11[3];
    unsigned int DAT_004c0e14[13];
} SWR_BLOCK(swr_own_g_pTxtCircuitInvitational) __attribute__((aligned(16))) = {
    .g_pTxtCircuitInvitational = "/",
    .DAT_004c0e11 = {0x53, 0x43, 0x52},
    .DAT_004c0e14 = {
        0x544e4545, 0x5f545845, 0x2f333335, 0x7e30667e, 0x49737e63, 0x7469766e, 0x6f697461,
        0x206c616e, 0x72646f50, 0x6e696361, 0x69432067, 0x69756372, 0x00000074,
    },
};
_Static_assert(sizeof(struct swr_own_g_pTxtCircuitInvitational) == 0x38, "swr_own_g_pTxtCircuitInvitational size");
_Static_assert(offsetof(struct swr_own_g_pTxtCircuitInvitational, g_pTxtCircuitInvitational) == 0x0, "g_pTxtCircuitInvitational");
#pragma pop_macro("g_pTxtCircuitInvitational")

// 0x004c0e48, 0x34 bytes
#pragma push_macro("g_pTxtCircuitGalactic")
#undef g_pTxtCircuitGalactic
struct __attribute__((packed)) swr_own_g_pTxtCircuitGalactic {
    char g_pTxtCircuitGalactic[1];
    unsigned char DAT_004c0e49[3];
    unsigned int DAT_004c0e4c[12];
} SWR_BLOCK(swr_own_g_pTxtCircuitGalactic) __attribute__((aligned(16))) = {
    .g_pTxtCircuitGalactic = "/",
    .DAT_004c0e49 = {0x53, 0x43, 0x52},
    .DAT_004c0e4c = {
        0x544e4545, 0x5f545845, 0x2f323335, 0x7e30667e, 0x47737e63, 0x63616c61, 0x20636974,
        0x72646f50, 0x6e696361, 0x69432067, 0x69756372, 0x00000074,
    },
};
_Static_assert(sizeof(struct swr_own_g_pTxtCircuitGalactic) == 0x34, "swr_own_g_pTxtCircuitGalactic size");
_Static_assert(offsetof(struct swr_own_g_pTxtCircuitGalactic, g_pTxtCircuitGalactic) == 0x0, "g_pTxtCircuitGalactic");
#pragma pop_macro("g_pTxtCircuitGalactic")

// 0x004c0e7c, 0x34 bytes
#pragma push_macro("g_pTxtCircuitSemiPro")
#undef g_pTxtCircuitSemiPro
struct __attribute__((packed)) swr_own_g_pTxtCircuitSemiPro {
    char g_pTxtCircuitSemiPro[1];
    unsigned char DAT_004c0e7d[3];
    unsigned int DAT_004c0e80[12];
} SWR_BLOCK(swr_own_g_pTxtCircuitSemiPro) __attribute__((aligned(16))) = {
    .g_pTxtCircuitSemiPro = "/",
    .DAT_004c0e7d = {0x53, 0x43, 0x52},
    .DAT_004c0e80 = {
        0x544e4545, 0x5f545845, 0x2f313335, 0x7e30667e, 0x53737e63, 0x2d696d65, 0x206f7250,
        0x72646f50, 0x6e696361, 0x69432067, 0x69756372, 0x00000074,
    },
};
_Static_assert(sizeof(struct swr_own_g_pTxtCircuitSemiPro) == 0x34, "swr_own_g_pTxtCircuitSemiPro size");
_Static_assert(offsetof(struct swr_own_g_pTxtCircuitSemiPro, g_pTxtCircuitSemiPro) == 0x0, "g_pTxtCircuitSemiPro");
#pragma pop_macro("g_pTxtCircuitSemiPro")

// 0x004c0eb0, 0x34 bytes
#pragma push_macro("g_pTxtCircuitAmateur")
#undef g_pTxtCircuitAmateur
struct __attribute__((packed)) swr_own_g_pTxtCircuitAmateur {
    char g_pTxtCircuitAmateur[1];
    unsigned char DAT_004c0eb1[3];
    char DAT_004c0eb4[45];
    unsigned char DAT_004c0ee1[3];
} SWR_BLOCK(swr_own_g_pTxtCircuitAmateur) __attribute__((aligned(16))) = {
    .g_pTxtCircuitAmateur = "/",
    .DAT_004c0eb1 = {0x53, 0x43, 0x52},
    .DAT_004c0eb4 = "EENTEXT_530/~f0~c~sAmateur Podracing Circuit",
};
_Static_assert(sizeof(struct swr_own_g_pTxtCircuitAmateur) == 0x34, "swr_own_g_pTxtCircuitAmateur size");
_Static_assert(offsetof(struct swr_own_g_pTxtCircuitAmateur, g_pTxtCircuitAmateur) == 0x0, "g_pTxtCircuitAmateur");
#pragma pop_macro("g_pTxtCircuitAmateur")

// 0x004c0ee4, 0x20 bytes
#pragma push_macro("g_pTxtPlanetNotLoaded")
#undef g_pTxtPlanetNotLoaded
struct __attribute__((packed)) swr_own_g_pTxtPlanetNotLoaded {
    char g_pTxtPlanetNotLoaded[1];
    unsigned char DAT_004c0ee5[3];
    unsigned int DAT_004c0ee8[7];
} SWR_BLOCK(swr_own_g_pTxtPlanetNotLoaded) __attribute__((aligned(16))) = {
    .g_pTxtPlanetNotLoaded = "~",
    .DAT_004c0ee5 = {0x63, 0x7e, 0x73},
    .DAT_004c0ee8 = {0x502d2d2d, 0x656e616c, 0x6f6e2074, 0x6f6c2074, 0x64656461, 0x2d212121, 0x00002d2d},
};
_Static_assert(sizeof(struct swr_own_g_pTxtPlanetNotLoaded) == 0x20, "swr_own_g_pTxtPlanetNotLoaded size");
_Static_assert(offsetof(struct swr_own_g_pTxtPlanetNotLoaded, g_pTxtPlanetNotLoaded) == 0x0, "g_pTxtPlanetNotLoaded");
#pragma pop_macro("g_pTxtPlanetNotLoaded")

// 0x004c0f04, 0x3c bytes
#pragma push_macro("g_pTxtMinPlace4th")
#undef g_pTxtMinPlace4th
struct __attribute__((packed)) swr_own_g_pTxtMinPlace4th {
    char g_pTxtMinPlace4th[1];
    unsigned char DAT_004c0f05[3];
    unsigned int DAT_004c0f08[14];
} SWR_BLOCK(swr_own_g_pTxtMinPlace4th) __attribute__((aligned(16))) = {
    .g_pTxtMinPlace4th = "/",
    .DAT_004c0f05 = {0x53, 0x43, 0x52},
    .DAT_004c0f08 = {
        0x544e4545, 0x5f545845, 0x2f383235, 0x7e34667e, 0x4d737e63, 0x20747375, 0x63616c70,
        0x74342065, 0x726f2068, 0x74656220, 0x20726574, 0x70206f74, 0x72676f72, 0x00737365,
    },
};
_Static_assert(sizeof(struct swr_own_g_pTxtMinPlace4th) == 0x3c, "swr_own_g_pTxtMinPlace4th size");
_Static_assert(offsetof(struct swr_own_g_pTxtMinPlace4th, g_pTxtMinPlace4th) == 0x0, "g_pTxtMinPlace4th");
#pragma pop_macro("g_pTxtMinPlace4th")

// 0x004c0f40, 0x3c bytes
#pragma push_macro("g_pTxtMinPlace3rd")
#undef g_pTxtMinPlace3rd
struct __attribute__((packed)) swr_own_g_pTxtMinPlace3rd {
    char g_pTxtMinPlace3rd[1];
    unsigned char DAT_004c0f41[3];
    unsigned int DAT_004c0f44[14];
} SWR_BLOCK(swr_own_g_pTxtMinPlace3rd) __attribute__((aligned(16))) = {
    .g_pTxtMinPlace3rd = "/",
    .DAT_004c0f41 = {0x53, 0x43, 0x52},
    .DAT_004c0f44 = {
        0x544e4545, 0x5f545845, 0x2f373235, 0x7e34667e, 0x4d737e63, 0x20747375, 0x63616c70,
        0x72332065, 0x726f2064, 0x74656220, 0x20726574, 0x70206f74, 0x72676f72, 0x00737365,
    },
};
_Static_assert(sizeof(struct swr_own_g_pTxtMinPlace3rd) == 0x3c, "swr_own_g_pTxtMinPlace3rd size");
_Static_assert(offsetof(struct swr_own_g_pTxtMinPlace3rd, g_pTxtMinPlace3rd) == 0x0, "g_pTxtMinPlace3rd");
#pragma pop_macro("g_pTxtMinPlace3rd")

// 0x004c0f7c, 0x38 bytes
#pragma push_macro("g_pTxtTrackFavorite")
#undef g_pTxtTrackFavorite
struct __attribute__((packed)) swr_own_g_pTxtTrackFavorite {
    char g_pTxtTrackFavorite[1];
    unsigned char DAT_004c0f7d[3];
    unsigned int DAT_004c0f80[9];
    char DAT_004c0fa4[13];
    unsigned char DAT_004c0fb1[3];
} SWR_BLOCK(swr_own_g_pTxtTrackFavorite) __attribute__((aligned(16))) = {
    .g_pTxtTrackFavorite = "/",
    .DAT_004c0f7d = {0x53, 0x43, 0x52},
    .DAT_004c0f80 = {
        0x544e4545, 0x5f545845, 0x2f393235, 0x7e34667e, 0x54737e63, 0x6b636172, 0x76614620,
        0x7469726f, 0x00003a65,
    },
    .DAT_004c0fa4 = "~f4~c~s%s %s",
};
_Static_assert(sizeof(struct swr_own_g_pTxtTrackFavorite) == 0x38, "swr_own_g_pTxtTrackFavorite size");
_Static_assert(offsetof(struct swr_own_g_pTxtTrackFavorite, g_pTxtTrackFavorite) == 0x0, "g_pTxtTrackFavorite");
#pragma pop_macro("g_pTxtTrackFavorite")

// 0x004c0fb4, 0x10 bytes
#pragma push_macro("g_pTxtCutscene")
#undef g_pTxtCutscene
struct __attribute__((packed)) swr_own_g_pTxtCutscene {
    char g_pTxtCutscene[1];
    unsigned char DAT_004c0fb5[3];
    unsigned int DAT_004c0fb8[3];
} SWR_BLOCK(swr_own_g_pTxtCutscene) __attribute__((aligned(16))) = {
    .g_pTxtCutscene = "~",
    .DAT_004c0fb5 = {0x66, 0x34, 0x7e},
    .DAT_004c0fb8 = {0x74754373, 0x6e656373, 0x00003a65},
};
_Static_assert(sizeof(struct swr_own_g_pTxtCutscene) == 0x10, "swr_own_g_pTxtCutscene size");
_Static_assert(offsetof(struct swr_own_g_pTxtCutscene, g_pTxtCutscene) == 0x0, "g_pTxtCutscene");
#pragma pop_macro("g_pTxtCutscene")

// 0x004c0fc4, 0x1c bytes
#pragma push_macro("g_pTxtOff2")
#undef g_pTxtOff2
struct __attribute__((packed)) swr_own_g_pTxtOff2 {
    char g_pTxtOff2[1];
    unsigned char DAT_004c0fc5[3];
    char DAT_004c0fc8[21];
    unsigned char DAT_004c0fdd[3];
} SWR_BLOCK(swr_own_g_pTxtOff2) __attribute__((aligned(16))) = {
    .g_pTxtOff2 = "/",
    .DAT_004c0fc5 = {0x53, 0x43, 0x52},
    .DAT_004c0fc8 = "EENTEXT_234/~f4~sOFF",
};
_Static_assert(sizeof(struct swr_own_g_pTxtOff2) == 0x1c, "swr_own_g_pTxtOff2 size");
_Static_assert(offsetof(struct swr_own_g_pTxtOff2, g_pTxtOff2) == 0x0, "g_pTxtOff2");
#pragma pop_macro("g_pTxtOff2")

// 0x004c0fe0, 0x20 bytes
#pragma push_macro("g_pTxtDemoMode")
#undef g_pTxtDemoMode
struct __attribute__((packed)) swr_own_g_pTxtDemoMode {
    char g_pTxtDemoMode[1];
    unsigned char DAT_004c0fe1[3];
    unsigned int DAT_004c0fe4[7];
} SWR_BLOCK(swr_own_g_pTxtDemoMode) __attribute__((aligned(16))) = {
    .g_pTxtDemoMode = "/",
    .DAT_004c0fe1 = {0x53, 0x43, 0x52},
    .DAT_004c0fe4 = {0x544e4545, 0x5f545845, 0x2f313332, 0x7e34667e, 0x6d654473, 0x6f6d206f, 0x003a6564},
};
_Static_assert(sizeof(struct swr_own_g_pTxtDemoMode) == 0x20, "swr_own_g_pTxtDemoMode size");
_Static_assert(offsetof(struct swr_own_g_pTxtDemoMode, g_pTxtDemoMode) == 0x0, "g_pTxtDemoMode");
#pragma pop_macro("g_pTxtDemoMode")

// 0x004c1000, 0x20 bytes
#pragma push_macro("g_pTxtAISpeed")
#undef g_pTxtAISpeed
struct __attribute__((packed)) swr_own_g_pTxtAISpeed {
    char g_pTxtAISpeed[1];
    unsigned char DAT_004c1001[3];
    unsigned int DAT_004c1004[7];
} SWR_BLOCK(swr_own_g_pTxtAISpeed) __attribute__((aligned(16))) = {
    .g_pTxtAISpeed = "/",
    .DAT_004c1001 = {0x53, 0x43, 0x52},
    .DAT_004c1004 = {0x544e4545, 0x5f545845, 0x2f383132, 0x7e34667e, 0x20494173, 0x65657053, 0x00003a64},
};
_Static_assert(sizeof(struct swr_own_g_pTxtAISpeed) == 0x20, "swr_own_g_pTxtAISpeed size");
_Static_assert(offsetof(struct swr_own_g_pTxtAISpeed, g_pTxtAISpeed) == 0x0, "g_pTxtAISpeed");
#pragma pop_macro("g_pTxtAISpeed")

// 0x004c1020, 0x1c bytes
#pragma push_macro("g_pTxtFast")
#undef g_pTxtFast
struct __attribute__((packed)) swr_own_g_pTxtFast {
    char g_pTxtFast[1];
    unsigned char DAT_004c1021[3];
    unsigned int DAT_004c1024[6];
} SWR_BLOCK(swr_own_g_pTxtFast) __attribute__((aligned(16))) = {
    .g_pTxtFast = "/",
    .DAT_004c1021 = {0x53, 0x43, 0x52},
    .DAT_004c1024 = {0x544e4545, 0x5f545845, 0x2f313232, 0x7e34667e, 0x73614673, 0x00000074},
};
_Static_assert(sizeof(struct swr_own_g_pTxtFast) == 0x1c, "swr_own_g_pTxtFast size");
_Static_assert(offsetof(struct swr_own_g_pTxtFast, g_pTxtFast) == 0x0, "g_pTxtFast");
#pragma pop_macro("g_pTxtFast")

// 0x004c103c, 0x20 bytes
#pragma push_macro("g_pTxtAverage")
#undef g_pTxtAverage
struct __attribute__((packed)) swr_own_g_pTxtAverage {
    char g_pTxtAverage[1];
    unsigned char DAT_004c103d[3];
    char DAT_004c1040[25];
    unsigned char DAT_004c1059[3];
} SWR_BLOCK(swr_own_g_pTxtAverage) __attribute__((aligned(16))) = {
    .g_pTxtAverage = "/",
    .DAT_004c103d = {0x53, 0x43, 0x52},
    .DAT_004c1040 = "EENTEXT_220/~f4~sAverage",
};
_Static_assert(sizeof(struct swr_own_g_pTxtAverage) == 0x20, "swr_own_g_pTxtAverage size");
_Static_assert(offsetof(struct swr_own_g_pTxtAverage, g_pTxtAverage) == 0x0, "g_pTxtAverage");
#pragma pop_macro("g_pTxtAverage")

// 0x004c105c, 0x1c bytes
#pragma push_macro("g_pTxtSlow")
#undef g_pTxtSlow
struct __attribute__((packed)) swr_own_g_pTxtSlow {
    char g_pTxtSlow[1];
    unsigned char DAT_004c105d[3];
    unsigned int DAT_004c1060[6];
} SWR_BLOCK(swr_own_g_pTxtSlow) __attribute__((aligned(16))) = {
    .g_pTxtSlow = "/",
    .DAT_004c105d = {0x53, 0x43, 0x52},
    .DAT_004c1060 = {0x544e4545, 0x5f545845, 0x2f393132, 0x7e34667e, 0x6f6c5373, 0x00000077},
};
_Static_assert(sizeof(struct swr_own_g_pTxtSlow) == 0x1c, "swr_own_g_pTxtSlow size");
_Static_assert(offsetof(struct swr_own_g_pTxtSlow, g_pTxtSlow) == 0x0, "g_pTxtSlow");
#pragma pop_macro("g_pTxtSlow")

// 0x004c1078, 0x20 bytes
#pragma push_macro("g_pTxtRacers")
#undef g_pTxtRacers
struct __attribute__((packed)) swr_own_g_pTxtRacers {
    char g_pTxtRacers[1];
    unsigned char DAT_004c1079[3];
    char DAT_004c107c[25];
    unsigned char DAT_004c1095[3];
} SWR_BLOCK(swr_own_g_pTxtRacers) __attribute__((aligned(16))) = {
    .g_pTxtRacers = "/",
    .DAT_004c1079 = {0x53, 0x43, 0x52},
    .DAT_004c107c = "EENTEXT_216/~f4~sRacers:",
};
_Static_assert(sizeof(struct swr_own_g_pTxtRacers) == 0x20, "swr_own_g_pTxtRacers size");
_Static_assert(offsetof(struct swr_own_g_pTxtRacers, g_pTxtRacers) == 0x0, "g_pTxtRacers");
#pragma pop_macro("g_pTxtRacers")

// 0x004c1098, 0x30 bytes
#pragma push_macro("g_pTxtLaps")
#undef g_pTxtLaps
struct __attribute__((packed)) swr_own_g_pTxtLaps {
    char g_pTxtLaps[1];
    unsigned char DAT_004c1099[3];
    unsigned int DAT_004c109c[11];
} SWR_BLOCK(swr_own_g_pTxtLaps) __attribute__((aligned(16))) = {
    .g_pTxtLaps = "/",
    .DAT_004c1099 = {0x53, 0x43, 0x52},
    .DAT_004c109c = {
        0x544e4545, 0x5f545845, 0x2f343132, 0x7e34667e, 0x70614c73, 0x00003a73, 0x7e30667e,
        0x00642573, 0x7e30667e, 0x25737e72, 0x00000064,
    },
};
_Static_assert(sizeof(struct swr_own_g_pTxtLaps) == 0x30, "swr_own_g_pTxtLaps size");
_Static_assert(offsetof(struct swr_own_g_pTxtLaps, g_pTxtLaps) == 0x0, "g_pTxtLaps");
#pragma pop_macro("g_pTxtLaps")

// 0x004c10c8, 0x1c bytes
#pragma push_macro("g_pTxt3rd")
#undef g_pTxt3rd
struct __attribute__((packed)) swr_own_g_pTxt3rd {
    char g_pTxt3rd[1];
    unsigned char DAT_004c10c9[3];
    char DAT_004c10cc[21];
    unsigned char DAT_004c10e1[3];
} SWR_BLOCK(swr_own_g_pTxt3rd) __attribute__((aligned(16))) = {
    .g_pTxt3rd = "/",
    .DAT_004c10c9 = {0x53, 0x43, 0x52},
    .DAT_004c10cc = "EENTEXT_228/~f4~s3rd",
};
_Static_assert(sizeof(struct swr_own_g_pTxt3rd) == 0x1c, "swr_own_g_pTxt3rd size");
_Static_assert(offsetof(struct swr_own_g_pTxt3rd, g_pTxt3rd) == 0x0, "g_pTxt3rd");
#pragma pop_macro("g_pTxt3rd")

// 0x004c10e4, 0x1c bytes
#pragma push_macro("g_pTxt2nd")
#undef g_pTxt2nd
struct __attribute__((packed)) swr_own_g_pTxt2nd {
    char g_pTxt2nd[1];
    unsigned char DAT_004c10e5[3];
    char DAT_004c10e8[21];
    unsigned char DAT_004c10fd[3];
} SWR_BLOCK(swr_own_g_pTxt2nd) __attribute__((aligned(16))) = {
    .g_pTxt2nd = "/",
    .DAT_004c10e5 = {0x53, 0x43, 0x52},
    .DAT_004c10e8 = "EENTEXT_227/~f4~s2nd",
};
_Static_assert(sizeof(struct swr_own_g_pTxt2nd) == 0x1c, "swr_own_g_pTxt2nd size");
_Static_assert(offsetof(struct swr_own_g_pTxt2nd, g_pTxt2nd) == 0x0, "g_pTxt2nd");
#pragma pop_macro("g_pTxt2nd")

// 0x004c1100, 0x1c bytes
#pragma push_macro("g_pTxt1st")
#undef g_pTxt1st
struct __attribute__((packed)) swr_own_g_pTxt1st {
    char g_pTxt1st[1];
    unsigned char DAT_004c1101[3];
    char DAT_004c1104[21];
    unsigned char DAT_004c1119[3];
} SWR_BLOCK(swr_own_g_pTxt1st) __attribute__((aligned(16))) = {
    .g_pTxt1st = "/",
    .DAT_004c1101 = {0x53, 0x43, 0x52},
    .DAT_004c1104 = "EENTEXT_226/~f4~s1st",
};
_Static_assert(sizeof(struct swr_own_g_pTxt1st) == 0x1c, "swr_own_g_pTxt1st size");
_Static_assert(offsetof(struct swr_own_g_pTxt1st, g_pTxt1st) == 0x0, "g_pTxt1st");
#pragma pop_macro("g_pTxt1st")

// 0x004c111c, 0x20 bytes
#pragma push_macro("g_pTxtWinnings")
#undef g_pTxtWinnings
struct __attribute__((packed)) swr_own_g_pTxtWinnings {
    char g_pTxtWinnings[1];
    unsigned char DAT_004c111d[3];
    unsigned int DAT_004c1120[7];
} SWR_BLOCK(swr_own_g_pTxtWinnings) __attribute__((aligned(16))) = {
    .g_pTxtWinnings = "/",
    .DAT_004c111d = {0x53, 0x43, 0x52},
    .DAT_004c1120 = {0x544e4545, 0x5f545845, 0x2f323232, 0x7e34667e, 0x6e695773, 0x676e696e, 0x00003a73},
};
_Static_assert(sizeof(struct swr_own_g_pTxtWinnings) == 0x20, "swr_own_g_pTxtWinnings size");
_Static_assert(offsetof(struct swr_own_g_pTxtWinnings, g_pTxtWinnings) == 0x0, "g_pTxtWinnings");
#pragma pop_macro("g_pTxtWinnings")

// 0x004c113c, 0x28 bytes
#pragma push_macro("g_pTxtWinnerTakesAll")
#undef g_pTxtWinnerTakesAll
struct __attribute__((packed)) swr_own_g_pTxtWinnerTakesAll {
    char g_pTxtWinnerTakesAll[1];
    unsigned char DAT_004c113d[3];
    unsigned int DAT_004c1140[9];
} SWR_BLOCK(swr_own_g_pTxtWinnerTakesAll) __attribute__((aligned(16))) = {
    .g_pTxtWinnerTakesAll = "/",
    .DAT_004c113d = {0x53, 0x43, 0x52},
    .DAT_004c1140 = {
        0x544e4545, 0x5f545845, 0x2f353232, 0x7e34667e, 0x6e695773, 0x2072656e, 0x656b6154,
        0x6c412073, 0x0000006c,
    },
};
_Static_assert(sizeof(struct swr_own_g_pTxtWinnerTakesAll) == 0x28, "swr_own_g_pTxtWinnerTakesAll size");
_Static_assert(offsetof(struct swr_own_g_pTxtWinnerTakesAll, g_pTxtWinnerTakesAll) == 0x0, "g_pTxtWinnerTakesAll");
#pragma pop_macro("g_pTxtWinnerTakesAll")

// 0x004c1164, 0x20 bytes
#pragma push_macro("g_pTxtSkilled")
#undef g_pTxtSkilled
struct __attribute__((packed)) swr_own_g_pTxtSkilled {
    char g_pTxtSkilled[1];
    unsigned char DAT_004c1165[3];
    char DAT_004c1168[25];
    unsigned char DAT_004c1181[3];
} SWR_BLOCK(swr_own_g_pTxtSkilled) __attribute__((aligned(16))) = {
    .g_pTxtSkilled = "/",
    .DAT_004c1165 = {0x53, 0x43, 0x52},
    .DAT_004c1168 = "EENTEXT_224/~f4~sSkilled",
};
_Static_assert(sizeof(struct swr_own_g_pTxtSkilled) == 0x20, "swr_own_g_pTxtSkilled size");
_Static_assert(offsetof(struct swr_own_g_pTxtSkilled, g_pTxtSkilled) == 0x0, "g_pTxtSkilled");
#pragma pop_macro("g_pTxtSkilled")

// 0x004c1184, 0x1c bytes
#pragma push_macro("g_pTxtFair")
#undef g_pTxtFair
struct __attribute__((packed)) swr_own_g_pTxtFair {
    char g_pTxtFair[1];
    unsigned char DAT_004c1185[3];
    unsigned int DAT_004c1188[6];
} SWR_BLOCK(swr_own_g_pTxtFair) __attribute__((aligned(16))) = {
    .g_pTxtFair = "/",
    .DAT_004c1185 = {0x53, 0x43, 0x52},
    .DAT_004c1188 = {0x544e4545, 0x5f545845, 0x2f333232, 0x7e34667e, 0x69614673, 0x00000072},
};
_Static_assert(sizeof(struct swr_own_g_pTxtFair) == 0x1c, "swr_own_g_pTxtFair size");
_Static_assert(offsetof(struct swr_own_g_pTxtFair, g_pTxtFair) == 0x0, "g_pTxtFair");
#pragma pop_macro("g_pTxtFair")

// 0x004c11a0, 0x1c bytes
#pragma push_macro("g_pTxtOff")
#undef g_pTxtOff
struct __attribute__((packed)) swr_own_g_pTxtOff {
    char g_pTxtOff[1];
    unsigned char DAT_004c11a1[3];
    char DAT_004c11a4[21];
    unsigned char DAT_004c11b9[3];
} SWR_BLOCK(swr_own_g_pTxtOff) __attribute__((aligned(16))) = {
    .g_pTxtOff = "/",
    .DAT_004c11a1 = {0x53, 0x43, 0x52},
    .DAT_004c11a4 = "EENTEXT_233/~f4~sOFF",
};
_Static_assert(sizeof(struct swr_own_g_pTxtOff) == 0x1c, "swr_own_g_pTxtOff size");
_Static_assert(offsetof(struct swr_own_g_pTxtOff, g_pTxtOff) == 0x0, "g_pTxtOff");
#pragma pop_macro("g_pTxtOff")

// 0x004c11bc, 0x18 bytes
#pragma push_macro("g_pTxtOn")
#undef g_pTxtOn
struct __attribute__((packed)) swr_own_g_pTxtOn {
    char g_pTxtOn[1];
    unsigned char DAT_004c11bd[3];
    unsigned int DAT_004c11c0[5];
} SWR_BLOCK(swr_own_g_pTxtOn) __attribute__((aligned(16))) = {
    .g_pTxtOn = "/",
    .DAT_004c11bd = {0x53, 0x43, 0x52},
    .DAT_004c11c0 = {0x544e4545, 0x5f545845, 0x2f323332, 0x7e34667e, 0x004e4f73},
};
_Static_assert(sizeof(struct swr_own_g_pTxtOn) == 0x18, "swr_own_g_pTxtOn size");
_Static_assert(offsetof(struct swr_own_g_pTxtOn, g_pTxtOn) == 0x0, "g_pTxtOn");
#pragma pop_macro("g_pTxtOn")

// 0x004c11d4, 0x20 bytes
#pragma push_macro("g_pTxtMirror")
#undef g_pTxtMirror
struct __attribute__((packed)) swr_own_g_pTxtMirror {
    char g_pTxtMirror[1];
    unsigned char DAT_004c11d5[3];
    char DAT_004c11d8[25];
    unsigned char DAT_004c11f1[3];
} SWR_BLOCK(swr_own_g_pTxtMirror) __attribute__((aligned(16))) = {
    .g_pTxtMirror = "/",
    .DAT_004c11d5 = {0x53, 0x43, 0x52},
    .DAT_004c11d8 = "EENTEXT_655/~f4~sMirror:",
};
_Static_assert(sizeof(struct swr_own_g_pTxtMirror) == 0x20, "swr_own_g_pTxtMirror size");
_Static_assert(offsetof(struct swr_own_g_pTxtMirror, g_pTxtMirror) == 0x0, "g_pTxtMirror");
#pragma pop_macro("g_pTxtMirror")

// 0x004c13f0, 0x24 bytes
#pragma push_macro("g_pTxtTrackID_24")
#undef g_pTxtTrackID_24
struct __attribute__((packed)) swr_own_g_pTxtTrackID_24 {
    char g_pTxtTrackID_24[1];
    unsigned char DAT_004c13f1[3];
    unsigned int DAT_004c13f4[8];
} SWR_BLOCK(swr_own_g_pTxtTrackID_24) __attribute__((aligned(16))) = {
    .g_pTxtTrackID_24 = "/",
    .DAT_004c13f1 = {0x53, 0x43, 0x52},
    .DAT_004c13f4 = {0x544e4545, 0x5f545845, 0x2f313235, 0x65537e7e, 0x626c7562, 0x20732761, 0x6167654c, 0x00007963},
};
_Static_assert(sizeof(struct swr_own_g_pTxtTrackID_24) == 0x24, "swr_own_g_pTxtTrackID_24 size");
_Static_assert(offsetof(struct swr_own_g_pTxtTrackID_24, g_pTxtTrackID_24) == 0x0, "g_pTxtTrackID_24");
#pragma pop_macro("g_pTxtTrackID_24")

// 0x004c1414, 0x1c bytes
#pragma push_macro("g_pTxtTrackID_23")
#undef g_pTxtTrackID_23
struct __attribute__((packed)) swr_own_g_pTxtTrackID_23 {
    char g_pTxtTrackID_23[1];
    unsigned char DAT_004c1415[3];
    unsigned int DAT_004c1418[6];
} SWR_BLOCK(swr_own_g_pTxtTrackID_23) __attribute__((aligned(16))) = {
    .g_pTxtTrackID_23 = "/",
    .DAT_004c1415 = {0x53, 0x43, 0x52},
    .DAT_004c1418 = {0x544e4545, 0x5f545845, 0x2f303235, 0x75447e7e, 0x65442067, 0x00796272},
};
_Static_assert(sizeof(struct swr_own_g_pTxtTrackID_23) == 0x1c, "swr_own_g_pTxtTrackID_23 size");
_Static_assert(offsetof(struct swr_own_g_pTxtTrackID_23, g_pTxtTrackID_23) == 0x0, "g_pTxtTrackID_23");
#pragma pop_macro("g_pTxtTrackID_23")

// 0x004c1430, 0x20 bytes
#pragma push_macro("g_pTxtTrackID_22")
#undef g_pTxtTrackID_22
struct __attribute__((packed)) swr_own_g_pTxtTrackID_22 {
    char g_pTxtTrackID_22[1];
    unsigned char DAT_004c1431[3];
    unsigned int DAT_004c1434[7];
} SWR_BLOCK(swr_own_g_pTxtTrackID_22) __attribute__((aligned(16))) = {
    .g_pTxtTrackID_22 = "/",
    .DAT_004c1431 = {0x53, 0x43, 0x52},
    .DAT_004c1434 = {0x544e4545, 0x5f545845, 0x2f393135, 0x614d7e7e, 0x7473616c, 0x20657261, 0x00303031},
};
_Static_assert(sizeof(struct swr_own_g_pTxtTrackID_22) == 0x20, "swr_own_g_pTxtTrackID_22 size");
_Static_assert(offsetof(struct swr_own_g_pTxtTrackID_22, g_pTxtTrackID_22) == 0x0, "g_pTxtTrackID_22");
#pragma pop_macro("g_pTxtTrackID_22")

// 0x004c1450, 0x20 bytes
#pragma push_macro("g_pTxtTrackID_21")
#undef g_pTxtTrackID_21
struct __attribute__((packed)) swr_own_g_pTxtTrackID_21 {
    char g_pTxtTrackID_21[1];
    unsigned char DAT_004c1451[3];
    unsigned int DAT_004c1454[7];
} SWR_BLOCK(swr_own_g_pTxtTrackID_21) __attribute__((aligned(16))) = {
    .g_pTxtTrackID_21 = "/",
    .DAT_004c1451 = {0x53, 0x43, 0x52},
    .DAT_004c1454 = {0x544e4545, 0x5f545845, 0x2f383135, 0x68547e7e, 0x61472065, 0x6c746e75, 0x00007465},
};
_Static_assert(sizeof(struct swr_own_g_pTxtTrackID_21) == 0x20, "swr_own_g_pTxtTrackID_21 size");
_Static_assert(offsetof(struct swr_own_g_pTxtTrackID_21, g_pTxtTrackID_21) == 0x0, "g_pTxtTrackID_21");
#pragma pop_macro("g_pTxtTrackID_21")

// 0x004c1470, 0x20 bytes
#pragma push_macro("g_pTxtTrackID_20")
#undef g_pTxtTrackID_20
struct __attribute__((packed)) swr_own_g_pTxtTrackID_20 {
    char g_pTxtTrackID_20[1];
    unsigned char DAT_004c1471[3];
    unsigned int DAT_004c1474[7];
} SWR_BLOCK(swr_own_g_pTxtTrackID_20) __attribute__((aligned(16))) = {
    .g_pTxtTrackID_20 = "/",
    .DAT_004c1471 = {0x53, 0x43, 0x52},
    .DAT_004c1474 = {0x544e4545, 0x5f545845, 0x2f373135, 0x78457e7e, 0x74756365, 0x656e6f69, 0x00000072},
};
_Static_assert(sizeof(struct swr_own_g_pTxtTrackID_20) == 0x20, "swr_own_g_pTxtTrackID_20 size");
_Static_assert(offsetof(struct swr_own_g_pTxtTrackID_20, g_pTxtTrackID_20) == 0x0, "g_pTxtTrackID_20");
#pragma pop_macro("g_pTxtTrackID_20")

// 0x004c1490, 0x1c bytes
#pragma push_macro("g_pTxtTrackID_19")
#undef g_pTxtTrackID_19
struct __attribute__((packed)) swr_own_g_pTxtTrackID_19 {
    char g_pTxtTrackID_19[1];
    unsigned char DAT_004c1491[3];
    unsigned int DAT_004c1494[6];
} SWR_BLOCK(swr_own_g_pTxtTrackID_19) __attribute__((aligned(16))) = {
    .g_pTxtTrackID_19 = "/",
    .DAT_004c1491 = {0x53, 0x43, 0x52},
    .DAT_004c1494 = {0x544e4545, 0x5f545845, 0x2f363135, 0x65567e7e, 0x6165676e, 0x0065636e},
};
_Static_assert(sizeof(struct swr_own_g_pTxtTrackID_19) == 0x1c, "swr_own_g_pTxtTrackID_19 size");
_Static_assert(offsetof(struct swr_own_g_pTxtTrackID_19, g_pTxtTrackID_19) == 0x0, "g_pTxtTrackID_19");
#pragma pop_macro("g_pTxtTrackID_19")

// 0x004c14ac, 0x24 bytes
#pragma push_macro("g_pTxtTrackID_18")
#undef g_pTxtTrackID_18
struct __attribute__((packed)) swr_own_g_pTxtTrackID_18 {
    char g_pTxtTrackID_18[1];
    unsigned char DAT_004c14ad[3];
    unsigned int DAT_004c14b0[8];
} SWR_BLOCK(swr_own_g_pTxtTrackID_18) __attribute__((aligned(16))) = {
    .g_pTxtTrackID_18 = "/",
    .DAT_004c14ad = {0x53, 0x43, 0x52},
    .DAT_004c14b0 = {0x544e4545, 0x5f545845, 0x2f353135, 0x755a7e7e, 0x20616767, 0x6c616843, 0x676e656c, 0x00000065},
};
_Static_assert(sizeof(struct swr_own_g_pTxtTrackID_18) == 0x24, "swr_own_g_pTxtTrackID_18 size");
_Static_assert(offsetof(struct swr_own_g_pTxtTrackID_18, g_pTxtTrackID_18) == 0x0, "g_pTxtTrackID_18");
#pragma pop_macro("g_pTxtTrackID_18")

// 0x004c14d0, 0x24 bytes
#pragma push_macro("g_pTxtTrackID_17")
#undef g_pTxtTrackID_17
struct __attribute__((packed)) swr_own_g_pTxtTrackID_17 {
    char g_pTxtTrackID_17[1];
    unsigned char DAT_004c14d1[3];
    char DAT_004c14d4[29];
    unsigned char DAT_004c14f1[3];
} SWR_BLOCK(swr_own_g_pTxtTrackID_17) __attribute__((aligned(16))) = {
    .g_pTxtTrackID_17 = "/",
    .DAT_004c14d1 = {0x53, 0x43, 0x52},
    .DAT_004c14d4 = "EENTEXT_514/~~Spice Mine Run",
};
_Static_assert(sizeof(struct swr_own_g_pTxtTrackID_17) == 0x24, "swr_own_g_pTxtTrackID_17 size");
_Static_assert(offsetof(struct swr_own_g_pTxtTrackID_17, g_pTxtTrackID_17) == 0x0, "g_pTxtTrackID_17");
#pragma pop_macro("g_pTxtTrackID_17")

// 0x004c14f4, 0x28 bytes
#pragma push_macro("g_pTxtTrackID_16")
#undef g_pTxtTrackID_16
struct __attribute__((packed)) swr_own_g_pTxtTrackID_16 {
    char g_pTxtTrackID_16[1];
    unsigned char DAT_004c14f5[3];
    char DAT_004c14f8[33];
    unsigned char DAT_004c1519[3];
} SWR_BLOCK(swr_own_g_pTxtTrackID_16) __attribute__((aligned(16))) = {
    .g_pTxtTrackID_16 = "/",
    .DAT_004c14f5 = {0x53, 0x43, 0x52},
    .DAT_004c14f8 = "EENTEXT_513/~~Mon Gazza Speedway",
};
_Static_assert(sizeof(struct swr_own_g_pTxtTrackID_16) == 0x28, "swr_own_g_pTxtTrackID_16 size");
_Static_assert(offsetof(struct swr_own_g_pTxtTrackID_16, g_pTxtTrackID_16) == 0x0, "g_pTxtTrackID_16");
#pragma pop_macro("g_pTxtTrackID_16")

// 0x004c151c, 0x1c bytes
#pragma push_macro("g_pTxtTrackID_15")
#undef g_pTxtTrackID_15
struct __attribute__((packed)) swr_own_g_pTxtTrackID_15 {
    char g_pTxtTrackID_15[1];
    unsigned char DAT_004c151d[3];
    unsigned int DAT_004c1520[6];
} SWR_BLOCK(swr_own_g_pTxtTrackID_15) __attribute__((aligned(16))) = {
    .g_pTxtTrackID_15 = "/",
    .DAT_004c151d = {0x53, 0x43, 0x52},
    .DAT_004c1520 = {0x544e4545, 0x5f545845, 0x2f303435, 0x6e497e7e, 0x6e726566, 0x0000006f},
};
_Static_assert(sizeof(struct swr_own_g_pTxtTrackID_15) == 0x1c, "swr_own_g_pTxtTrackID_15 size");
_Static_assert(offsetof(struct swr_own_g_pTxtTrackID_15, g_pTxtTrackID_15) == 0x0, "g_pTxtTrackID_15");
#pragma pop_macro("g_pTxtTrackID_15")

// 0x004c1538, 0x28 bytes
#pragma push_macro("g_pTxtTrackID_14")
#undef g_pTxtTrackID_14
struct __attribute__((packed)) swr_own_g_pTxtTrackID_14 {
    char g_pTxtTrackID_14[1];
    unsigned char DAT_004c1539[3];
    unsigned int DAT_004c153c[9];
} SWR_BLOCK(swr_own_g_pTxtTrackID_14) __attribute__((aligned(16))) = {
    .g_pTxtTrackID_14 = "/",
    .DAT_004c1539 = {0x53, 0x43, 0x52},
    .DAT_004c153c = {
        0x544e4545, 0x5f545845, 0x2f313135, 0x69467e7e, 0x4d206572, 0x746e756f, 0x206e6961,
        0x6c6c6152, 0x00000079,
    },
};
_Static_assert(sizeof(struct swr_own_g_pTxtTrackID_14) == 0x28, "swr_own_g_pTxtTrackID_14 size");
_Static_assert(offsetof(struct swr_own_g_pTxtTrackID_14, g_pTxtTrackID_14) == 0x0, "g_pTxtTrackID_14");
#pragma pop_macro("g_pTxtTrackID_14")

// 0x004c1560, 0x24 bytes
#pragma push_macro("g_pTxtTrackID_13")
#undef g_pTxtTrackID_13
struct __attribute__((packed)) swr_own_g_pTxtTrackID_13 {
    char g_pTxtTrackID_13[1];
    unsigned char DAT_004c1561[3];
    unsigned int DAT_004c1564[8];
} SWR_BLOCK(swr_own_g_pTxtTrackID_13) __attribute__((aligned(16))) = {
    .g_pTxtTrackID_13 = "/",
    .DAT_004c1561 = {0x53, 0x43, 0x52},
    .DAT_004c1564 = {0x544e4545, 0x5f545845, 0x2f303135, 0x72477e7e, 0x69766261, 0x4720656e, 0x77657461, 0x00007961},
};
_Static_assert(sizeof(struct swr_own_g_pTxtTrackID_13) == 0x24, "swr_own_g_pTxtTrackID_13 size");
_Static_assert(offsetof(struct swr_own_g_pTxtTrackID_13, g_pTxtTrackID_13) == 0x0, "g_pTxtTrackID_13");
#pragma pop_macro("g_pTxtTrackID_13")

// 0x004c1584, 0x20 bytes
#pragma push_macro("g_pTxtTrackID_12")
#undef g_pTxtTrackID_12
struct __attribute__((packed)) swr_own_g_pTxtTrackID_12 {
    char g_pTxtTrackID_12[1];
    unsigned char DAT_004c1585[3];
    unsigned int DAT_004c1588[7];
} SWR_BLOCK(swr_own_g_pTxtTrackID_12) __attribute__((aligned(16))) = {
    .g_pTxtTrackID_12 = "/",
    .DAT_004c1585 = {0x53, 0x43, 0x52},
    .DAT_004c1588 = {0x544e4545, 0x5f545845, 0x2f393035, 0x61427e7e, 0x206f6f72, 0x73616f43, 0x00000074},
};
_Static_assert(sizeof(struct swr_own_g_pTxtTrackID_12) == 0x20, "swr_own_g_pTxtTrackID_12 size");
_Static_assert(offsetof(struct swr_own_g_pTxtTrackID_12, g_pTxtTrackID_12) == 0x0, "g_pTxtTrackID_12");
#pragma pop_macro("g_pTxtTrackID_12")

// 0x004c15a4, 0x18 bytes
#pragma push_macro("g_pTxtTrackID_11")
#undef g_pTxtTrackID_11
struct __attribute__((packed)) swr_own_g_pTxtTrackID_11 {
    char g_pTxtTrackID_11[1];
    unsigned char DAT_004c15a5[3];
    unsigned int DAT_004c15a8[5];
} SWR_BLOCK(swr_own_g_pTxtTrackID_11) __attribute__((aligned(16))) = {
    .g_pTxtTrackID_11 = "/",
    .DAT_004c15a5 = {0x53, 0x43, 0x52},
    .DAT_004c15a8 = {0x544e4545, 0x5f545845, 0x2f383035, 0x62417e7e, 0x00737379},
};
_Static_assert(sizeof(struct swr_own_g_pTxtTrackID_11) == 0x18, "swr_own_g_pTxtTrackID_11 size");
_Static_assert(offsetof(struct swr_own_g_pTxtTrackID_11, g_pTxtTrackID_11) == 0x0, "g_pTxtTrackID_11");
#pragma pop_macro("g_pTxtTrackID_11")

// 0x004c15bc, 0x24 bytes
#pragma push_macro("g_pTxtTrackID_10")
#undef g_pTxtTrackID_10
struct __attribute__((packed)) swr_own_g_pTxtTrackID_10 {
    char g_pTxtTrackID_10[1];
    unsigned char DAT_004c15bd[3];
    unsigned int DAT_004c15c0[8];
} SWR_BLOCK(swr_own_g_pTxtTrackID_10) __attribute__((aligned(16))) = {
    .g_pTxtTrackID_10 = "/",
    .DAT_004c15bd = {0x53, 0x43, 0x52},
    .DAT_004c15c0 = {0x544e4545, 0x5f545845, 0x2f373035, 0x65447e7e, 0x6f726874, 0x52207327, 0x6e657665, 0x00006567},
};
_Static_assert(sizeof(struct swr_own_g_pTxtTrackID_10) == 0x24, "swr_own_g_pTxtTrackID_10 size");
_Static_assert(offsetof(struct swr_own_g_pTxtTrackID_10, g_pTxtTrackID_10) == 0x0, "g_pTxtTrackID_10");
#pragma pop_macro("g_pTxtTrackID_10")

// 0x004c15e0, 0x24 bytes
#pragma push_macro("g_pTxtTrackID_09")
#undef g_pTxtTrackID_09
struct __attribute__((packed)) swr_own_g_pTxtTrackID_09 {
    char g_pTxtTrackID_09[1];
    unsigned char DAT_004c15e1[3];
    char DAT_004c15e4[29];
    unsigned char DAT_004c1601[3];
} SWR_BLOCK(swr_own_g_pTxtTrackID_09) __attribute__((aligned(16))) = {
    .g_pTxtTrackID_09 = "/",
    .DAT_004c15e1 = {0x53, 0x43, 0x52},
    .DAT_004c15e4 = "EENTEXT_506/~~Scrapper's Run",
};
_Static_assert(sizeof(struct swr_own_g_pTxtTrackID_09) == 0x24, "swr_own_g_pTxtTrackID_09 size");
_Static_assert(offsetof(struct swr_own_g_pTxtTrackID_09, g_pTxtTrackID_09) == 0x0, "g_pTxtTrackID_09");
#pragma pop_macro("g_pTxtTrackID_09")

// 0x004c1604, 0x24 bytes
#pragma push_macro("g_pTxtTrackID_08")
#undef g_pTxtTrackID_08
struct __attribute__((packed)) swr_own_g_pTxtTrackID_08 {
    char g_pTxtTrackID_08[1];
    unsigned char DAT_004c1605[3];
    unsigned int DAT_004c1608[8];
} SWR_BLOCK(swr_own_g_pTxtTrackID_08) __attribute__((aligned(16))) = {
    .g_pTxtTrackID_08 = "/",
    .DAT_004c1605 = {0x53, 0x43, 0x52},
    .DAT_004c1608 = {0x544e4545, 0x5f545845, 0x2f353035, 0x75427e7e, 0x2779706d, 0x72422073, 0x656b6165, 0x00007372},
};
_Static_assert(sizeof(struct swr_own_g_pTxtTrackID_08) == 0x24, "swr_own_g_pTxtTrackID_08 size");
_Static_assert(offsetof(struct swr_own_g_pTxtTrackID_08, g_pTxtTrackID_08) == 0x0, "g_pTxtTrackID_08");
#pragma pop_macro("g_pTxtTrackID_08")

// 0x004c1628, 0x20 bytes
#pragma push_macro("g_pTxtTrackID_07")
#undef g_pTxtTrackID_07
struct __attribute__((packed)) swr_own_g_pTxtTrackID_07 {
    char g_pTxtTrackID_07[1];
    unsigned char DAT_004c1629[3];
    unsigned int DAT_004c162c[7];
} SWR_BLOCK(swr_own_g_pTxtTrackID_07) __attribute__((aligned(16))) = {
    .g_pTxtTrackID_07 = "/",
    .DAT_004c1629 = {0x53, 0x43, 0x52},
    .DAT_004c162c = {0x544e4545, 0x5f545845, 0x2f343035, 0x75537e7e, 0x6e656b6e, 0x74694320, 0x00000079},
};
_Static_assert(sizeof(struct swr_own_g_pTxtTrackID_07) == 0x20, "swr_own_g_pTxtTrackID_07 size");
_Static_assert(offsetof(struct swr_own_g_pTxtTrackID_07, g_pTxtTrackID_07) == 0x0, "g_pTxtTrackID_07");
#pragma pop_macro("g_pTxtTrackID_07")

// 0x004c1648, 0x24 bytes
#pragma push_macro("g_pTxtTrackID_06")
#undef g_pTxtTrackID_06
struct __attribute__((packed)) swr_own_g_pTxtTrackID_06 {
    char g_pTxtTrackID_06[1];
    unsigned char DAT_004c1649[3];
    unsigned int DAT_004c164c[8];
} SWR_BLOCK(swr_own_g_pTxtTrackID_06) __attribute__((aligned(16))) = {
    .g_pTxtTrackID_06 = "/",
    .DAT_004c1649 = {0x53, 0x43, 0x52},
    .DAT_004c164c = {0x544e4545, 0x5f545845, 0x2f333035, 0x71417e7e, 0x616c6975, 0x20736972, 0x73616c43, 0x00636973},
};
_Static_assert(sizeof(struct swr_own_g_pTxtTrackID_06) == 0x24, "swr_own_g_pTxtTrackID_06 size");
_Static_assert(offsetof(struct swr_own_g_pTxtTrackID_06, g_pTxtTrackID_06) == 0x0, "g_pTxtTrackID_06");
#pragma pop_macro("g_pTxtTrackID_06")

// 0x004c166c, 0x28 bytes
#pragma push_macro("g_pTxtTrackID_05")
#undef g_pTxtTrackID_05
struct __attribute__((packed)) swr_own_g_pTxtTrackID_05 {
    char g_pTxtTrackID_05[1];
    unsigned char DAT_004c166d[3];
    char DAT_004c1670[33];
    unsigned char DAT_004c1691[3];
} SWR_BLOCK(swr_own_g_pTxtTrackID_05) __attribute__((aligned(16))) = {
    .g_pTxtTrackID_05 = "/",
    .DAT_004c166d = {0x53, 0x43, 0x52},
    .DAT_004c1670 = "EENTEXT_539/~~Ando Prime Centrum",
};
_Static_assert(sizeof(struct swr_own_g_pTxtTrackID_05) == 0x28, "swr_own_g_pTxtTrackID_05 size");
_Static_assert(offsetof(struct swr_own_g_pTxtTrackID_05, g_pTxtTrackID_05) == 0x0, "g_pTxtTrackID_05");
#pragma pop_macro("g_pTxtTrackID_05")

// 0x004c1694, 0x28 bytes
#pragma push_macro("g_pTxtTrackID_04")
#undef g_pTxtTrackID_04
struct __attribute__((packed)) swr_own_g_pTxtTrackID_04 {
    char g_pTxtTrackID_04[1];
    unsigned char DAT_004c1695[3];
    unsigned int DAT_004c1698[9];
} SWR_BLOCK(swr_own_g_pTxtTrackID_04) __attribute__((aligned(16))) = {
    .g_pTxtTrackID_04 = "/",
    .DAT_004c1695 = {0x53, 0x43, 0x52},
    .DAT_004c1698 = {
        0x544e4545, 0x5f545845, 0x2f313035, 0x6e417e7e, 0x69626f64, 0x756f4d20, 0x6961746e,
        0x7552206e, 0x0000006e,
    },
};
_Static_assert(sizeof(struct swr_own_g_pTxtTrackID_04) == 0x28, "swr_own_g_pTxtTrackID_04 size");
_Static_assert(offsetof(struct swr_own_g_pTxtTrackID_04, g_pTxtTrackID_04) == 0x0, "g_pTxtTrackID_04");
#pragma pop_macro("g_pTxtTrackID_04")

// 0x004c16bc, 0x20 bytes
#pragma push_macro("g_pTxtTrackID_03")
#undef g_pTxtTrackID_03
struct __attribute__((packed)) swr_own_g_pTxtTrackID_03 {
    char g_pTxtTrackID_03[1];
    unsigned char DAT_004c16bd[3];
    unsigned int DAT_004c16c0[7];
} SWR_BLOCK(swr_own_g_pTxtTrackID_03) __attribute__((aligned(16))) = {
    .g_pTxtTrackID_03 = "/",
    .DAT_004c16bd = {0x53, 0x43, 0x52},
    .DAT_004c16c0 = {0x544e4545, 0x5f545845, 0x2f303035, 0x6f487e7e, 0x72656c77, 0x726f4720, 0x00006567},
};
_Static_assert(sizeof(struct swr_own_g_pTxtTrackID_03) == 0x20, "swr_own_g_pTxtTrackID_03 size");
_Static_assert(offsetof(struct swr_own_g_pTxtTrackID_03, g_pTxtTrackID_03) == 0x0, "g_pTxtTrackID_03");
#pragma pop_macro("g_pTxtTrackID_03")

// 0x004c16dc, 0x24 bytes
#pragma push_macro("g_pTxtTrackID_02")
#undef g_pTxtTrackID_02
struct __attribute__((packed)) swr_own_g_pTxtTrackID_02 {
    char g_pTxtTrackID_02[1];
    unsigned char DAT_004c16dd[3];
    unsigned int DAT_004c16e0[8];
} SWR_BLOCK(swr_own_g_pTxtTrackID_02) __attribute__((aligned(16))) = {
    .g_pTxtTrackID_02 = "/",
    .DAT_004c16dd = {0x53, 0x43, 0x52},
    .DAT_004c16e0 = {0x544e4545, 0x5f545845, 0x2f393934, 0x65427e7e, 0x276f6465, 0x69572073, 0x5220646c, 0x00656469},
};
_Static_assert(sizeof(struct swr_own_g_pTxtTrackID_02) == 0x24, "swr_own_g_pTxtTrackID_02 size");
_Static_assert(offsetof(struct swr_own_g_pTxtTrackID_02, g_pTxtTrackID_02) == 0x0, "g_pTxtTrackID_02");
#pragma pop_macro("g_pTxtTrackID_02")

// 0x004c1700, 0x28 bytes
#pragma push_macro("g_pTxtTrackID_01")
#undef g_pTxtTrackID_01
struct __attribute__((packed)) swr_own_g_pTxtTrackID_01 {
    char g_pTxtTrackID_01[1];
    unsigned char DAT_004c1701[3];
    char DAT_004c1704[33];
    unsigned char DAT_004c1725[3];
} SWR_BLOCK(swr_own_g_pTxtTrackID_01) __attribute__((aligned(16))) = {
    .g_pTxtTrackID_01 = "/",
    .DAT_004c1701 = {0x53, 0x43, 0x52},
    .DAT_004c1704 = "EENTEXT_498/~~The Boonta Classic",
};
_Static_assert(sizeof(struct swr_own_g_pTxtTrackID_01) == 0x28, "swr_own_g_pTxtTrackID_01 size");
_Static_assert(offsetof(struct swr_own_g_pTxtTrackID_01, g_pTxtTrackID_01) == 0x0, "g_pTxtTrackID_01");
#pragma pop_macro("g_pTxtTrackID_01")

// 0x004c1728, 0x48 bytes
#pragma push_macro("g_pTxtTrackID_00")
#undef g_pTxtTrackID_00
struct __attribute__((packed)) swr_own_g_pTxtTrackID_00 {
    char g_pTxtTrackID_00[1];
    unsigned char DAT_004c1729[3];
    char DAT_004c172c[41];
    unsigned char DAT_004c1755[3];
    unsigned int DAT_004c1758[6];
} SWR_BLOCK(swr_own_g_pTxtTrackID_00) __attribute__((aligned(16))) = {
    .g_pTxtTrackID_00 = "/",
    .DAT_004c1729 = {0x53, 0x43, 0x52},
    .DAT_004c172c = "EENTEXT_497/~~The Boonta Training Course",
    .DAT_004c1758 = {0x00000001, 0x00000001, 0x00000001, 0x0000003c, 0x00000001, 0x00000001},
};
_Static_assert(sizeof(struct swr_own_g_pTxtTrackID_00) == 0x48, "swr_own_g_pTxtTrackID_00 size");
_Static_assert(offsetof(struct swr_own_g_pTxtTrackID_00, g_pTxtTrackID_00) == 0x0, "g_pTxtTrackID_00");
#pragma pop_macro("g_pTxtTrackID_00")

// 0x004c7d30, 0x10 bytes
#pragma push_macro("g_pTxtDebugCompFormat")
#undef g_pTxtDebugCompFormat
struct __attribute__((packed)) swr_own_g_pTxtDebugCompFormat {
    char g_pTxtDebugCompFormat[1];
    unsigned char DAT_004c7d31[3];
    unsigned int DAT_004c7d34[3];
} SWR_BLOCK(swr_own_g_pTxtDebugCompFormat) __attribute__((aligned(16))) = {
    .g_pTxtDebugCompFormat = "~",
    .DAT_004c7d31 = {0x72, 0x7e, 0x73},
    .DAT_004c7d34 = {0x706d6f63, 0x2e25203a, 0x00006635},
};
_Static_assert(sizeof(struct swr_own_g_pTxtDebugCompFormat) == 0x10, "swr_own_g_pTxtDebugCompFormat size");
_Static_assert(offsetof(struct swr_own_g_pTxtDebugCompFormat, g_pTxtDebugCompFormat) == 0x0, "g_pTxtDebugCompFormat");
#pragma pop_macro("g_pTxtDebugCompFormat")

// 0x004c7d40, 0x30 bytes
#pragma push_macro("g_pTxtDebugPosFormat")
#undef g_pTxtDebugPosFormat
struct __attribute__((packed)) swr_own_g_pTxtDebugPosFormat {
    char g_pTxtDebugPosFormat[1];
    unsigned char DAT_004c7d41[3];
    float DAT_004c7d44;
    unsigned int DAT_004c7d48[4];
    char DAT_004c7d58[5];
    unsigned char DAT_004c7d5d[3];
    unsigned int DAT_004c7d60;
    unsigned char DAT_004c7d64[4];
    unsigned int DAT_004c7d68[2];
} SWR_BLOCK(swr_own_g_pTxtDebugPosFormat) __attribute__((aligned(16))) = {
    .g_pTxtDebugPosFormat = "~",
    .DAT_004c7d41 = {0x72, 0x7e, 0x73},
    .DAT_004c7d44 = 0.000928632f,
    .DAT_004c7d48 = {0x2c642520, 0x252c6425, 0x00000064, 0x002a2e2a},
    .DAT_004c7d58 = "*.%s",
    .DAT_004c7d60 = 0x2a2e2a5c,
    .DAT_004c7d68 = {0x29642528, 0x0000203a},
};
_Static_assert(sizeof(struct swr_own_g_pTxtDebugPosFormat) == 0x30, "swr_own_g_pTxtDebugPosFormat size");
_Static_assert(offsetof(struct swr_own_g_pTxtDebugPosFormat, g_pTxtDebugPosFormat) == 0x0, "g_pTxtDebugPosFormat");
#pragma pop_macro("g_pTxtDebugPosFormat")

// 0x004bfee8
TrackInfo SWR_DATA(g_aTrackInfos)[25] = {
    {
        .trackID = INGAME_MODELID_map_e2_part, .splineID = SPLINEID_tatooine_mini_track,
        .FavoritePilot = 2,
    },
    {
        .trackID = INGAME_MODELID_loc_junkyard_part,
        .splineID = SPLINEID_tatooine_track, .planetTrackNumber = 1, .FavoritePilot = 2,
    },
    {.trackID = 130, .splineID = SPLINEID_planeta1_track, .PlanetIdx = 1, .FavoritePilot = 4},
    {
        .trackID = 131, .splineID = SPLINEID_planeta2_track2, .planetTrackNumber = 1,
        .PlanetIdx = 1, .FavoritePilot = 3,
    },
    {
        .trackID = 132, .splineID = SPLINEID_planeta3_track3, .planetTrackNumber = 2,
        .PlanetIdx = 1, .FavoritePilot = 5,
    },
    {
        .trackID = 128, .splineID = SPLINEID_planeth_track, .planetTrackNumber = 3, .PlanetIdx = 1,
        .FavoritePilot = 20,
    },
    {.trackID = 133, .splineID = SPLINEID_planetb1_track, .PlanetIdx = 2, .FavoritePilot = 12},
    {
        .trackID = 134, .splineID = SPLINEID_planetb2_track2, .planetTrackNumber = 1,
        .PlanetIdx = 2, .FavoritePilot = 22,
    },
    {
        .trackID = 135, .splineID = SPLINEID_planetb3_track3, .planetTrackNumber = 2,
        .PlanetIdx = 2, .FavoritePilot = 6,
    },
    {.trackID = 136, .splineID = SPLINEID_planetc1_track, .PlanetIdx = 3, .FavoritePilot = 7},
    {
        .trackID = 137, .splineID = SPLINEID_planetc2_track2, .planetTrackNumber = 1,
        .PlanetIdx = 3, .FavoritePilot = 17,
    },
    {
        .trackID = 138, .splineID = SPLINEID_planetc3_track3, .planetTrackNumber = 2,
        .PlanetIdx = 3, .FavoritePilot = 15,
    },
    {.trackID = 139, .splineID = SPLINEID_planetd1_track, .PlanetIdx = 4, .FavoritePilot = 14},
    {.trackID = 140, .splineID = SPLINEID_planetd2_track2, .planetTrackNumber = 1, .PlanetIdx = 4},
    {
        .trackID = 141, .splineID = SPLINEID_planetd3_track3, .planetTrackNumber = 2,
        .PlanetIdx = 4, .FavoritePilot = 9,
    },
    {
        .trackID = 129, .splineID = SPLINEID_planeti_track, .planetTrackNumber = 3, .PlanetIdx = 4,
        .FavoritePilot = 19,
    },
    {.trackID = 142, .splineID = SPLINEID_planete1_track, .PlanetIdx = 5, .FavoritePilot = 1},
    {
        .trackID = 143, .splineID = SPLINEID_planete2_track2, .planetTrackNumber = 1,
        .PlanetIdx = 5, .FavoritePilot = 8,
    },
    {
        .trackID = 144, .splineID = SPLINEID_planete3_track3, .planetTrackNumber = 2,
        .PlanetIdx = 5, .FavoritePilot = 16,
    },
    {.trackID = 145, .splineID = SPLINEID_planetf1_track, .PlanetIdx = 6, .FavoritePilot = 18},
    {
        .trackID = 148, .splineID = SPLINEID_planetf2_track2, .planetTrackNumber = 1,
        .PlanetIdx = 6, .FavoritePilot = 21,
    },
    {
        .trackID = 231, .splineID = SPLINEID_planetf3_track3, .planetTrackNumber = 2,
        .PlanetIdx = 6, .FavoritePilot = 11,
    },
    {.trackID = 232, .splineID = SPLINEID_planetj1_track, .PlanetIdx = 7, .FavoritePilot = 10},
    {
        .trackID = 233, .splineID = SPLINEID_planetj2_track2, .planetTrackNumber = 1,
        .PlanetIdx = 7, .FavoritePilot = 13,
    },
    {
        .trackID = 315, .splineID = SPLINEID_planetj3_track3, .planetTrackNumber = 2,
        .PlanetIdx = 7, .FavoritePilot = 2,
    },
};

// 0x004c0018
int SWR_DATA(g_aTrackIDs)[28] = {
    0, 16, 2, 6, 22, 19, 17, 7, 3, 23, 9, 18, 12, 8, 20, 24, 13, 4, 10, 14, 1, 5, 11, 21, 15, -1,
    -1, -1,
};

// 0x004eb21c
swrObjHang*SWR_DATA(g_objHang1);

// 0x0050c454
swrObjHang*SWR_DATA(g_objHang2);

// 0x00dfaa28
HWND SWR_DATA(g_hWnd);

// 0x00dfaa2c
int SWR_DATA(g_nCmdShow);

// 0x00dfaa30
Window_MSGHANDLER SWR_DATA(g_WndProc);

// 0x00e295c4
int SWR_DATA(g_bCircuitIdxInRange);

// 0x00e295c8
int SWR_DATA(g_CircuitIdxMax);

// 0x00ea05ac
INGAME_MODELID SWR_DATA(g_LoadTrackModel);
