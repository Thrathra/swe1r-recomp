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

// 0x004acce0, 0x28 bytes
#pragma push_macro("swrUI_designHeightRecip")
#undef swrUI_designHeightRecip
struct __attribute__((packed)) swr_own_swrUI_designHeightRecip {
    double swrUI_designHeightRecip;
    float DAT_004acce8[2];
    unsigned char DAT_004accf0[4];
    float DAT_004accf4[4];
    unsigned char DAT_004acd04[4];
} SWR_BLOCK(swr_own_swrUI_designHeightRecip) __attribute__((aligned(16))) = {
    .swrUI_designHeightRecip = 0.004166666666666667,
    .DAT_004acce8 = {0.00001f, 1.0f},
    .DAT_004accf4 = {-1024.0f, -0.9999f, -32.0f, 32.0f},
};
_Static_assert(sizeof(struct swr_own_swrUI_designHeightRecip) == 0x28, "swr_own_swrUI_designHeightRecip size");
_Static_assert(offsetof(struct swr_own_swrUI_designHeightRecip, swrUI_designHeightRecip) == 0x0, "swrUI_designHeightRecip");
#pragma pop_macro("swrUI_designHeightRecip")

// 0x004b2034, 0x10 bytes
#pragma push_macro("swrUI_mappingsCaptureIdleUnused")
#undef swrUI_mappingsCaptureIdleUnused
struct __attribute__((packed)) swr_own_swrUI_mappingsCaptureIdleUnused {
    unsigned char swrUI_mappingsCaptureIdleUnused;
    unsigned char DAT_004b2035[3];
    float DAT_004b2038;
    unsigned int DAT_004b203c;
    float DAT_004b2040;
} SWR_BLOCK(swr_own_swrUI_mappingsCaptureIdleUnused) __attribute__((aligned(16))) = {
    .swrUI_mappingsCaptureIdleUnused = 1,
    .DAT_004b2038 = 0.4f,
    .DAT_004b203c = 0x00000001,
    .DAT_004b2040 = 0.4f,
};
_Static_assert(sizeof(struct swr_own_swrUI_mappingsCaptureIdleUnused) == 0x10, "swr_own_swrUI_mappingsCaptureIdleUnused size");
_Static_assert(offsetof(struct swr_own_swrUI_mappingsCaptureIdleUnused, swrUI_mappingsCaptureIdleUnused) == 0x0, "swrUI_mappingsCaptureIdleUnused");
#pragma pop_macro("swrUI_mappingsCaptureIdleUnused")

// 0x004b2044, 0x8 bytes
#pragma push_macro("swrUI_hiResSoundToggled")
#undef swrUI_hiResSoundToggled
struct __attribute__((packed)) swr_own_swrUI_hiResSoundToggled {
    uint8_t swrUI_hiResSoundToggled;
    unsigned char DAT_004b2045[3];
    float DAT_004b2048;
} SWR_BLOCK(swr_own_swrUI_hiResSoundToggled) __attribute__((aligned(16))) = {
    .swrUI_hiResSoundToggled = 1,
    .DAT_004b2048 = 0.4f,
};
_Static_assert(sizeof(struct swr_own_swrUI_hiResSoundToggled) == 0x8, "swr_own_swrUI_hiResSoundToggled size");
_Static_assert(offsetof(struct swr_own_swrUI_hiResSoundToggled, swrUI_hiResSoundToggled) == 0x0, "swrUI_hiResSoundToggled");
#pragma pop_macro("swrUI_hiResSoundToggled")

// 0x004b2054, 0x2b0 bytes
#pragma push_macro("swrUI_forceFeedbackMissingShown")
#undef swrUI_forceFeedbackMissingShown
struct __attribute__((packed)) swr_own_swrUI_forceFeedbackMissingShown {
    uint8_t swrUI_forceFeedbackMissingShown;
    unsigned char DAT_004b2055[3];
    float DAT_004b2058;
    unsigned int DAT_004b205c[77];
    float DAT_004b2190;
    unsigned int DAT_004b2194[9];
    char DAT_004b21b8[49];
    unsigned char DAT_004b21e9[3];
    unsigned int DAT_004b21ec[20];
    char DAT_004b223c[61];
    unsigned char DAT_004b2279[3];
    unsigned int DAT_004b227c[34];
} SWR_BLOCK(swr_own_swrUI_forceFeedbackMissingShown) __attribute__((aligned(16))) = {
    .swrUI_forceFeedbackMissingShown = 1,
    .DAT_004b2058 = 0.4f,
    .DAT_004b205c = {
        0x4e4f4d2f, 0x45544f44, 0x485f5458, 0x3235305f, 0x72412f33, 0x6f792065, 0x75732075,
        0x79206572, 0x7720756f, 0x20746e61, 0x71206f74, 0x20746975, 0x20656874, 0x656d6167,
        0x0000003f, 0x4e4f4d2f, 0x45544f44, 0x485f5458, 0x3330305f, 0x737e2f32, 0x00736559,
        0x4e4f4d2f, 0x45544f44, 0x485f5458, 0x3330305f, 0x737e2f33, 0x00006f4e, 0x4e4f4d2f,
        0x45544f44, 0x485f5458, 0x3135305f, 0x737e2f39, 0x746c754d, 0x616c7069, 0x00726579,
        0x4e4f4d2f, 0x45544f44, 0x485f5458, 0x3235305f, 0x737e2f30, 0x20756f59, 0x7473756d,
        0x76616820, 0x50492065, 0x6e692058, 0x6c617473, 0x2064656c, 0x70206f74, 0x2079616c,
        0x746c756d, 0x616c7069, 0x00726579, 0x4e4f4d2f, 0x45544f44, 0x485f5458, 0x3235305f,
        0x737e2f31, 0x00004b4f, 0x4e4f4d2f, 0x45544f44, 0x485f5458, 0x3030305f, 0x49532f31,
        0x454c474e, 0x414c502d, 0x20524559, 0x52554f54, 0x454d414e, 0x7e20544e, 0x4341526e,
        0x52205245, 0x4554534f, 0x00000052, 0x4e4f4d2f, 0x45544f44, 0x485f5458, 0x3030305f,
    },
    .DAT_004b2190 = 865011.0f,
    .DAT_004b2194 = {
        0x454c474e, 0x414c502d, 0x20524559, 0x45455246, 0x59414c50, 0x526e7e20, 0x52454341,
        0x534f5220, 0x00524554,
    },
    .DAT_004b21b8 = "/MONDOTEXT_H_0004/Please select or create racer.",
    .DAT_004b21ec = {
        0x4e4f4d2f, 0x45544f44, 0x485f5458, 0x3030305f, 0x72452f33, 0x20726f72, 0x64616f6c,
        0x20676e69, 0x656c6966, 0x0000002e, 0x4e4f4d2f, 0x45544f44, 0x485f5458, 0x3030305f,
        0x75432f32, 0x6e657272, 0x6c502074, 0x72657961, 0x2520203a, 0x00000073,
    },
    .DAT_004b223c = "/MONDOTEXT_H_0007/Racer already exists.  ~nUse another name.",
    .DAT_004b227c = {
        0x4e4f4d2f, 0x45544f44, 0x485f5458, 0x3030305f, 0x6c502f36, 0x65736165, 0x746e6520,
        0x61207265, 0x63617220, 0x6e207265, 0x20656d61, 0x7e20726f, 0x6572706e, 0x45207373,
        0x74204353, 0x6163206f, 0x6c65636e, 0x0000002e, 0x4e4f4d2f, 0x45544f44, 0x485f5458,
        0x3135305f, 0x737e2f32, 0x20657241, 0x20756f79, 0x65727573, 0x756f7920, 0x6e617720,
        0x6f742074, 0x6c656420, 0x20657465, 0x79616c70, 0x25207265, 0x003f2073,
    },
};
_Static_assert(sizeof(struct swr_own_swrUI_forceFeedbackMissingShown) == 0x2b0, "swr_own_swrUI_forceFeedbackMissingShown size");
_Static_assert(offsetof(struct swr_own_swrUI_forceFeedbackMissingShown, swrUI_forceFeedbackMissingShown) == 0x0, "swrUI_forceFeedbackMissingShown");
#pragma pop_macro("swrUI_forceFeedbackMissingShown")

// 0x004b5d74, 0x8 bytes
#pragma push_macro("swrUI_unk_ptr")
#undef swrUI_unk_ptr
struct __attribute__((packed)) swr_own_swrUI_unk_ptr {
    swrUI_unk*swrUI_unk_ptr;
    unsigned int DAT_004b5d78;
} SWR_BLOCK(swr_own_swrUI_unk_ptr) __attribute__((aligned(16))) = {
    .swrUI_unk_ptr = (void*)(swrUI_rootElementStorage),
    .DAT_004b5d78 = 0x00000022,
};
_Static_assert(sizeof(struct swr_own_swrUI_unk_ptr) == 0x8, "swr_own_swrUI_unk_ptr size");
_Static_assert(offsetof(struct swr_own_swrUI_unk_ptr, swrUI_unk_ptr) == 0x0, "swrUI_unk_ptr");
#pragma pop_macro("swrUI_unk_ptr")

// 0x004b5d8c, 0x984 bytes
#pragma push_macro("swrUI_textPulseStep")
#undef swrUI_textPulseStep
struct __attribute__((packed)) swr_own_swrUI_textPulseStep {
    float swrUI_textPulseStep;
    char DAT_004b5d90[28];
    char DAT_004b5dac[28];
    char DAT_004b5dc8[24];
    char DAT_004b5de0[28];
    char DAT_004b5dfc[28];
    char DAT_004b5e18[24];
    char DAT_004b5e30[24];
    char DAT_004b5e48[32];
    char DAT_004b5e68[12];
    char DAT_004b5e74[12];
    char DAT_004b5e80[12];
    char DAT_004b5e8c[8];
    char DAT_004b5e94[12];
    char DAT_004b5ea0[12];
    char DAT_004b5eac[12];
    char DAT_004b5eb8[12];
    char DAT_004b5ec4[12];
    char DAT_004b5ed0[12];
    char DAT_004b5edc[12];
    char DAT_004b5ee8[12];
    char DAT_004b5ef4[16];
    char DAT_004b5f04[12];
    char DAT_004b5f10[12];
    char DAT_004b5f1c[12];
    char DAT_004b5f28[12];
    char DAT_004b5f34[12];
    char DAT_004b5f40[12];
    char DAT_004b5f4c[12];
    char DAT_004b5f58[12];
    char DAT_004b5f64[12];
    char DAT_004b5f70[12];
    char DAT_004b5f7c[8];
    char DAT_004b5f84[16];
    char DAT_004b5f94[128];
    char DAT_004b6014[32];
    char DAT_004b6034[44];
    char DAT_004b6060[48];
    char DAT_004b6090[32];
    char DAT_004b60b0[28];
    char DAT_004b60cc[12];
    char DAT_004b60d8[8];
    char DAT_004b60e0[8];
    char DAT_004b60e8[8];
    char DAT_004b60f0[20];
    char DAT_004b6104[16];
    char DAT_004b6114[16];
    char DAT_004b6124[12];
    char DAT_004b6130[16];
    char DAT_004b6140[16];
    char DAT_004b6150[28];
    char DAT_004b616c[24];
    char DAT_004b6184[20];
    char DAT_004b6198[16];
    char DAT_004b61a8[28];
    char DAT_004b61c4[24];
    char DAT_004b61dc[16];
    char DAT_004b61ec[16];
    char DAT_004b61fc[20];
    char DAT_004b6210[20];
    char DAT_004b6224[20];
    char DAT_004b6238[16];
    char DAT_004b6248[20];
    char DAT_004b625c[16];
    char DAT_004b626c[20];
    char DAT_004b6280[8];
    char DAT_004b6288[32];
    char DAT_004b62a8[24];
    char DAT_004b62c0[28];
    char DAT_004b62dc[28];
    char DAT_004b62f8[20];
    char DAT_004b630c[20];
    char DAT_004b6320[20];
    char DAT_004b6334[32];
    char DAT_004b6354[32];
    char DAT_004b6374[24];
    char DAT_004b638c[20];
    char DAT_004b63a0[16];
    char DAT_004b63b0[20];
    char DAT_004b63c4[20];
    char DAT_004b63d8[24];
    char DAT_004b63f0[28];
    char DAT_004b640c[28];
    char DAT_004b6428[28];
    char DAT_004b6444[20];
    char DAT_004b6458[24];
    char DAT_004b6470[20];
    char DAT_004b6484[28];
    char DAT_004b64a0[24];
    char DAT_004b64b8[20];
    char DAT_004b64cc[16];
    char DAT_004b64dc[20];
    char DAT_004b64f0[12];
    char DAT_004b64fc[28];
    char DAT_004b6518[20];
    char DAT_004b652c[20];
    char DAT_004b6540[12];
    char DAT_004b654c[20];
    char DAT_004b6560[16];
    char DAT_004b6570[20];
    char DAT_004b6584[20];
    char DAT_004b6598[12];
    char DAT_004b65a4[28];
    char DAT_004b65c0[16];
    char DAT_004b65d0[16];
    char DAT_004b65e0[16];
    char DAT_004b65f0[12];
    char DAT_004b65fc[12];
    char DAT_004b6608[12];
    char DAT_004b6614[12];
    char DAT_004b6620[12];
    char DAT_004b662c[12];
    char DAT_004b6638[12];
    char DAT_004b6644[12];
    char DAT_004b6650[12];
    char DAT_004b665c[12];
    unsigned int DAT_004b6668[2];
    char DAT_004b6670[8];
    char DAT_004b6678[32];
    char DAT_004b6698[32];
    char DAT_004b66b8[28];
    char DAT_004b66d4[24];
    char DAT_004b66ec[28];
    char DAT_004b6708[8];
} SWR_BLOCK(swr_own_swrUI_textPulseStep) __attribute__((aligned(16))) = {
    .swrUI_textPulseStep = 0.5f,
    .DAT_004b5d90 = "/MONDOTEXT_H_0388/~sQuit",
    .DAT_004b5dac = "/MONDOTEXT_H_0371/~sBack",
    .DAT_004b5dc8 = "/MONDOTEXT_H_0372/~sOK",
    .DAT_004b5de0 = "/MONDOTEXT_H_0390/~sRestore",
    .DAT_004b5dfc = "/MONDOTEXT_H_0389/~sDefault",
    .DAT_004b5e18 = "/MONDOTEXT_H_0545/~s#",
    .DAT_004b5e30 = "/MONDOTEXT_H_0544/~s%",
    .DAT_004b5e48 = "/MONDOTEXT_H_0524/~sThe Team",
    .DAT_004b5e68 = "~c~sNathan",
    .DAT_004b5e74 = "~c~sBill",
    .DAT_004b5e80 = "~c~sBrad",
    .DAT_004b5e8c = "~c~sJim",
    .DAT_004b5e94 = "~c~sAmit",
    .DAT_004b5ea0 = "~c~sClint",
    .DAT_004b5eac = "~c~sDarren",
    .DAT_004b5eb8 = "~c~sLivia",
    .DAT_004b5ec4 = "~c~sDino",
    .DAT_004b5ed0 = "~c~sJapeth",
    .DAT_004b5edc = "~c~sMark B.",
    .DAT_004b5ee8 = "~c~sCamela",
    .DAT_004b5ef4 = "~c~sChristina",
    .DAT_004b5f04 = "~c~sDuncan",
    .DAT_004b5f10 = "~c~sArmando",
    .DAT_004b5f1c = "~c~sSun-Inn",
    .DAT_004b5f28 = "~c~sLisa",
    .DAT_004b5f34 = "~c~sJacob",
    .DAT_004b5f40 = "~c~sPaul Z.",
    .DAT_004b5f4c = "~c~sBrett",
    .DAT_004b5f58 = "~c~sEric",
    .DAT_004b5f64 = "~c~sPaul T.",
    .DAT_004b5f70 = "~c~sJustin",
    .DAT_004b5f7c = "~c~sJon",
    .DAT_004b5f84 = "~c~sMark H.H.",
    .DAT_004b5f94 = "/MONDOTEXT_H_0504/~s$LucasArts Entertainment Company LLC. $Lucasfilm Ltd. and #. All Rights Reserved. Used under authorization.",
    .DAT_004b6014 = "/MONDOTEXT_H_0376/~sMultiplayer",
    .DAT_004b6034 = "/MONDOTEXT_H_0375/~sSingle Player Free Play",
    .DAT_004b6060 = "/MONDOTEXT_H_0374/~sSingle Player Tournament",
    .DAT_004b6090 = "/MONDOTEXT_H_0373/~sSettings",
    .DAT_004b60b0 = "data\\images\\background.tga",
    .DAT_004b60cc = "background",
    .DAT_004b60d8 = "branch",
    .DAT_004b60e0 = "vline",
    .DAT_004b60e8 = "hline",
    .DAT_004b60f0 = "slider_point_center",
    .DAT_004b6104 = "slider_point",
    .DAT_004b6114 = "slider_minus",
    .DAT_004b6124 = "slider_plus",
    .DAT_004b6130 = "slider_gradient",
    .DAT_004b6140 = "slider_bracket",
    .DAT_004b6150 = "vsliderbar_strch_selected",
    .DAT_004b616c = "vsliderbar_end_selected",
    .DAT_004b6184 = "vsliderbar_strch",
    .DAT_004b6198 = "vsliderbar_end",
    .DAT_004b61a8 = "sliderbar_strch_selected",
    .DAT_004b61c4 = "sliderbar_end_selected",
    .DAT_004b61dc = "sliderbar_strch",
    .DAT_004b61ec = "sliderbar_end",
    .DAT_004b61fc = "sml_undrline_corner",
    .DAT_004b6210 = "sml_undrline_strch",
    .DAT_004b6224 = "sml_undrline_tab",
    .DAT_004b6238 = "undrline_corner",
    .DAT_004b6248 = "undrline_mid_strch",
    .DAT_004b625c = "undrline_tab",
    .DAT_004b626c = "segment_selected",
    .DAT_004b6280 = "segment",
    .DAT_004b6288 = "editwindow_segmented_selected",
    .DAT_004b62a8 = "editwindow_segmented",
    .DAT_004b62c0 = "edit_window_selected_strch",
    .DAT_004b62dc = "edit_window_selected_end",
    .DAT_004b62f8 = "sml_edit_box_bottom",
    .DAT_004b630c = "sml_edit_box_left",
    .DAT_004b6320 = "sml_edit_box_corner",
    .DAT_004b6334 = "edit_window_bar_strch_selected",
    .DAT_004b6354 = "edit_window_bar_end_selected",
    .DAT_004b6374 = "edit_window_bar_strch",
    .DAT_004b638c = "edit_window_bar_end",
    .DAT_004b63a0 = "edit_window_hor",
    .DAT_004b63b0 = "edit_window_vert",
    .DAT_004b63c4 = "edit_window_corner",
    .DAT_004b63d8 = "settings_btnback_end",
    .DAT_004b63f0 = "settings_btn_end2_selected",
    .DAT_004b640c = "settings_btn_end_selected",
    .DAT_004b6428 = "settings_btn_strch_selected",
    .DAT_004b6444 = "settings_btn_end2",
    .DAT_004b6458 = "settings_btn_strch_end",
    .DAT_004b6470 = "settings_btn_end",
    .DAT_004b6484 = "sml_window_strch_selected",
    .DAT_004b64a0 = "sml_window_end_selected",
    .DAT_004b64b8 = "sml_window_strch",
    .DAT_004b64cc = "sml_window_end",
    .DAT_004b64dc = "ok_button_selected",
    .DAT_004b64f0 = "ok_button",
    .DAT_004b64fc = "window_strchbars_selected",
    .DAT_004b6518 = "window_end_selected",
    .DAT_004b652c = "window_strchbars",
    .DAT_004b6540 = "window_end",
    .DAT_004b654c = "axis_check_strch",
    .DAT_004b6560 = "axis_check_end",
    .DAT_004b6570 = "axis_check_center",
    .DAT_004b6584 = "tiny_box_selected",
    .DAT_004b6598 = "tiny_box",
    .DAT_004b65a4 = "axis_check_circ_selected",
    .DAT_004b65c0 = "axis_check_circ",
    .DAT_004b65d0 = "radio_checked",
    .DAT_004b65e0 = "radio_unchecked",
    .DAT_004b65f0 = "sq_brdr_tr",
    .DAT_004b65fc = "sq_brdr_tl",
    .DAT_004b6608 = "sq_brdr_t",
    .DAT_004b6614 = "sq_brdr_r",
    .DAT_004b6620 = "sq_brdr_l",
    .DAT_004b662c = "sq_brdr_br",
    .DAT_004b6638 = "sq_brdr_bl",
    .DAT_004b6644 = "sq_brdr_b",
    .DAT_004b6650 = "%s\\%s.tga",
    .DAT_004b665c = "data\\images",
    .DAT_004b6668 = {0x0000006c, 0x00006425},
    .DAT_004b6670 = "~F%d",
    .DAT_004b6678 = "/MONDOTEXT_H_0551/Total : %s",
    .DAT_004b6698 = "/MONDOTEXT_H_0550/Current : %s",
    .DAT_004b66b8 = "/MONDOTEXT_H_0549/Retired",
    .DAT_004b66d4 = "/MONDOTEXT_H_0531/Final",
    .DAT_004b66ec = "/MONDOTEXT_H_0548/Lap %d",
    .DAT_004b6708 = "%s %s",
};
_Static_assert(sizeof(struct swr_own_swrUI_textPulseStep) == 0x984, "swr_own_swrUI_textPulseStep size");
_Static_assert(offsetof(struct swr_own_swrUI_textPulseStep, swrUI_textPulseStep) == 0x0, "swrUI_textPulseStep");
#pragma pop_macro("swrUI_textPulseStep")

// 0x004d5510, 0x24 bytes
#pragma push_macro("swrUI_profileName")
#undef swrUI_profileName
struct __attribute__((packed)) swr_own_swrUI_profileName {
    char swrUI_profileName[32];
    unsigned char DAT_004d5530[0x4];
} SWR_BLOCK(swr_own_swrUI_profileName) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrUI_profileName) == 0x24, "swr_own_swrUI_profileName size");
_Static_assert(offsetof(struct swr_own_swrUI_profileName, swrUI_profileName) == 0x0, "swrUI_profileName");
#pragma pop_macro("swrUI_profileName")

// 0x004d5564, 0x8 bytes
#pragma push_macro("swrUI_noticeDurationUnused")
#undef swrUI_noticeDurationUnused
struct __attribute__((packed)) swr_own_swrUI_noticeDurationUnused {
    float swrUI_noticeDurationUnused;
    unsigned char DAT_004d5568[0x4];
} SWR_BLOCK(swr_own_swrUI_noticeDurationUnused) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrUI_noticeDurationUnused) == 0x8, "swr_own_swrUI_noticeDurationUnused size");
_Static_assert(offsetof(struct swr_own_swrUI_noticeDurationUnused, swrUI_noticeDurationUnused) == 0x0, "swrUI_noticeDurationUnused");
#pragma pop_macro("swrUI_noticeDurationUnused")

// 0x004d55ac, 0x4 bytes
#pragma push_macro("swrUI_mappingsCaptureResult")
#undef swrUI_mappingsCaptureResult
struct __attribute__((packed)) swr_own_swrUI_mappingsCaptureResult {
    unsigned char swrUI_mappingsCaptureResult;
    unsigned char DAT_004d55ad[0x3];
} SWR_BLOCK(swr_own_swrUI_mappingsCaptureResult) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrUI_mappingsCaptureResult) == 0x4, "swr_own_swrUI_mappingsCaptureResult size");
_Static_assert(offsetof(struct swr_own_swrUI_mappingsCaptureResult, swrUI_mappingsCaptureResult) == 0x0, "swrUI_mappingsCaptureResult");
#pragma pop_macro("swrUI_mappingsCaptureResult")

// 0x004d7c60, 0x8 bytes
#pragma push_macro("swrUI_sliderClickY")
#undef swrUI_sliderClickY
struct __attribute__((packed)) swr_own_swrUI_sliderClickY {
    int swrUI_sliderClickY;
    unsigned char DAT_004d7c64[0x4];
} SWR_BLOCK(swr_own_swrUI_sliderClickY) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrUI_sliderClickY) == 0x8, "swr_own_swrUI_sliderClickY size");
_Static_assert(offsetof(struct swr_own_swrUI_sliderClickY, swrUI_sliderClickY) == 0x0, "swrUI_sliderClickY");
#pragma pop_macro("swrUI_sliderClickY")

// 0x004d8110, 0x50 bytes
#pragma push_macro("swrUI_pageStack")
#undef swrUI_pageStack
struct __attribute__((packed)) swr_own_swrUI_pageStack {
    void*swrUI_pageStack;
    unsigned char DAT_004d8114[0x4c];
} SWR_BLOCK(swr_own_swrUI_pageStack) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrUI_pageStack) == 0x50, "swr_own_swrUI_pageStack size");
_Static_assert(offsetof(struct swr_own_swrUI_pageStack, swrUI_pageStack) == 0x0, "swrUI_pageStack");
#pragma pop_macro("swrUI_pageStack")

// 0x004d8204, 0x8 bytes
#pragma push_macro("swrUI_initJoyAxisX")
#undef swrUI_initJoyAxisX
struct __attribute__((packed)) swr_own_swrUI_initJoyAxisX {
    float swrUI_initJoyAxisX;
    unsigned char DAT_004d8208[0x4];
} SWR_BLOCK(swr_own_swrUI_initJoyAxisX) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrUI_initJoyAxisX) == 0x8, "swr_own_swrUI_initJoyAxisX size");
_Static_assert(offsetof(struct swr_own_swrUI_initJoyAxisX, swrUI_initJoyAxisX) == 0x0, "swrUI_initJoyAxisX");
#pragma pop_macro("swrUI_initJoyAxisX")

// 0x004d87c8, 0x8 bytes
#pragma push_macro("swrUI_textEntryActive")
#undef swrUI_textEntryActive
struct __attribute__((packed)) swr_own_swrUI_textEntryActive {
    int swrUI_textEntryActive;
    unsigned char DAT_004d87cc[0x4];
} SWR_BLOCK(swr_own_swrUI_textEntryActive) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrUI_textEntryActive) == 0x8, "swr_own_swrUI_textEntryActive size");
_Static_assert(offsetof(struct swr_own_swrUI_textEntryActive, swrUI_textEntryActive) == 0x0, "swrUI_textEntryActive");
#pragma pop_macro("swrUI_textEntryActive")

// 0x004d8be8, 0x8 bytes
#pragma push_macro("swrUI_refocusPending")
#undef swrUI_refocusPending
struct __attribute__((packed)) swr_own_swrUI_refocusPending {
    int swrUI_refocusPending;
    unsigned char DAT_004d8bec[0x4];
} SWR_BLOCK(swr_own_swrUI_refocusPending) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrUI_refocusPending) == 0x8, "swr_own_swrUI_refocusPending size");
_Static_assert(offsetof(struct swr_own_swrUI_refocusPending, swrUI_refocusPending) == 0x0, "swrUI_refocusPending");
#pragma pop_macro("swrUI_refocusPending")

// 0x0050c588, 0x28 bytes
#pragma push_macro("swrUI_menuArrowAlphaRight")
#undef swrUI_menuArrowAlphaRight
struct __attribute__((packed)) swr_own_swrUI_menuArrowAlphaRight {
    float swrUI_menuArrowAlphaRight;
    unsigned char DAT_0050c58c[0x24];
} SWR_BLOCK(swr_own_swrUI_menuArrowAlphaRight) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrUI_menuArrowAlphaRight) == 0x28, "swr_own_swrUI_menuArrowAlphaRight size");
_Static_assert(offsetof(struct swr_own_swrUI_menuArrowAlphaRight, swrUI_menuArrowAlphaRight) == 0x0, "swrUI_menuArrowAlphaRight");
#pragma pop_macro("swrUI_menuArrowAlphaRight")

// 0x00ec8740, 0x2c bytes
#pragma push_macro("swrUI_inputChangeFlags")
#undef swrUI_inputChangeFlags
#pragma push_macro("swrUI_menuButtonState")
#undef swrUI_menuButtonState
#pragma push_macro("swrUI_menuButtonStatePrev")
#undef swrUI_menuButtonStatePrev
#pragma push_macro("g_mouse_x")
#undef g_mouse_x
#pragma push_macro("g_mouse_x2")
#undef g_mouse_x2
#pragma push_macro("g_mouse_y")
#undef g_mouse_y
#pragma push_macro("g_mouse_y2")
#undef g_mouse_y2
#pragma push_macro("swrUI_joyAxisX")
#undef swrUI_joyAxisX
#pragma push_macro("swrUI_joyAxisXPrev")
#undef swrUI_joyAxisXPrev
#pragma push_macro("swrUI_joyAxisY")
#undef swrUI_joyAxisY
#pragma push_macro("swrUI_joyAxisYPrev")
#undef swrUI_joyAxisYPrev
struct __attribute__((packed)) swr_own_swrUI_inputChangeFlags {
    int swrUI_inputChangeFlags;
    int swrUI_menuButtonState;
    int swrUI_menuButtonStatePrev;
    int g_mouse_x;
    int g_mouse_x2;
    int g_mouse_y;
    int g_mouse_y2;
    float swrUI_joyAxisX;
    float swrUI_joyAxisXPrev;
    float swrUI_joyAxisY;
    float swrUI_joyAxisYPrev;
} SWR_BLOCK(swr_own_swrUI_inputChangeFlags) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrUI_inputChangeFlags) == 0x2c, "swr_own_swrUI_inputChangeFlags size");
_Static_assert(offsetof(struct swr_own_swrUI_inputChangeFlags, swrUI_inputChangeFlags) == 0x0, "swrUI_inputChangeFlags");
_Static_assert(offsetof(struct swr_own_swrUI_inputChangeFlags, swrUI_menuButtonState) == 0x4, "swrUI_menuButtonState");
_Static_assert(offsetof(struct swr_own_swrUI_inputChangeFlags, swrUI_menuButtonStatePrev) == 0x8, "swrUI_menuButtonStatePrev");
_Static_assert(offsetof(struct swr_own_swrUI_inputChangeFlags, g_mouse_x) == 0xc, "g_mouse_x");
_Static_assert(offsetof(struct swr_own_swrUI_inputChangeFlags, g_mouse_x2) == 0x10, "g_mouse_x2");
_Static_assert(offsetof(struct swr_own_swrUI_inputChangeFlags, g_mouse_y) == 0x14, "g_mouse_y");
_Static_assert(offsetof(struct swr_own_swrUI_inputChangeFlags, g_mouse_y2) == 0x18, "g_mouse_y2");
_Static_assert(offsetof(struct swr_own_swrUI_inputChangeFlags, swrUI_joyAxisX) == 0x1c, "swrUI_joyAxisX");
_Static_assert(offsetof(struct swr_own_swrUI_inputChangeFlags, swrUI_joyAxisXPrev) == 0x20, "swrUI_joyAxisXPrev");
_Static_assert(offsetof(struct swr_own_swrUI_inputChangeFlags, swrUI_joyAxisY) == 0x24, "swrUI_joyAxisY");
_Static_assert(offsetof(struct swr_own_swrUI_inputChangeFlags, swrUI_joyAxisYPrev) == 0x28, "swrUI_joyAxisYPrev");
#pragma pop_macro("swrUI_joyAxisYPrev")
#pragma pop_macro("swrUI_joyAxisY")
#pragma pop_macro("swrUI_joyAxisXPrev")
#pragma pop_macro("swrUI_joyAxisX")
#pragma pop_macro("g_mouse_y2")
#pragma pop_macro("g_mouse_y")
#pragma pop_macro("g_mouse_x2")
#pragma pop_macro("g_mouse_x")
#pragma pop_macro("swrUI_menuButtonStatePrev")
#pragma pop_macro("swrUI_menuButtonState")
#pragma pop_macro("swrUI_inputChangeFlags")

// 0x004accd8
double SWR_DATA(swrUI_designWidthRecip) = 0.003125;

// 0x004b204c
int SWR_DATA(swrUI_audioSnapshotHiResSound) = 1;

// 0x004b2050
int SWR_DATA(swrUI_audioSnapshotSound) = 1;

// 0x004b5d7c
int SWR_DATA(swrUI_confirmDialogDone) = 1;

// 0x004b5d80
int SWR_DATA(swrUI_muteNextButtonHoverSound) = 1;

// 0x004b5d84
unsigned int SWR_DATA(swrUI_pageTransitionStartTime) = 0xffffffff;

// 0x004b5d88
float SWR_DATA(swrUI_textPulse) = 40.0f;

// 0x004d5534
int SWR_DATA(swrUI_mappingsSavedUiInputActive);

// 0x004d5538
swrUI_unk*SWR_DATA(swrUI_mappingsPage);

// 0x004d553c
swrUI_unk*SWR_DATA(swrUI_audioSettingsPage);

// 0x004d5540
swrUI_unk*SWR_DATA(swrUI_forceFeedbackPage);

// 0x004d5544
int SWR_DATA(swrUI_mappingsPageId);

// 0x004d5548
swrUI_unk*SWR_DATA(swrUI_videoSettingsPage);

// 0x004d554c
int SWR_DATA(swrUI_settingsDirty);

// 0x004d5550
swrUI_unk*SWR_DATA(swrUI_configPrevSelectedFile);

// 0x004d5554
int SWR_DATA(swrUI_forceFeedbackPageId);

// 0x004d5558
int SWR_DATA(swrUI_videoSettingsPageId);

// 0x004d555c
swrUI_unk*SWR_DATA(swrUI_profilePrevSelectedItem);

// 0x004d5560
int SWR_DATA(swrUI_audioSettingsPageId);

// 0x004d556c
int SWR_DATA(swrUI_audioSettingsSnapshotPending);

// 0x004d5570
int SWR_DATA(swrUI_mainMenuDialog);

// 0x004d5574
swrUI_unk*SWR_DATA(swrUI_profileList);

// 0x004d5578
swrUI_unk*SWR_DATA(swrUI_profileSelectedItem);

// 0x004d557c
swrUI_unk*SWR_DATA(swrUI_profileNameEntry);

// 0x004d5580
swrUI_unk*SWR_DATA(swrUI_profileSelectPage);

// 0x004d5584
swrUI_unk*SWR_DATA(swrUI_profileCurrentPlayerLabel);

// 0x004d5588
float SWR_DATA(swrUI_profileLoadCooldown);

// 0x004d558c
int SWR_DATA(swrUI_profileShowLabelPending);

// 0x004d5590
swrUI_unk*SWR_DATA(swrUI_configFileList);

// 0x004d5594
swrUI_unk*SWR_DATA(swrUI_configSelectedFile);

// 0x004d5598
swrUI_unk*SWR_DATA(swrUI_configNameEntry);

// 0x004d559c
swrUI_unk*SWR_DATA(swrUI_configFilesPage);

// 0x004d55a0
swrUI_unk*SWR_DATA(swrUI_configLoadButton);

// 0x004d55a4
int SWR_DATA(swrUI_configSelectedIsPreset);

// 0x004d55a8
int SWR_DATA(swrUI_mappingsPopPending);

// 0x004d55b0
int SWR_DATA(swrUI_videoSettingsClosePending);

// 0x004d55b4
int SWR_DATA(swrUI_audioSettingsClosePending);

// 0x004d55b8
int SWR_DATA(swrUI_sfxVolumeChanged);

// 0x004d55bc
int SWR_DATA(swrUI_musicVolumeChanged);

// 0x004d55c0
int SWR_DATA(swrUI_soundGainChanged);

// 0x004d55c4
int SWR_DATA(swrUI_forceFeedbackClosePending);

// 0x004d55c8
int SWR_DATA(swrUI_moneyHintShown);

// 0x004d6b70
int SWR_DATA(swrUI_progressBarY);

// 0x004d6b74
int SWR_DATA(swrUI_progressBarX);

// 0x004d6bd8
int SWR_DATA(swrUI_progressBarHeight);

// 0x004d6bdc
int SWR_DATA(swrUI_progressBarWidth);

// 0x004d6c64
int SWR_DATA(swrUI_progressBar_unk);

// 0x004d79f0
int SWR_DATA(swrUI_caretX);

// 0x004d79f4
int SWR_DATA(swrUI_navAxisXPrev);

// 0x004d7c4c
int SWR_DATA(swrUI_caretY);

// 0x004d7c50
int SWR_DATA(swrUI_radioGroupNextValue);

// 0x004d7c54
int SWR_DATA(swrUI_radioGroupOpen);

// 0x004d7c58
int SWR_DATA(swrUI_navAxisYPrev);

// 0x004d7c5c
int SWR_DATA(swrUI_sliderClickX);

// 0x004d8160
swrUITimer SWR_DATA(swrUI_timers)[10];

// 0x004d8200
float SWR_DATA(swrUI_initJoyAxisY);

// 0x004d820c
int SWR_DATA(swrUI_textEntrySavedCursorCount);

// 0x004d8210
int SWR_DATA(swrUI_rootElementStorage)[348];

// 0x004d8780
int SWR_DATA(swrUI_caretH);

// 0x004d8784
uint32_t SWR_DATA(swrUI_caretBlinkTimer);

// 0x004d8788
int SWR_DATA(swrUI_caretW);

// 0x004d878c
swrUI_unk*SWR_DATA(swrUI_unk4_ptr);

// 0x004d8790
swrUI_unk*SWR_DATA(swrUI_unk5_ptr);

// 0x004d8794
swrUI_unk*SWR_DATA(swrUI_focusedElement);

// 0x004d8798
swrUI_unk*SWR_DATA(swrUI_pageInitialFocus);

// 0x004d87a4
int SWR_DATA(swrUI_pageStackDepth);

// 0x004d87a8
int SWR_DATA(swrUI_pageTransitionActive);

// 0x004d87ac
int SWR_DATA(swrUI_confirmDialogResult);

// 0x004d87b0
int SWR_DATA(swrUI_confirmDialogModal);

// 0x004d87b4
swrUI_unk*SWR_DATA(swrUI_confirmDialog);

// 0x004d87b8
swrUI_unk*SWR_DATA(swrUI_confirmDialogParent);

// 0x004d87bc
int SWR_DATA(swrUI_caretEnabled);

// 0x004d87c0
int SWR_DATA(swrUI_caretVisible);

// 0x004d87c4
tHashTable*SWR_DATA(swrUI_elementHashtable_Maybe);

// 0x004d87d0
char SWR_DATA(swrUI_textEntryOriginalText)[1024];

// 0x004d8bd0
int SWR_DATA(swrUI_inputSuppressFlags);

// 0x004d8bd4
swrUI_unk*SWR_DATA(swrUI_prevPage);

// 0x004d8bd8
int SWR_DATA(swrUI_pageTransitionsEnabled);

// 0x004d8bdc
int SWR_DATA(swrUI_pendingInputDown);

// 0x004d8be0
int SWR_DATA(swrUI_pendingInputPressed);

// 0x004d8be4
int SWR_DATA(swrUI_suppressBackPop);

// 0x0050c584
float SWR_DATA(swrUI_menuArrowAlphaLeft);

// 0x0050c908
int SWR_DATA(swrUI_localPlayersInputDownBitset)[4];

// 0x0050c918
int SWR_DATA(swrUI_localPlayersInputPressedBitset)[4];

// 0x0050c970
int SWR_DATA(swrUI_menuHorizontalDir)[4];

// 0x0050c980
int SWR_DATA(swrUI_menuVerticalDir)[4];

// 0x00e295c0
uint32_t SWR_DATA(swrUI_menuScrolled);
