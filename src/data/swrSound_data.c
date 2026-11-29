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

// 0x004b6d38, 0x8c0 bytes
#pragma push_macro("swrSound_defaultBankFiles")
#undef swrSound_defaultBankFiles
struct __attribute__((packed)) swr_own_swrSound_defaultBankFiles {
    swrSoundDefaultBankEntry swrSound_defaultBankFiles[88];
    char DAT_004b6ff8[20];
    char DAT_004b700c[16];
    char DAT_004b701c[20];
    char DAT_004b7030[12];
    char DAT_004b703c[8];
    char DAT_004b7044[12];
    char DAT_004b7050[24];
    char DAT_004b7068[24];
    char DAT_004b7080[24];
    char DAT_004b7098[24];
    char DAT_004b70b0[24];
    char DAT_004b70c8[24];
    char DAT_004b70e0[8];
    char DAT_004b70e8[12];
    char DAT_004b70f4[12];
    char DAT_004b7100[12];
    char DAT_004b710c[12];
    char DAT_004b7118[12];
    char DAT_004b7124[24];
    char DAT_004b713c[24];
    char DAT_004b7154[20];
    char DAT_004b7168[20];
    char DAT_004b717c[16];
    char DAT_004b718c[16];
    char DAT_004b719c[16];
    char DAT_004b71ac[24];
    char DAT_004b71c4[16];
    char DAT_004b71d4[16];
    char DAT_004b71e4[16];
    char DAT_004b71f4[16];
    char DAT_004b7204[12];
    char DAT_004b7210[16];
    char DAT_004b7220[24];
    char DAT_004b7238[16];
    char DAT_004b7248[16];
    char DAT_004b7258[12];
    char DAT_004b7264[20];
    char DAT_004b7278[20];
    char DAT_004b728c[24];
    char DAT_004b72a4[20];
    char DAT_004b72b8[24];
    char DAT_004b72d0[20];
    char DAT_004b72e4[20];
    char DAT_004b72f8[16];
    char DAT_004b7308[20];
    char DAT_004b731c[20];
    char DAT_004b7330[20];
    char DAT_004b7344[20];
    char DAT_004b7358[20];
    char DAT_004b736c[16];
    char DAT_004b737c[16];
    char DAT_004b738c[16];
    char DAT_004b739c[16];
    char DAT_004b73ac[12];
    char DAT_004b73b8[16];
    char DAT_004b73c8[16];
    char DAT_004b73d8[16];
    char DAT_004b73e8[12];
    char DAT_004b73f4[12];
    char DAT_004b7400[12];
    char DAT_004b740c[20];
    char DAT_004b7420[12];
    char DAT_004b742c[12];
    char DAT_004b7438[12];
    char DAT_004b7444[12];
    char DAT_004b7450[12];
    char DAT_004b745c[16];
    char DAT_004b746c[12];
    char DAT_004b7478[8];
    char DAT_004b7480[12];
    char DAT_004b748c[8];
    char DAT_004b7494[8];
    char DAT_004b749c[12];
    char DAT_004b74a8[8];
    char DAT_004b74b0[8];
    char DAT_004b74b8[12];
    char DAT_004b74c4[8];
    unsigned int DAT_004b74cc;
    char DAT_004b74d0[4];
    char DAT_004b74d4[8];
    char DAT_004b74dc[8];
    char DAT_004b74e4[16];
    char DAT_004b74f4[20];
    char DAT_004b7508[20];
    char DAT_004b751c[60];
    char DAT_004b7558[40];
    char DAT_004b7580[8];
    char DAT_004b7588[4];
    char DAT_004b758c[16];
    char DAT_004b759c[16];
    char DAT_004b75ac[8];
    char DAT_004b75b4[64];
    unsigned char DAT_004b75f4[4];
} SWR_BLOCK(swr_own_swrSound_defaultBankFiles) __attribute__((aligned(16))) = {
    .swrSound_defaultBankFiles = {
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x6c8) /* "ex-lrg1.wav" */,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x6bc) /* "ex-med1.wav" */,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x6b0) /* "ex-med2.wav" */,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x6a0) /* "ex-smal1.wav" */,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x690) /* "ex-tiny1.wav" */,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x680) /* "bikehit2.wav" */,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x674) /* "crunch2.wav" */,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x664) /* "crash_0901.wav" */,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x654) /* "crash_1001.wav" */,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x644) /* "crash_1501.wav" */,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x634) /* "crash_1601.wav" */,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x620) /* "crash_foot_a.wav" */,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x60c) /* "crash_foot_b.wav" */,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x5f8) /* "crash_foot_c.wav" */,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x5e4) /* "crash_hot_2201.wav" */,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x5d0) /* "crash_jungle_b.wav" */,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x5c0) /* "crash_wood.wav" */,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x5ac) /* "impact_meteor.wav" */,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x598) /* "pd_anakin_shift.wav" */,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x580) /* "pd_anakin_shift2.wav" */,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x56c) /* "pd_anakin_start.wav" */,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x554) /* "pd_anakin_thrust.wav" */,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x540) /* "pd_flap_close.wav" */,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x52c) /* "pd_flap_open.wav" */,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x520) /* "pd_hit.wav" */,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x510) /* "pd_repulse.wav" */,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x500) /* "pd_scrape.wav" */,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x4e8) /* "pd_sebulba_shift.wav" */,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x4d8) /* "pd_thrust.wav" */,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x4cc) /* "lever1.wav" */,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x4bc) /* "switch01.wav" */,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x4ac) /* "beeps_05.wav" */,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x49c) /* "beepswitch.wav" */,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x48c) /* "beepswitch2.wav" */,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x474) /* "holosteady_loop3.wav" */,
            .unk4 = 1,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x464) /* "switch_02.wav" */,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x454) /* "switch_08.wav" */,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x444) /* "switch_09.wav" */,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x430) /* "switch_holo_02.wav" */,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x41c) /* "switch_holo_05.wav" */,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x404) /* "switch_holo_off_06.wav" */,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x3ec) /* "switch_holo_on_06.wav" */,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x3e0) /* "airflow.wav" */,
            .unk4 = 1,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x3d4) /* "airreg.wav" */,
            .unk4 = 1,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x3c8) /* "eng04.wav" */,
            .unk4 = 1,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x3bc) /* "eng27.wav" */,
            .unk4 = 1,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x3b0) /* "eng37.wav" */,
            .unk4 = 1,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x3a8) /* "fan.wav" */,
            .unk4 = 1,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x390) /* "pod_anakin_shift_1a.wav" */,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x378) /* "pod_anakin_shift_2a.wav" */,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x360) /* "pod_anakin_shift_3a.wav" */,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x348) /* "pod_anakin_shift_3b.wav" */,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x330) /* "pod_anakin_shift_3c.wav" */,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x318) /* "pod_sebulba_flame.wav" */,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x30c) /* "sports.wav" */,
            .unk4 = 1,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x304) /* "v8.wav" */,
            .unk4 = 1,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x2f8) /* "falcfly.wav" */,
            .unk4 = 1,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x2e4) /* "pd_anakin_loop.wav" */,
            .unk4 = 1,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x2d4) /* "testloop.wav" */,
            .unk4 = 1,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x2c0) /* "pd_sebulba_loop.wav" */,
            .unk4 = 1,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x2e4) /* "pd_anakin_loop.wav" */,
            .unk4 = 1,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x2e4) /* "pd_anakin_loop.wav" */,
            .unk4 = 1,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x2c0) /* "pd_sebulba_loop.wav" */,
            .unk4 = 1,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x2c0) /* "pd_sebulba_loop.wav" */,
            .unk4 = 1,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x2c0) /* "pd_sebulba_loop.wav" */,
            .unk4 = 1,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x2c0) /* "pd_sebulba_loop.wav" */,
            .unk4 = 1,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x2c0) /* "pd_sebulba_loop.wav" */,
            .unk4 = 1,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x2c0) /* "pd_sebulba_loop.wav" */,
            .unk4 = 1,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x2c0) /* "pd_sebulba_loop.wav" */,
            .unk4 = 1,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x2c0) /* "pd_sebulba_loop.wav" */,
            .unk4 = 1,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x2c0) /* "pd_sebulba_loop.wav" */,
            .unk4 = 1,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x2c0) /* "pd_sebulba_loop.wav" */,
            .unk4 = 1,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x2c0) /* "pd_sebulba_loop.wav" */,
            .unk4 = 1,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x2c0) /* "pd_sebulba_loop.wav" */,
            .unk4 = 1,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x2c0) /* "pd_sebulba_loop.wav" */,
            .unk4 = 1,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x2c0) /* "pd_sebulba_loop.wav" */,
            .unk4 = 1,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x2c0) /* "pd_sebulba_loop.wav" */,
            .unk4 = 1,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x2c0) /* "pd_sebulba_loop.wav" */,
            .unk4 = 1,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x2c0) /* "pd_sebulba_loop.wav" */,
            .unk4 = 1,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x2c0) /* "pd_sebulba_loop.wav" */,
            .unk4 = 1,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x2c0) /* "pd_sebulba_loop.wav" */,
            .unk4 = 1,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x2c0) /* "pd_sebulba_loop.wav" */,
            .unk4 = 1,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x2c0) /* "pd_sebulba_loop.wav" */,
            .unk4 = 1,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x2c0) /* "pd_sebulba_loop.wav" */,
            .unk4 = 1,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x2c0) /* "pd_sebulba_loop.wav" */,
            .unk4 = 1,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x2c0) /* "pd_sebulba_loop.wav" */,
            .unk4 = 1,
        },
        {
            .filename = (void*)((unsigned char*)&swr_own_swrSound_defaultBankFiles + 0x2c0) /* "pd_sebulba_loop.wav" */,
            .unk4 = 1,
        },
    },
    .DAT_004b6ff8 = "pd_sebulba_loop.wav",
    .DAT_004b700c = "testloop.wav",
    .DAT_004b701c = "pd_anakin_loop.wav",
    .DAT_004b7030 = "falcfly.wav",
    .DAT_004b703c = "v8.wav",
    .DAT_004b7044 = "sports.wav",
    .DAT_004b7050 = "pod_sebulba_flame.wav",
    .DAT_004b7068 = "pod_anakin_shift_3c.wav",
    .DAT_004b7080 = "pod_anakin_shift_3b.wav",
    .DAT_004b7098 = "pod_anakin_shift_3a.wav",
    .DAT_004b70b0 = "pod_anakin_shift_2a.wav",
    .DAT_004b70c8 = "pod_anakin_shift_1a.wav",
    .DAT_004b70e0 = "fan.wav",
    .DAT_004b70e8 = "eng37.wav",
    .DAT_004b70f4 = "eng27.wav",
    .DAT_004b7100 = "eng04.wav",
    .DAT_004b710c = "airreg.wav",
    .DAT_004b7118 = "airflow.wav",
    .DAT_004b7124 = "switch_holo_on_06.wav",
    .DAT_004b713c = "switch_holo_off_06.wav",
    .DAT_004b7154 = "switch_holo_05.wav",
    .DAT_004b7168 = "switch_holo_02.wav",
    .DAT_004b717c = "switch_09.wav",
    .DAT_004b718c = "switch_08.wav",
    .DAT_004b719c = "switch_02.wav",
    .DAT_004b71ac = "holosteady_loop3.wav",
    .DAT_004b71c4 = "beepswitch2.wav",
    .DAT_004b71d4 = "beepswitch.wav",
    .DAT_004b71e4 = "beeps_05.wav",
    .DAT_004b71f4 = "switch01.wav",
    .DAT_004b7204 = "lever1.wav",
    .DAT_004b7210 = "pd_thrust.wav",
    .DAT_004b7220 = "pd_sebulba_shift.wav",
    .DAT_004b7238 = "pd_scrape.wav",
    .DAT_004b7248 = "pd_repulse.wav",
    .DAT_004b7258 = "pd_hit.wav",
    .DAT_004b7264 = "pd_flap_open.wav",
    .DAT_004b7278 = "pd_flap_close.wav",
    .DAT_004b728c = "pd_anakin_thrust.wav",
    .DAT_004b72a4 = "pd_anakin_start.wav",
    .DAT_004b72b8 = "pd_anakin_shift2.wav",
    .DAT_004b72d0 = "pd_anakin_shift.wav",
    .DAT_004b72e4 = "impact_meteor.wav",
    .DAT_004b72f8 = "crash_wood.wav",
    .DAT_004b7308 = "crash_jungle_b.wav",
    .DAT_004b731c = "crash_hot_2201.wav",
    .DAT_004b7330 = "crash_foot_c.wav",
    .DAT_004b7344 = "crash_foot_b.wav",
    .DAT_004b7358 = "crash_foot_a.wav",
    .DAT_004b736c = "crash_1601.wav",
    .DAT_004b737c = "crash_1501.wav",
    .DAT_004b738c = "crash_1001.wav",
    .DAT_004b739c = "crash_0901.wav",
    .DAT_004b73ac = "crunch2.wav",
    .DAT_004b73b8 = "bikehit2.wav",
    .DAT_004b73c8 = "ex-tiny1.wav",
    .DAT_004b73d8 = "ex-smal1.wav",
    .DAT_004b73e8 = "ex-med2.wav",
    .DAT_004b73f4 = "ex-med1.wav",
    .DAT_004b7400 = "ex-lrg1.wav",
    .DAT_004b740c = ".\\data\\sounds.map",
    .DAT_004b7420 = "NUMVOICES",
    .DAT_004b742c = "NUMSOUNDS",
    .DAT_004b7438 = "REVERB=%s",
    .DAT_004b7444 = "MUSIC=%s",
    .DAT_004b7450 = "VOICE=%s",
    .DAT_004b745c = "GAINMATCH=%0.2f",
    .DAT_004b746c = "DOPPLER=%s",
    .DAT_004b7478 = "3D=%s",
    .DAT_004b7480 = "HIRES=%s",
    .DAT_004b748c = "SYS=%s",
    .DAT_004b7494 = "AUDIO",
    .DAT_004b749c = "audio.cfg",
    .DAT_004b74a8 = "MUSIC",
    .DAT_004b74b0 = "VOICE",
    .DAT_004b74b8 = "GAINMATCH",
    .DAT_004b74c4 = "DOPPLER",
    .DAT_004b74cc = 0x00004433,
    .DAT_004b74d0 = "SYS",
    .DAT_004b74d4 = "HIRES",
    .DAT_004b74dc = "%s%c%s",
    .DAT_004b74e4 = "%s;%s%s;%s%s",
    .DAT_004b74f4 = ".\\data\\wavs\\Music",
    .DAT_004b7508 = ".\\data\\wavs\\Voice",
    .DAT_004b751c = ".\\data\\wavs\\11K;.\\data\\wavs\\11K\\Voice;.\\data\\wavs\\22K\\Voice",
    .DAT_004b7558 = ".\\data\\wavs\\22K;.\\data\\wavs\\22K\\Voice",
    .DAT_004b7580 = "none",
    .DAT_004b7588 = "r%s",
    .DAT_004b758c = ".\\data\\wavs\\11K",
    .DAT_004b759c = ".\\data\\wavs\\22K",
    .DAT_004b75ac = "pBuffer",
    .DAT_004b75b4 = "D:\\devel.QA5\\pc_gnome\\SpecPlat\\rdroid_gnome\\Source\\elfSound.c",
};
_Static_assert(sizeof(struct swr_own_swrSound_defaultBankFiles) == 0x8c0, "swr_own_swrSound_defaultBankFiles size");
_Static_assert(offsetof(struct swr_own_swrSound_defaultBankFiles, swrSound_defaultBankFiles) == 0x0, "swrSound_defaultBankFiles");
#pragma pop_macro("swrSound_defaultBankFiles")

// 0x004b7e7e, 0x12a bytes
#pragma push_macro("swrSound_criticalSection")
#undef swrSound_criticalSection
struct __attribute__((packed)) swr_own_swrSound_criticalSection {
    CRITICAL_SECTION swrSound_criticalSection;
    unsigned char DAT_004b7e96[26];
    unsigned int DAT_004b7eb0[4];
    char DAT_004b7ec0[18];
    unsigned char DAT_004b7ed2[6];
    unsigned int DAT_004b7ed8[2];
    char DAT_004b7ee0[38];
    unsigned char DAT_004b7f06[2];
    char DAT_004b7f08[26];
    unsigned char DAT_004b7f22[2];
    char DAT_004b7f24[14];
    unsigned char DAT_004b7f32[6];
    unsigned int DAT_004b7f38[16];
    unsigned char DAT_004b7f78[16];
    float DAT_004b7f88;
    unsigned char DAT_004b7f8c[4];
    float DAT_004b7f90[2];
    unsigned char DAT_004b7f98[4];
    float DAT_004b7f9c;
    unsigned char DAT_004b7fa0[8];
} SWR_BLOCK(swr_own_swrSound_criticalSection) __attribute__((aligned(16))) = {
    .DAT_004b7eb0 = {0x20444142, 0x54534e49, 0x004c4c41, 0x00000077},
    .DAT_004b7ec0 = "%s\\%swheel.map",
    .DAT_004b7ed8 = {0x50204443, 0x00687461},
    .DAT_004b7ee0 = "\\StringFileInfo\\%04X%04X\\FileVersion",
    .DAT_004b7f08 = "\\VarFileInfo\\Translation",
    .DAT_004b7f24 = "swep1rcr.exe",
    .DAT_004b7f38 = {
        0x0000fff6, 0x0000fff6, 0x30003000, 0xffffffff, 0x0000000a, 0x0000fff6, 0x30004000,
        0xffffffff, 0x0000fff6, 0x0000000a, 0x40004000, 0x00ffffff, 0x0000000a, 0x0000000a,
        0x40003000, 0x00ffffff,
    },
    .DAT_004b7f88 = 40.0f,
    .DAT_004b7f90 = {40.0f, 40.0f},
    .DAT_004b7f9c = 40.0f,
};
_Static_assert(sizeof(struct swr_own_swrSound_criticalSection) == 0x12a, "swr_own_swrSound_criticalSection size");
_Static_assert(offsetof(struct swr_own_swrSound_criticalSection, swrSound_criticalSection) == 0x0, "swrSound_criticalSection");
#pragma pop_macro("swrSound_criticalSection")

// 0x004b7fb0, 0x68 bytes
#pragma push_macro("swrSound_sfxRemap0")
#undef swrSound_sfxRemap0
struct __attribute__((packed)) swr_own_swrSound_sfxRemap0 {
    int16_t swrSound_sfxRemap0[51];
    unsigned char DAT_004b8016[0x2];
} SWR_BLOCK(swr_own_swrSound_sfxRemap0) __attribute__((aligned(16))) = {
    .swrSound_sfxRemap0 = {
        -1, 0, 1, 2, -1, 3, 4, 5, 6, 7, -1, 8, 9, -1, 10, -1, -1, -1, 11, -1, -1, -1, -1, -1, -1,
        -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
        -1, -1, -1,
    },
};
_Static_assert(sizeof(struct swr_own_swrSound_sfxRemap0) == 0x68, "swr_own_swrSound_sfxRemap0 size");
_Static_assert(offsetof(struct swr_own_swrSound_sfxRemap0, swrSound_sfxRemap0) == 0x0, "swrSound_sfxRemap0");
#pragma pop_macro("swrSound_sfxRemap0")

// 0x004b8018, 0x50 bytes
#pragma push_macro("swrSound_sfxRemap1")
#undef swrSound_sfxRemap1
struct __attribute__((packed)) swr_own_swrSound_sfxRemap1 {
    int16_t swrSound_sfxRemap1[38];
    unsigned char DAT_004b8064[0x4];
} SWR_BLOCK(swr_own_swrSound_sfxRemap1) __attribute__((aligned(16))) = {
    .swrSound_sfxRemap1 = {
        -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23,
        24, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
    },
};
_Static_assert(sizeof(struct swr_own_swrSound_sfxRemap1) == 0x50, "swr_own_swrSound_sfxRemap1 size");
_Static_assert(offsetof(struct swr_own_swrSound_sfxRemap1, swrSound_sfxRemap1) == 0x0, "swrSound_sfxRemap1");
#pragma pop_macro("swrSound_sfxRemap1")

// 0x004b8068, 0x78 bytes
#pragma push_macro("swrSound_sfxRemap2")
#undef swrSound_sfxRemap2
struct __attribute__((packed)) swr_own_swrSound_sfxRemap2 {
    int16_t swrSound_sfxRemap2[57];
    unsigned char DAT_004b80da[0x6];
} SWR_BLOCK(swr_own_swrSound_sfxRemap2) __attribute__((aligned(16))) = {
    .swrSound_sfxRemap2 = {
        -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23,
        24, -1, -1, -1, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43,
        44, 45, 46, 47, 48, 49, 50, 51, 52,
    },
};
_Static_assert(sizeof(struct swr_own_swrSound_sfxRemap2) == 0x78, "swr_own_swrSound_sfxRemap2 size");
_Static_assert(offsetof(struct swr_own_swrSound_sfxRemap2, swrSound_sfxRemap2) == 0x0, "swrSound_sfxRemap2");
#pragma pop_macro("swrSound_sfxRemap2")

// 0x004b80e0, 0x10 bytes
#pragma push_macro("swrSound_sfxRemap3")
#undef swrSound_sfxRemap3
struct __attribute__((packed)) swr_own_swrSound_sfxRemap3 {
    int16_t swrSound_sfxRemap3[5];
    unsigned char DAT_004b80ea[0x6];
} SWR_BLOCK(swr_own_swrSound_sfxRemap3) __attribute__((aligned(16))) = {
    .swrSound_sfxRemap3 = {-1, 0, 1, 2, 3},
};
_Static_assert(sizeof(struct swr_own_swrSound_sfxRemap3) == 0x10, "swr_own_swrSound_sfxRemap3 size");
_Static_assert(offsetof(struct swr_own_swrSound_sfxRemap3, swrSound_sfxRemap3) == 0x0, "swrSound_sfxRemap3");
#pragma pop_macro("swrSound_sfxRemap3")

// 0x004b81c0, 0x158 bytes
#pragma push_macro("swrSound_sfxRemap5")
#undef swrSound_sfxRemap5
struct __attribute__((packed)) swr_own_swrSound_sfxRemap5 {
    int16_t swrSound_sfxRemap5[169];
    unsigned char DAT_004b8312[0x6];
} SWR_BLOCK(swr_own_swrSound_sfxRemap5) __attribute__((aligned(16))) = {
    .swrSound_sfxRemap5 = {
        -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23,
        -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
        -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
        -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
        -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
        -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 24,
        -1, 25, -1, 26, -1, 27, -1, 28, -1, 29, -1, 30, -1, 31, -1, 32, -1, -1, 33, 34, -1, -1, 35,
        -1, 36, -1, -1, -1, -1,
    },
};
_Static_assert(sizeof(struct swr_own_swrSound_sfxRemap5) == 0x158, "swr_own_swrSound_sfxRemap5 size");
_Static_assert(offsetof(struct swr_own_swrSound_sfxRemap5, swrSound_sfxRemap5) == 0x0, "swrSound_sfxRemap5");
#pragma pop_macro("swrSound_sfxRemap5")

// 0x004b8318, 0xd8 bytes
#pragma push_macro("swrSound_sfxRemap6")
#undef swrSound_sfxRemap6
struct __attribute__((packed)) swr_own_swrSound_sfxRemap6 {
    int16_t swrSound_sfxRemap6[105];
    unsigned char DAT_004b83ea[0x6];
} SWR_BLOCK(swr_own_swrSound_sfxRemap6) __attribute__((aligned(16))) = {
    .swrSound_sfxRemap6 = {
        -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
        -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, -1, -1, -1, -1, -1, -1,
        -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
        -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
        -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
    },
};
_Static_assert(sizeof(struct swr_own_swrSound_sfxRemap6) == 0xd8, "swr_own_swrSound_sfxRemap6 size");
_Static_assert(offsetof(struct swr_own_swrSound_sfxRemap6, swrSound_sfxRemap6) == 0x0, "swrSound_sfxRemap6");
#pragma pop_macro("swrSound_sfxRemap6")

// 0x004b83f0, 0x154 bytes
#pragma push_macro("swrSound_sfxRemap7")
#undef swrSound_sfxRemap7
struct __attribute__((packed)) swr_own_swrSound_sfxRemap7 {
    int16_t swrSound_sfxRemap7[168];
    unsigned int DAT_004b8540;
} SWR_BLOCK(swr_own_swrSound_sfxRemap7) __attribute__((aligned(16))) = {
    .swrSound_sfxRemap7 = {
        -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
        -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
        -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
        -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
        -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
        -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
        -1, -1, 0, -1, 1, -1, 2, -1, 3, -1, 4, -1, 5, -1, -1, -1, -1, -1, 6, 7, -1, -1, 8, -1, -1,
        -1, -1, -1, -1, -1,
    },
    .DAT_004b8540 = 0x00000001,
};
_Static_assert(sizeof(struct swr_own_swrSound_sfxRemap7) == 0x154, "swr_own_swrSound_sfxRemap7 size");
_Static_assert(offsetof(struct swr_own_swrSound_sfxRemap7, swrSound_sfxRemap7) == 0x0, "swrSound_sfxRemap7");
#pragma pop_macro("swrSound_sfxRemap7")

// 0x004b8554, 0x80 bytes
#pragma push_macro("swrSound_spatialMaxDist")
#undef swrSound_spatialMaxDist
struct __attribute__((packed)) swr_own_swrSound_spatialMaxDist {
    float swrSound_spatialMaxDist;
    unsigned int DAT_004b8558[3];
    float DAT_004b8564;
    unsigned int DAT_004b8568[4];
    float DAT_004b8578;
    unsigned int DAT_004b857c[3];
    float DAT_004b8588;
    unsigned int DAT_004b858c;
    float DAT_004b8590;
    unsigned int DAT_004b8594[2];
    float DAT_004b859c;
    unsigned int DAT_004b85a0[6];
    float DAT_004b85b8;
    unsigned int DAT_004b85bc[2];
    float DAT_004b85c4;
    unsigned int DAT_004b85c8[2];
    float DAT_004b85d0;
} SWR_BLOCK(swr_own_swrSound_spatialMaxDist) __attribute__((aligned(16))) = {
    .swrSound_spatialMaxDist = 100.0f,
    .DAT_004b8558 = {0x3ebfc6a8, 0x3ed74396, 0x3ef19fbe},
    .DAT_004b8564 = 0.5f,
    .DAT_004b8568 = {0x3f0fac08, 0x3f079ba6, 0x3f0fac08, 0x3ef19fbe},
    .DAT_004b8578 = 0.5f,
    .DAT_004b857c = {0x3f0fac08, 0x3f214396, 0x3f2adb23},
    .DAT_004b8588 = 0.749125f,
    .DAT_004b858c = 0x3f350419,
    .DAT_004b8590 = 0.749125f,
    .DAT_004b8594 = {0x3f214396, 0x3f2adb23},
    .DAT_004b859c = 0.840875f,
    .DAT_004b85a0 = {0x3f0fac08, 0x3f2adb23, 0x3ef19fbe, 0x3f0fac08, 0x3ebfc6a8, 0x3ef19fbe},
    .DAT_004b85b8 = 0.5f,
    .DAT_004b85bc = {0x3f214396, 0x3ebfc6a8},
    .DAT_004b85c4 = 0.5f,
    .DAT_004b85c8 = {0x3ea14396, 0x3ebfc6a8},
    .DAT_004b85d0 = 0.25f,
};
_Static_assert(sizeof(struct swr_own_swrSound_spatialMaxDist) == 0x80, "swr_own_swrSound_spatialMaxDist size");
_Static_assert(offsetof(struct swr_own_swrSound_spatialMaxDist, swrSound_spatialMaxDist) == 0x0, "swrSound_spatialMaxDist");
#pragma pop_macro("swrSound_spatialMaxDist")

// 0x004b85e0, 0xe8 bytes
#pragma push_macro("swrSound_recentSfxRing")
#undef swrSound_recentSfxRing
#pragma push_macro("swrSound_cat2CooldownSource")
#undef swrSound_cat2CooldownSource
struct __attribute__((packed)) swr_own_swrSound_recentSfxRing {
    union __attribute__((packed)) {
        int16_t swrSound_recentSfxRing[3];
        struct __attribute__((packed)) { unsigned char DAT_004b85e0[4]; float swrSound_cat2CooldownSource[57]; };
    };
} SWR_BLOCK(swr_own_swrSound_recentSfxRing) __attribute__((aligned(16))) = {
    .swrSound_cat2CooldownSource = {
        9.1834e-41f, 9.186f, 3.21f, 2.888f, 2.612f, 2.136f, 2.572f, 3.663f, 4.452f, 4.116f, 1.309f,
        0.935f, 2.752f, 2.47f, 2.473f, 7.7f, 0.958f, 1.402f, 1.843f, 4.554f, 4.618f, 0.726f,
        2.081f, 1.895f, 5.811f, 6.467f, 4.931f, 5.341f, 5.19f, 5.802f, 4.122f, 4.725f, 6.325f,
        4.168f, 3.406f, 1.794f, 2.377f, 2.177f, 4.023f, 1.649f, 3.825f, 1.579f, 4.165f, 5.195f,
        7.221f, 1.683f, 1.8f, 2.113f, 10.086f, 5.805f, 3.439f, 1.98f, 4.27f, 4.87f, 1.196f, 1.678f,
        2.148f,
    },
    .DAT_004b85e0 = {0xff, 0xff, 0xff, 0xff},
};
_Static_assert(sizeof(struct swr_own_swrSound_recentSfxRing) == 0xe8, "swr_own_swrSound_recentSfxRing size");
_Static_assert(offsetof(struct swr_own_swrSound_recentSfxRing, swrSound_recentSfxRing) == 0x0, "swrSound_recentSfxRing");
_Static_assert(offsetof(struct swr_own_swrSound_recentSfxRing, swrSound_cat2CooldownSource) == 0x4, "swrSound_cat2CooldownSource");
#pragma pop_macro("swrSound_cat2CooldownSource")
#pragma pop_macro("swrSound_recentSfxRing")

// 0x004b8748, 0x8 bytes
#pragma push_macro("swrSound_currentMusicId")
#undef swrSound_currentMusicId
struct __attribute__((packed)) swr_own_swrSound_currentMusicId {
    int swrSound_currentMusicId;
    unsigned int DAT_004b874c;
} SWR_BLOCK(swr_own_swrSound_currentMusicId) __attribute__((aligned(16))) = {
    .swrSound_currentMusicId = -1,
    .DAT_004b874c = 0xffffffff,
};
_Static_assert(sizeof(struct swr_own_swrSound_currentMusicId) == 0x8, "swr_own_swrSound_currentMusicId size");
_Static_assert(offsetof(struct swr_own_swrSound_currentMusicId, swrSound_currentMusicId) == 0x0, "swrSound_currentMusicId");
#pragma pop_macro("swrSound_currentMusicId")

// 0x004b879c, 0x18c bytes
#pragma push_macro("swrSound_cueRetriggerTimer")
#undef swrSound_cueRetriggerTimer
struct __attribute__((packed)) swr_own_swrSound_cueRetriggerTimer {
    float swrSound_cueRetriggerTimer;
    unsigned int DAT_004b87a0;
    unsigned char DAT_004b87a4[4];
    float DAT_004b87a8[2];
    unsigned int DAT_004b87b0;
    float DAT_004b87b4;
    unsigned char DAT_004b87b8[8];
    float DAT_004b87c0[2];
    unsigned int DAT_004b87c8;
    float DAT_004b87cc[2];
    unsigned int DAT_004b87d4;
    float DAT_004b87d8[2];
    unsigned int DAT_004b87e0;
    float DAT_004b87e4[2];
    unsigned int DAT_004b87ec;
    float DAT_004b87f0[2];
    unsigned int DAT_004b87f8;
    float DAT_004b87fc;
    unsigned char DAT_004b8800[8];
    float DAT_004b8808[2];
    unsigned int DAT_004b8810;
    float DAT_004b8814[2];
    unsigned int DAT_004b881c;
    float DAT_004b8820[2];
    unsigned int DAT_004b8828;
    float DAT_004b882c[2];
    unsigned int DAT_004b8834;
    float DAT_004b8838[2];
    unsigned int DAT_004b8840;
    float DAT_004b8844[2];
    unsigned int DAT_004b884c;
    float DAT_004b8850[2];
    unsigned int DAT_004b8858;
    float DAT_004b885c;
    unsigned char DAT_004b8860[8];
    float DAT_004b8868[2];
    unsigned int DAT_004b8870;
    float DAT_004b8874[2];
    unsigned int DAT_004b887c;
    float DAT_004b8880[2];
    unsigned int DAT_004b8888;
    float DAT_004b888c[2];
    unsigned int DAT_004b8894;
    float DAT_004b8898[2];
    unsigned int DAT_004b88a0;
    float DAT_004b88a4[2];
    unsigned int DAT_004b88ac;
    float DAT_004b88b0[2];
    unsigned int DAT_004b88b8;
    float DAT_004b88bc;
    unsigned char DAT_004b88c0[8];
    float DAT_004b88c8[2];
    unsigned int DAT_004b88d0;
    float DAT_004b88d4[2];
    unsigned int DAT_004b88dc;
    float DAT_004b88e0[2];
    unsigned int DAT_004b88e8;
    float DAT_004b88ec[2];
    unsigned int DAT_004b88f4;
    float DAT_004b88f8[2];
    unsigned int DAT_004b8900;
    float DAT_004b8904[2];
    unsigned int DAT_004b890c;
    float DAT_004b8910[2];
    unsigned int DAT_004b8918;
    float DAT_004b891c;
    unsigned char DAT_004b8920[8];
} SWR_BLOCK(swr_own_swrSound_cueRetriggerTimer) __attribute__((aligned(16))) = {
    .swrSound_cueRetriggerTimer = 5.0f,
    .DAT_004b87a0 = 0xffffffff,
    .DAT_004b87a8 = {0.87914f, 0.154f},
    .DAT_004b87b0 = 0x00000005,
    .DAT_004b87b4 = -1.0f,
    .DAT_004b87c0 = {0.97391f, 0.04f},
    .DAT_004b87c8 = 0x00000005,
    .DAT_004b87cc = {0.2f, 0.22f},
    .DAT_004b87d4 = 0x0000001c,
    .DAT_004b87d8 = {0.36f, 0.385f},
    .DAT_004b87e0 = 0x00000026,
    .DAT_004b87e4 = {0.387f, 0.395f},
    .DAT_004b87ec = 0x0000001c,
    .DAT_004b87f0 = {0.76f, 0.8f},
    .DAT_004b87f8 = 0x00000011,
    .DAT_004b87fc = -1.0f,
    .DAT_004b8808 = {0.99694f, 0.0441f},
    .DAT_004b8810 = 0x00000021,
    .DAT_004b8814 = {0.0805f, 0.1185f},
    .DAT_004b881c = 0x0000001e,
    .DAT_004b8820 = {0.25684f, 0.26425f},
    .DAT_004b8828 = 0x0000001a,
    .DAT_004b882c = {0.25968f, 0.40754f},
    .DAT_004b8834 = 0x0000001a,
    .DAT_004b8838 = {0.51103f, 0.7718f},
    .DAT_004b8840 = 0x0000001b,
    .DAT_004b8844 = {0.9736f, 0.99694f},
    .DAT_004b884c = 0x0000001e,
    .DAT_004b8850 = {0.9736f, 0.99694f},
    .DAT_004b8858 = 0x00000021,
    .DAT_004b885c = -1.0f,
    .DAT_004b8868 = {0.9976f, 0.03544f},
    .DAT_004b8870 = 0x00000021,
    .DAT_004b8874 = {0.07214f, 0.0858f},
    .DAT_004b887c = 0x0000001e,
    .DAT_004b8880 = {0.45761f, 0.55682f},
    .DAT_004b8888 = 0x0000001b,
    .DAT_004b888c = {0.59878f, 0.82995f},
    .DAT_004b8894 = 0x0000000f,
    .DAT_004b8898 = {0.86999f, 0.94275f},
    .DAT_004b88a0 = 0x0000001e,
    .DAT_004b88a4 = {0.97875f, 0.9976f},
    .DAT_004b88ac = 0x0000001e,
    .DAT_004b88b0 = {0.97875f, 0.9976f},
    .DAT_004b88b8 = 0x00000021,
    .DAT_004b88bc = -1.0f,
    .DAT_004b88c8 = {0.99798f, 0.03024f},
    .DAT_004b88d0 = 0x00000021,
    .DAT_004b88d4 = {0.05144f, 0.08233f},
    .DAT_004b88dc = 0x0000001e,
    .DAT_004b88e0 = {0.3974f, 0.48259f},
    .DAT_004b88e8 = 0x0000001b,
    .DAT_004b88ec = {0.5088f, 0.65534f},
    .DAT_004b88f4 = 0x00000018,
    .DAT_004b88f8 = {0.65534f, 0.93605f},
    .DAT_004b8900 = 0x0001001f,
    .DAT_004b8904 = {0.98293f, 0.99798f},
    .DAT_004b890c = 0x0000001e,
    .DAT_004b8910 = {0.98293f, 0.99798f},
    .DAT_004b8918 = 0x00000021,
    .DAT_004b891c = -1.0f,
};
_Static_assert(sizeof(struct swr_own_swrSound_cueRetriggerTimer) == 0x18c, "swr_own_swrSound_cueRetriggerTimer size");
_Static_assert(offsetof(struct swr_own_swrSound_cueRetriggerTimer, swrSound_cueRetriggerTimer) == 0x0, "swrSound_cueRetriggerTimer");
#pragma pop_macro("swrSound_cueRetriggerTimer")

// 0x004b9090, 0x8 bytes
#pragma push_macro("swrSound_savedTrackMusicId")
#undef swrSound_savedTrackMusicId
struct __attribute__((packed)) swr_own_swrSound_savedTrackMusicId {
    int swrSound_savedTrackMusicId;
    unsigned char DAT_004b9094[0x4];
} SWR_BLOCK(swr_own_swrSound_savedTrackMusicId) __attribute__((aligned(16))) = {
    .swrSound_savedTrackMusicId = -1,
};
_Static_assert(sizeof(struct swr_own_swrSound_savedTrackMusicId) == 0x8, "swr_own_swrSound_savedTrackMusicId size");
_Static_assert(offsetof(struct swr_own_swrSound_savedTrackMusicId, swrSound_savedTrackMusicId) == 0x0, "swrSound_savedTrackMusicId");
#pragma pop_macro("swrSound_savedTrackMusicId")

// 0x004b90c8, 0xf0 bytes
#pragma push_macro("swrSound_localRacerPreloadSfxIds")
#undef swrSound_localRacerPreloadSfxIds
struct __attribute__((packed)) swr_own_swrSound_localRacerPreloadSfxIds {
    int swrSound_localRacerPreloadSfxIds[10];
    unsigned int DAT_004b90f0[22];
    char DAT_004b9148[8];
    char DAT_004b9150[8];
    char DAT_004b9158[8];
    char DAT_004b9160[8];
    char DAT_004b9168[8];
    char DAT_004b9170[8];
    unsigned int DAT_004b9178[2];
    char DAT_004b9180[16];
    char DAT_004b9190[16];
    char DAT_004b91a0[12];
    char DAT_004b91ac[12];
} SWR_BLOCK(swr_own_swrSound_localRacerPreloadSfxIds) __attribute__((aligned(16))) = {
    .swrSound_localRacerPreloadSfxIds = {5, 6, 7, 8, 9, 10, 11, 12, 13, 14},
    .DAT_004b90f0 = {
        0x00006e62, 0x00006474, 0x00007162, 0x00007366, 0x00006d6f, 0x00007262, 0x00006262,
        0x00006b6e, 0x00006d65, 0x00006863, 0x00006767, 0x00006264, 0x00006565, 0x0000676d,
        0x00007377, 0x00007261, 0x0000686d, 0x00006261, 0x00007472, 0x00006273, 0x00007074,
        0x00007361,
    },
    .DAT_004b9148 = "gali",
    .DAT_004b9150 = "gaig",
    .DAT_004b9158 = "rali",
    .DAT_004b9160 = "raig",
    .DAT_004b9168 = "raac",
    .DAT_004b9170 = "wtui",
    .DAT_004b9178 = {0x00007073, 0x00006975},
    .DAT_004b9180 = "%s%s%.3ia.wav",
    .DAT_004b9190 = "%s%s%.3i.wav",
    .DAT_004b91a0 = "%s%.3ia.wav",
    .DAT_004b91ac = "%s%.3i.wav",
};
_Static_assert(sizeof(struct swr_own_swrSound_localRacerPreloadSfxIds) == 0xf0, "swr_own_swrSound_localRacerPreloadSfxIds size");
_Static_assert(offsetof(struct swr_own_swrSound_localRacerPreloadSfxIds, swrSound_localRacerPreloadSfxIds) == 0x0, "swrSound_localRacerPreloadSfxIds");
#pragma pop_macro("swrSound_localRacerPreloadSfxIds")

// 0x004c2588, 0x8 bytes
#pragma push_macro("swrSound_masterGainScaled")
#undef swrSound_masterGainScaled
struct __attribute__((packed)) swr_own_swrSound_masterGainScaled {
    int swrSound_masterGainScaled;
    unsigned char DAT_004c258c[0x4];
} SWR_BLOCK(swr_own_swrSound_masterGainScaled) __attribute__((aligned(16))) = {
    .swrSound_masterGainScaled = 32000,
};
_Static_assert(sizeof(struct swr_own_swrSound_masterGainScaled) == 0x8, "swr_own_swrSound_masterGainScaled size");
_Static_assert(offsetof(struct swr_own_swrSound_masterGainScaled, swrSound_masterGainScaled) == 0x0, "swrSound_masterGainScaled");
#pragma pop_macro("swrSound_masterGainScaled")

// 0x0050b620, 0x60 bytes
#pragma push_macro("swrSound_sfxVariantCooldown")
#undef swrSound_sfxVariantCooldown
struct __attribute__((packed)) swr_own_swrSound_sfxVariantCooldown {
    float swrSound_sfxVariantCooldown[23];
    unsigned char DAT_0050b67c[0x4];
} SWR_BLOCK(swr_own_swrSound_sfxVariantCooldown) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrSound_sfxVariantCooldown) == 0x60, "swr_own_swrSound_sfxVariantCooldown size");
_Static_assert(offsetof(struct swr_own_swrSound_sfxVariantCooldown, swrSound_sfxVariantCooldown) == 0x0, "swrSound_sfxVariantCooldown");
#pragma pop_macro("swrSound_sfxVariantCooldown")

// 0x0050b6dc, 0x4 bytes
#pragma push_macro("swrSound_recentSfxWriteIndex")
#undef swrSound_recentSfxWriteIndex
struct __attribute__((packed)) swr_own_swrSound_recentSfxWriteIndex {
    int16_t swrSound_recentSfxWriteIndex;
    unsigned char DAT_0050b6de[0x2];
} SWR_BLOCK(swr_own_swrSound_recentSfxWriteIndex) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrSound_recentSfxWriteIndex) == 0x4, "swr_own_swrSound_recentSfxWriteIndex size");
_Static_assert(offsetof(struct swr_own_swrSound_recentSfxWriteIndex, swrSound_recentSfxWriteIndex) == 0x0, "swrSound_recentSfxWriteIndex");
#pragma pop_macro("swrSound_recentSfxWriteIndex")

// 0x0050b6f4, 0x8 bytes
#pragma push_macro("swrSound_musicElapsed")
#undef swrSound_musicElapsed
struct __attribute__((packed)) swr_own_swrSound_musicElapsed {
    float swrSound_musicElapsed;
    unsigned char DAT_0050b6f8[0x4];
} SWR_BLOCK(swr_own_swrSound_musicElapsed) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrSound_musicElapsed) == 0x8, "swr_own_swrSound_musicElapsed size");
_Static_assert(offsetof(struct swr_own_swrSound_musicElapsed, swrSound_musicElapsed) == 0x0, "swrSound_musicElapsed");
#pragma pop_macro("swrSound_musicElapsed")

// 0x0050c684, 0x4 bytes
#pragma push_macro("swrSound_prevReverbLevel")
#undef swrSound_prevReverbLevel
struct __attribute__((packed)) swr_own_swrSound_prevReverbLevel {
    uint8_t swrSound_prevReverbLevel;
    unsigned char DAT_0050c685[0x3];
} SWR_BLOCK(swr_own_swrSound_prevReverbLevel) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrSound_prevReverbLevel) == 0x4, "swr_own_swrSound_prevReverbLevel size");
_Static_assert(offsetof(struct swr_own_swrSound_prevReverbLevel, swrSound_prevReverbLevel) == 0x0, "swrSound_prevReverbLevel");
#pragma pop_macro("swrSound_prevReverbLevel")

// 0x0050c688, 0x4 bytes
#pragma push_macro("swrSound_reverbLevel")
#undef swrSound_reverbLevel
struct __attribute__((packed)) swr_own_swrSound_reverbLevel {
    uint8_t swrSound_reverbLevel;
    unsigned char DAT_0050c689[0x3];
} SWR_BLOCK(swr_own_swrSound_reverbLevel) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrSound_reverbLevel) == 0x4, "swr_own_swrSound_reverbLevel size");
_Static_assert(offsetof(struct swr_own_swrSound_reverbLevel, swrSound_reverbLevel) == 0x0, "swrSound_reverbLevel");
#pragma pop_macro("swrSound_reverbLevel")

// 0x004b6d10
int SWR_DATA(swrSound_loadBudgetBytes) = 0x400000;

// 0x004b6d30
int SWR_DATA(swrSound_sourceFlags) = 1;

// 0x004b6d34
void*SWR_DATA(swrSound_bank) = (void*)((unsigned char*)&swr_own_swrSoundStream_entry + 0x8);

// 0x004b80f0
int16_t SWR_DATA(swrSound_sfxRemap4)[104] = {
    -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
    -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
    -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
    -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1,
    -1, -1, -1, -1, -1, -1, -1, -1,
};

// 0x004b8550
float SWR_DATA(swrSound_spatialMinDist) = 10.0f;

// 0x004b85d4
int SWR_DATA(swrSound_delayedSfxId) = -1;

// 0x004b85d8
int SWR_DATA(swrSound_delayedSfxCategory) = -1;

// 0x004b85dc
int SWR_DATA(swrSound_delayedSfxVariant) = -1;

// 0x004b86c8
char*SWR_DATA(swrSound_sfxCategoryPrefixes)[8] = {
    (void*)((unsigned char*)&swr_own_swrSound_localRacerPreloadSfxIds + 0xb4),
    (void*)((unsigned char*)&swr_own_swrSound_localRacerPreloadSfxIds + 0xb0),
    (void*)((unsigned char*)&swr_own_swrSound_localRacerPreloadSfxIds + 0xa8),
    (void*)((unsigned char*)&swr_own_swrSound_localRacerPreloadSfxIds + 0xa0),
    (void*)((unsigned char*)&swr_own_swrSound_localRacerPreloadSfxIds + 0x98),
    (void*)((unsigned char*)&swr_own_swrSound_localRacerPreloadSfxIds + 0x90),
    (void*)((unsigned char*)&swr_own_swrSound_localRacerPreloadSfxIds + 0x88),
    (void*)((unsigned char*)&swr_own_swrSound_localRacerPreloadSfxIds + 0x80),
};

// 0x004b86e8
char*SWR_DATA(swrSound_sfxVariantPrefixes)[23] = {
    (void*)((unsigned char*)&swr_own_swrSound_localRacerPreloadSfxIds + 0x7c),
    (void*)((unsigned char*)&swr_own_swrSound_localRacerPreloadSfxIds + 0x78),
    (void*)((unsigned char*)&swr_own_swrSound_localRacerPreloadSfxIds + 0x74),
    (void*)((unsigned char*)&swr_own_swrSound_localRacerPreloadSfxIds + 0x70),
    (void*)((unsigned char*)&swr_own_swrSound_localRacerPreloadSfxIds + 0x6c),
    (void*)((unsigned char*)&swr_own_swrSound_localRacerPreloadSfxIds + 0x68),
    (void*)((unsigned char*)&swr_own_swrSound_localRacerPreloadSfxIds + 0x64),
    (void*)((unsigned char*)&swr_own_swrSound_localRacerPreloadSfxIds + 0x60),
    (void*)((unsigned char*)&swr_own_swrSound_localRacerPreloadSfxIds + 0x5c),
    (void*)((unsigned char*)&swr_own_swrSound_localRacerPreloadSfxIds + 0x58),
    (void*)((unsigned char*)&swr_own_swrSound_localRacerPreloadSfxIds + 0x54),
    (void*)((unsigned char*)&swr_own_swrSound_localRacerPreloadSfxIds + 0x50),
    (void*)((unsigned char*)&swr_own_swrSound_localRacerPreloadSfxIds + 0x4c),
    (void*)((unsigned char*)&swr_own_swrSound_localRacerPreloadSfxIds + 0x48),
    (void*)((unsigned char*)&swr_own_swrSound_localRacerPreloadSfxIds + 0x44),
    (void*)((unsigned char*)&swr_own_swrSound_localRacerPreloadSfxIds + 0x40),
    (void*)((unsigned char*)&swr_own_swrSound_localRacerPreloadSfxIds + 0x3c),
    (void*)((unsigned char*)&swr_own_swrSound_localRacerPreloadSfxIds + 0x38),
    (void*)((unsigned char*)&swr_own_swrSound_localRacerPreloadSfxIds + 0x34),
    (void*)((unsigned char*)&swr_own_swrSound_localRacerPreloadSfxIds + 0x30),
    (void*)((unsigned char*)&swr_own_swrSound_localRacerPreloadSfxIds + 0xb0),
    (void*)((unsigned char*)&swr_own_swrSound_localRacerPreloadSfxIds + 0x2c),
    (void*)((unsigned char*)&swr_own_swrSound_localRacerPreloadSfxIds + 0x28),
};

// 0x004b8744
int SWR_DATA(swrSound_queuedMusicId) = -1;

// 0x004b8798
float SWR_DATA(swrSound_ambientCallTimer) = 10.0f;

// 0x004b9008
int SWR_DATA(swrSound_globalPreloadIds)[34] = {
    116, 7, 135, 136, 75, 57, 48, 52, 53, 54, 67, 110, 55, 114, 128, 127, 121, 122, 60, 69, 170,
    171, 172, 173, 174, 175, 70, 135, 134, 131, 133, 117, 89, -1,
};

// 0x004b9098
int SWR_DATA(swrSound_racerPreloadSfxIds)[12] = {1, 3, 15, 16, 17, 18, 19, 20, 21, 23, 24, 25};

// 0x004eb44c
int SWR_DATA(swrSound_loadedBytes);

// 0x004eb450
int SWR_DATA(swrSound_Initted);

// 0x004eb454
int SWR_DATA(swrSound_evictRecheckFrames);

// 0x004eb458
int SWR_DATA(swrSound_Ready);

// 0x004eb46c
unsigned int SWR_DATA(swrSound_evictCursor);

// 0x004eb470
int SWR_DATA(swrSound_evictPassParity);

// 0x004eb474
int SWR_DATA(swrSound_Playing);

// 0x0050b600
float SWR_DATA(swrSound_sfxCategoryCooldown)[8];

// 0x0050b680
int SWR_DATA(swrSound_sfxVariantLastCategory)[23];

// 0x0050b6e0
int SWR_DATA(swrSound_musicFadeMode);

// 0x0050b6e4
float SWR_DATA(swrSound_musicGain);

// 0x0050b6e8
float SWR_DATA(swrSound_musicFadeRate);

// 0x0050b6ec
int SWR_DATA(swrSound_musicSecondsTruncated);

// 0x0050b6f0
float SWR_DATA(swrSound_musicStartDelay);

// 0x0050c638
rdVector4 SWR_DATA(swrSound_Orientation0);

// 0x0050c648
rdVector4 SWR_DATA(swrSound_Orientation1);

// 0x0050c658
rdVector4 SWR_DATA(swrSound_Orientation2);

// 0x0050c668
rdVector4 SWR_DATA(swrSound_Position);

// 0x0050c678
rdVector3 SWR_DATA(swrSound_prevPosition);

// 0x0050c68c
int SWR_DATA(swrSound_unk_init);

// 0x0050c690
rdVector3 SWR_DATA(swrSound_Velocity);

// 0x0050c69c
int SWR_DATA(swrSound_layeredStreamActive);

// 0x00e67c20
swrSound SWR_DATA(swrSound_voicesBackup)[8];

// 0x00e67e40
swrSound SWR_DATA(swrSound_voicesLive)[8];

// 0x00e68060
swrSound SWR_DATA(swrSound_voicesRequested)[8];

// 0x00e9ed60
int SWR_DATA(swrSound_sfxFlags)[24];

// 0x00e9f360
int SWR_DATA(swrSound_mapSoundCount);
