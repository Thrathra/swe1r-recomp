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

// 0x004af9b0, 0x2680 bytes
#pragma push_macro("Window_UUID")
#undef Window_UUID
struct __attribute__((packed)) swr_own_Window_UUID {
    uint32_t Window_UUID[4];
    float DAT_004af9c0;
    unsigned char DAT_004af9c4[4];
    unsigned int DAT_004af9c8[3];
    unsigned char DAT_004af9d4[4];
    unsigned int DAT_004af9d8[13];
    unsigned char DAT_004afa0c[4];
    unsigned int DAT_004afa10[12];
    unsigned char DAT_004afa40[4];
    char DAT_004afa44[8];
    unsigned char DAT_004afa4c[8];
    float DAT_004afa54;
    char DAT_004afa58[28];
    char DAT_004afa74[12];
    unsigned char DAT_004afa80[8];
    char DAT_004afa88[8];
    unsigned int DAT_004afa90[2];
    char DAT_004afa98[12];
    char DAT_004afaa4[12];
    char DAT_004afab0[12];
    char DAT_004afabc[12];
    char DAT_004afac8[8];
    unsigned char DAT_004afad0[8];
    char DAT_004afad8[16];
    unsigned int DAT_004afae8;
    char DAT_004afaec[16];
    char DAT_004afafc[16];
    char DAT_004afb0c[16];
    char DAT_004afb1c[40];
    char DAT_004afb44[56];
    char DAT_004afb7c[56];
    char DAT_004afbb4[40];
    char DAT_004afbdc[56];
    char DAT_004afc14[44];
    char DAT_004afc40[36];
    char DAT_004afc64[48];
    char DAT_004afc94[44];
    char DAT_004afcc0[36];
    char DAT_004afce4[44];
    char DAT_004afd10[44];
    char DAT_004afd3c[40];
    char DAT_004afd64[40];
    char DAT_004afd8c[28];
    unsigned int DAT_004afda8;
    char DAT_004afdac[24];
    char DAT_004afdc4[12];
    char DAT_004afdd0[8];
    char DAT_004afdd8[8];
    char DAT_004afde0[8];
    char DAT_004afde8[12];
    char DAT_004afdf4[8];
    char DAT_004afdfc[12];
    char DAT_004afe08[12];
    char DAT_004afe14[20];
    char DAT_004afe28[16];
    char DAT_004afe38[8];
    char DAT_004afe40[12];
    char DAT_004afe4c[12];
    char DAT_004afe58[12];
    char DAT_004afe64[12];
    char DAT_004afe70[8];
    char DAT_004afe78[24];
    char DAT_004afe90[12];
    char DAT_004afe9c[8];
    char DAT_004afea4[8];
    char DAT_004afeac[8];
    char DAT_004afeb4[8];
    char DAT_004afebc[8];
    char DAT_004afec4[8];
    char DAT_004afecc[8];
    char DAT_004afed4[8];
    char DAT_004afedc[8];
    char DAT_004afee4[8];
    char DAT_004afeec[12];
    char DAT_004afef8[8];
    char DAT_004aff00[8];
    char DAT_004aff08[8];
    char DAT_004aff10[8];
    char DAT_004aff18[8];
    char DAT_004aff20[28];
    char DAT_004aff3c[16];
    char DAT_004aff4c[16];
    char DAT_004aff5c[20];
    char DAT_004aff70[12];
    char DAT_004aff7c[16];
    char DAT_004aff8c[12];
    char DAT_004aff98[16];
    char DAT_004affa8[8];
    char DAT_004affb0[12];
    char DAT_004affbc[12];
    char DAT_004affc8[12];
    unsigned int DAT_004affd4;
    char DAT_004affd8[12];
    char DAT_004affe4[12];
    char DAT_004afff0[8];
    char DAT_004afff8[16];
    char DAT_004b0008[8];
    char DAT_004b0010[8];
    char DAT_004b0018[8];
    char DAT_004b0020[8];
    char DAT_004b0028[8];
    char DAT_004b0030[4];
    unsigned int DAT_004b0034[2];
    char DAT_004b003c[8];
    char DAT_004b0044[16];
    char DAT_004b0054[20];
    char DAT_004b0068[16];
    char DAT_004b0078[20];
    char DAT_004b008c[16];
    char DAT_004b009c[20];
    char DAT_004b00b0[16];
    char DAT_004b00c0[20];
    char DAT_004b00d4[16];
    char DAT_004b00e4[16];
    char DAT_004b00f4[20];
    char DAT_004b0108[20];
    char DAT_004b011c[20];
    char DAT_004b0130[16];
    char DAT_004b0140[28];
    char DAT_004b015c[20];
    char DAT_004b0170[20];
    char DAT_004b0184[16];
    char DAT_004b0194[16];
    char DAT_004b01a4[20];
    char DAT_004b01b8[24];
    char DAT_004b01d0[20];
    char DAT_004b01e4[20];
    char DAT_004b01f8[12];
    char DAT_004b0204[16];
    char DAT_004b0214[16];
    char DAT_004b0224[16];
    char DAT_004b0234[20];
    char DAT_004b0248[20];
    char DAT_004b025c[16];
    char DAT_004b026c[16];
    char DAT_004b027c[20];
    char DAT_004b0290[16];
    char DAT_004b02a0[16];
    char DAT_004b02b0[12];
    char DAT_004b02bc[12];
    char DAT_004b02c8[12];
    char DAT_004b02d4[28];
    char DAT_004b02f0[24];
    char DAT_004b0308[12];
    char DAT_004b0314[16];
    char DAT_004b0324[12];
    char DAT_004b0330[20];
    char DAT_004b0344[12];
    char DAT_004b0350[16];
    char DAT_004b0360[12];
    char DAT_004b036c[20];
    char DAT_004b0380[16];
    char DAT_004b0390[20];
    char DAT_004b03a4[20];
    char DAT_004b03b8[20];
    char DAT_004b03cc[20];
    char DAT_004b03e0[8];
    char DAT_004b03e8[4];
    char DAT_004b03ec[4];
    char DAT_004b03f0[12];
    char DAT_004b03fc[8];
    char DAT_004b0404[12];
    char DAT_004b0410[20];
    char DAT_004b0424[20];
    char DAT_004b0438[12];
    char DAT_004b0444[20];
    char DAT_004b0458[16];
    unsigned int DAT_004b0468[3];
    char DAT_004b0474[12];
    char DAT_004b0480[24];
    char DAT_004b0498[40];
    unsigned int DAT_004b04c0;
    char DAT_004b04c4[8];
    char DAT_004b04cc[8];
    char DAT_004b04d4[8];
    char DAT_004b04dc[8];
    char DAT_004b04e4[8];
    char DAT_004b04ec[20];
    char DAT_004b0500[8];
    unsigned int DAT_004b0508[2];
    char DAT_004b0510[12];
    char DAT_004b051c[12];
    char DAT_004b0528[8];
    char DAT_004b0530[12];
    char DAT_004b053c[8];
    char DAT_004b0544[8];
    char DAT_004b054c[8];
    char DAT_004b0554[8];
    char DAT_004b055c[8];
    char DAT_004b0564[12];
    char DAT_004b0570[8];
    char DAT_004b0578[4];
    char DAT_004b057c[4];
    char DAT_004b0580[4];
    char DAT_004b0584[4];
    char DAT_004b0588[4];
    char DAT_004b058c[4];
    char DAT_004b0590[4];
    char DAT_004b0594[4];
    char DAT_004b0598[4];
    char DAT_004b059c[4];
    char DAT_004b05a0[4];
    char DAT_004b05a4[4];
    char DAT_004b05a8[12];
    char DAT_004b05b4[8];
    char DAT_004b05bc[12];
    char DAT_004b05c8[12];
    char DAT_004b05d4[8];
    char DAT_004b05dc[8];
    char DAT_004b05e4[8];
    char DAT_004b05ec[4];
    char DAT_004b05f0[4];
    char DAT_004b05f4[4];
    char DAT_004b05f8[4];
    char DAT_004b05fc[4];
    char DAT_004b0600[4];
    char DAT_004b0604[4];
    unsigned int DAT_004b0608;
    unsigned char DAT_004b060c[8];
    unsigned int DAT_004b0614[3];
    unsigned char DAT_004b0620[8];
    unsigned int DAT_004b0628[3];
    unsigned char DAT_004b0634[8];
    unsigned int DAT_004b063c[3];
    unsigned char DAT_004b0648[8];
    unsigned int DAT_004b0650[3];
    unsigned char DAT_004b065c[8];
    unsigned int DAT_004b0664[3];
    unsigned char DAT_004b0670[8];
    unsigned int DAT_004b0678[3];
    unsigned char DAT_004b0684[8];
    unsigned int DAT_004b068c[3];
    unsigned char DAT_004b0698[8];
    unsigned int DAT_004b06a0[3];
    unsigned char DAT_004b06ac[8];
    unsigned int DAT_004b06b4[3];
    unsigned char DAT_004b06c0[8];
    unsigned int DAT_004b06c8[3];
    unsigned char DAT_004b06d4[8];
    unsigned int DAT_004b06dc[3];
    unsigned char DAT_004b06e8[8];
    unsigned int DAT_004b06f0[2];
    unsigned char DAT_004b06f8[20];
    unsigned int DAT_004b070c[5];
    unsigned char DAT_004b0720[4];
    unsigned int DAT_004b0724;
    unsigned char DAT_004b0728[4];
    unsigned int DAT_004b072c[2];
    unsigned char DAT_004b0734[4];
    unsigned int DAT_004b0738;
    unsigned char DAT_004b073c[4];
    unsigned int DAT_004b0740[7];
    unsigned char DAT_004b075c[4];
    unsigned int DAT_004b0760[4];
    unsigned char DAT_004b0770[4];
    unsigned int DAT_004b0774[84];
    unsigned char DAT_004b08c4[4];
    unsigned int DAT_004b08c8[4];
    unsigned char DAT_004b08d8[4];
    unsigned int DAT_004b08dc[36];
    unsigned char DAT_004b096c[4];
    unsigned int DAT_004b0970[3];
    unsigned char DAT_004b097c[4];
    unsigned int DAT_004b0980;
    unsigned char DAT_004b0984[4];
    unsigned int DAT_004b0988[4];
    unsigned char DAT_004b0998[4];
    unsigned int DAT_004b099c;
    char DAT_004b09a0[24];
    unsigned int DAT_004b09b8;
    char DAT_004b09bc[20];
    unsigned int DAT_004b09d0;
    char DAT_004b09d4[20];
    unsigned int DAT_004b09e8;
    char DAT_004b09ec[16];
    unsigned int DAT_004b09fc[25];
    char DAT_004b0a60[16];
    unsigned int DAT_004b0a70[4];
    char DAT_004b0a80[20];
    unsigned int DAT_004b0a94;
    char DAT_004b0a98[16];
    unsigned int DAT_004b0aa8[25];
    char DAT_004b0b0c[16];
    unsigned int DAT_004b0b1c;
    char DAT_004b0b20[16];
    unsigned int DAT_004b0b30[11];
    char DAT_004b0b5c[12];
    unsigned int DAT_004b0b68[10];
    char DAT_004b0b90[24];
    unsigned int DAT_004b0ba8[13];
    char DAT_004b0bdc[12];
    unsigned int DAT_004b0be8;
    char DAT_004b0bec[12];
    unsigned int DAT_004b0bf8[4];
    char DAT_004b0c08[16];
    unsigned int DAT_004b0c18[30];
    char DAT_004b0c90[16];
    unsigned int DAT_004b0ca0;
    char DAT_004b0ca4[12];
    unsigned int DAT_004b0cb0[7];
    char DAT_004b0ccc[20];
    unsigned int DAT_004b0ce0[12];
    char DAT_004b0d10[12];
    unsigned int DAT_004b0d1c[14];
    char DAT_004b0d54[16];
    unsigned int DAT_004b0d64;
    char DAT_004b0d68[16];
    unsigned int DAT_004b0d78[21];
    char DAT_004b0dcc[16];
    unsigned int DAT_004b0ddc[7];
    char DAT_004b0df8[16];
    unsigned int DAT_004b0e08[12];
    char DAT_004b0e38[12];
    unsigned int DAT_004b0e44;
    char DAT_004b0e48[8];
    unsigned int DAT_004b0e50;
    char DAT_004b0e54[12];
    unsigned int DAT_004b0e60;
    char DAT_004b0e64[12];
    unsigned int DAT_004b0e70;
    char DAT_004b0e74[8];
    unsigned int DAT_004b0e7c[4];
    float DAT_004b0e8c;
    char DAT_004b0e90[8];
    unsigned int DAT_004b0e98[21];
    float DAT_004b0eec;
    char DAT_004b0ef0[12];
    unsigned int DAT_004b0efc[14];
    char DAT_004b0f34[16];
    unsigned int DAT_004b0f44[13];
    float DAT_004b0f78;
    char DAT_004b0f7c[8];
    unsigned int DAT_004b0f84[5];
    float DAT_004b0f98;
    unsigned int DAT_004b0f9c[3];
    char DAT_004b0fa8[12];
    unsigned int DAT_004b0fb4[3];
    char DAT_004b0fc0[12];
    unsigned int DAT_004b0fcc;
    char DAT_004b0fd0[16];
    unsigned int DAT_004b0fe0[15];
    char DAT_004b101c[20];
    unsigned int DAT_004b1030;
    char DAT_004b1034[20];
    unsigned int DAT_004b1048[6];
    char DAT_004b1060[20];
    char DAT_004b1074[12];
    unsigned int DAT_004b1080;
    char DAT_004b1084[12];
    unsigned int DAT_004b1090;
    char DAT_004b1094[8];
    unsigned int DAT_004b109c[9];
    char DAT_004b10c0[8];
    unsigned int DAT_004b10c8[32];
    char DAT_004b1148[12];
    unsigned int DAT_004b1154[13];
    char DAT_004b1188[12];
    unsigned int DAT_004b1194;
    char DAT_004b1198[20];
    unsigned int DAT_004b11ac[7];
    char DAT_004b11c8[12];
    unsigned int DAT_004b11d4;
    char DAT_004b11d8[20];
    unsigned int DAT_004b11ec[5];
    char DAT_004b1200[20];
    unsigned int DAT_004b1214;
    char DAT_004b1218[12];
    unsigned int DAT_004b1224;
    char DAT_004b1228[12];
    unsigned int DAT_004b1234[4];
    char DAT_004b1244[12];
    unsigned int DAT_004b1250[8];
    char DAT_004b1270[16];
    unsigned int DAT_004b1280[5];
    char DAT_004b1294[20];
    unsigned int DAT_004b12a8[11];
    char DAT_004b12d4[12];
    unsigned int DAT_004b12e0[5];
    char DAT_004b12f4[16];
    unsigned int DAT_004b1304;
    char DAT_004b1308[8];
    unsigned int DAT_004b1310;
    char DAT_004b1314[8];
    unsigned int DAT_004b131c;
    char DAT_004b1320[12];
    unsigned int DAT_004b132c;
    char DAT_004b1330[12];
    unsigned int DAT_004b133c;
    char DAT_004b1340[24];
    unsigned int DAT_004b1358[25];
    char DAT_004b13bc[24];
    unsigned int DAT_004b13d4;
    char DAT_004b13d8[8];
    unsigned int DAT_004b13e0[9];
    char DAT_004b1404[16];
    unsigned int DAT_004b1414;
    char DAT_004b1418[16];
    unsigned int DAT_004b1428;
    char DAT_004b142c[12];
    unsigned int DAT_004b1438[7];
    char DAT_004b1454[16];
    unsigned int DAT_004b1464[5];
    char DAT_004b1478[16];
    unsigned int DAT_004b1488;
    char DAT_004b148c[24];
    unsigned char DAT_004b14a4[2920];
    unsigned int DAT_004b200c;
    unsigned char DAT_004b2010[8];
    unsigned int DAT_004b2018;
    unsigned char DAT_004b201c[20];
} SWR_BLOCK(swr_own_Window_UUID) __attribute__((aligned(16))) = {
    .Window_UUID = {0xc95fb584, 0x11d2fa31, 0xaa009d90, 0xad22a300},
    .DAT_004af9c0 = 1.0f,
    .DAT_004af9c8 = {0xffffffff, 0x004a0bbd, 0x004a0bd2},
    .DAT_004af9d8 = {
        0x06000006, 0x00000100, 0x06030010, 0x10020600, 0x45454504, 0x05050505, 0x00303505,
        0x00000050, 0x38282000, 0x08075850, 0x30303700, 0x00075057, 0x08202000,
    },
    .DAT_004afa10 = {
        0x60686008, 0x00606060, 0x78707000, 0x08787878, 0x00000807, 0x08080007, 0x08000008,
        0x07000800, 0x00000008, 0x006e0028, 0x006c0075, 0x0029006c,
    },
    .DAT_004afa44 = "(null)",
    .DAT_004afa54 = 1.875f,
    .DAT_004afa58 = "IsProcessorFeaturePresent",
    .DAT_004afa74 = "KERNEL32",
    .DAT_004afa88 = "e+000",
    .DAT_004afa90 = {0x545f434c, 0x00454d49},
    .DAT_004afa98 = "LC_NUMERIC",
    .DAT_004afaa4 = "LC_MONETARY",
    .DAT_004afab0 = "LC_CTYPE",
    .DAT_004afabc = "LC_COLLATE",
    .DAT_004afac8 = "LC_ALL",
    .DAT_004afad8 = "runtime error ",
    .DAT_004afae8 = 0x00000a0d,
    .DAT_004afaec = "TLOSS error\r\n",
    .DAT_004afafc = "SING error\r\n",
    .DAT_004afb0c = "DOMAIN error\r\n",
    .DAT_004afb1c = "R6028\r\n- unable to initialize heap\r\n",
    .DAT_004afb44 = "R6027\r\n- not enough space for lowio initialization\r\n",
    .DAT_004afb7c = "R6026\r\n- not enough space for stdio initialization\r\n",
    .DAT_004afbb4 = "R6025\r\n- pure virtual function call\r\n",
    .DAT_004afbdc = "R6024\r\n- not enough space for _onexit/atexit table\r\n",
    .DAT_004afc14 = "R6019\r\n- unable to open console device\r\n",
    .DAT_004afc40 = "R6018\r\n- unexpected heap error\r\n",
    .DAT_004afc64 = "R6017\r\n- unexpected multithread lock error\r\n",
    .DAT_004afc94 = "R6016\r\n- not enough space for thread data\r\n",
    .DAT_004afcc0 = "\r\nabnormal program termination\r\n",
    .DAT_004afce4 = "R6009\r\n- not enough space for environment\r\n",
    .DAT_004afd10 = "R6008\r\n- not enough space for arguments\r\n",
    .DAT_004afd3c = "R6002\r\n- floating point not loaded\r\n",
    .DAT_004afd64 = "Microsoft Visual C++ Runtime Library",
    .DAT_004afd8c = "Runtime Error!\n\nProgram: ",
    .DAT_004afda8 = 0x002e2e2e,
    .DAT_004afdac = "<program name unknown>",
    .DAT_004afdc4 = "Paraguay",
    .DAT_004afdd0 = "Uruguay",
    .DAT_004afdd8 = "Chile",
    .DAT_004afde0 = "Ecuador",
    .DAT_004afde8 = "Argentina",
    .DAT_004afdf4 = "Peru",
    .DAT_004afdfc = "Colombia",
    .DAT_004afe08 = "Venezuela",
    .DAT_004afe14 = "Dominican Republic",
    .DAT_004afe28 = "South Africa",
    .DAT_004afe38 = "Panama",
    .DAT_004afe40 = "Luxembourg",
    .DAT_004afe4c = "Costa Rica",
    .DAT_004afe58 = "Switzerland",
    .DAT_004afe64 = "Guatemala",
    .DAT_004afe70 = "Canada",
    .DAT_004afe78 = "Spanish - Modern Sort",
    .DAT_004afe90 = "Australia",
    .DAT_004afe9c = "English",
    .DAT_004afea4 = "Austria",
    .DAT_004afeac = "German",
    .DAT_004afeb4 = "Belgium",
    .DAT_004afebc = "Mexico",
    .DAT_004afec4 = "Spanish",
    .DAT_004afecc = "Basque",
    .DAT_004afed4 = "Sweden",
    .DAT_004afedc = "Swedish",
    .DAT_004afee4 = "Iceland",
    .DAT_004afeec = "Icelandic",
    .DAT_004afef8 = "France",
    .DAT_004aff00 = "French",
    .DAT_004aff08 = "Finland",
    .DAT_004aff10 = "Finnish",
    .DAT_004aff18 = "Spain",
    .DAT_004aff20 = "Spanish - Traditional Sort",
    .DAT_004aff3c = "united-states",
    .DAT_004aff4c = "united-kingdom",
    .DAT_004aff5c = "trinidad & tobago",
    .DAT_004aff70 = "south-korea",
    .DAT_004aff7c = "south-africa",
    .DAT_004aff8c = "south korea",
    .DAT_004aff98 = "south africa",
    .DAT_004affa8 = "slovak",
    .DAT_004affb0 = "puerto-rico",
    .DAT_004affbc = "pr-china",
    .DAT_004affc8 = "pr china",
    .DAT_004affd4 = 0x00007a6e,
    .DAT_004affd8 = "new-zealand",
    .DAT_004affe4 = "hong-kong",
    .DAT_004afff0 = "holland",
    .DAT_004afff8 = "great britain",
    .DAT_004b0008 = "england",
    .DAT_004b0010 = "czech",
    .DAT_004b0018 = "china",
    .DAT_004b0020 = "britain",
    .DAT_004b0028 = "america",
    .DAT_004b0030 = "usa",
    .DAT_004b0034 = {0x00007375, 0x00006b75},
    .DAT_004b003c = "swiss",
    .DAT_004b0044 = "swedish-finland",
    .DAT_004b0054 = "spanish-venezuela",
    .DAT_004b0068 = "spanish-uruguay",
    .DAT_004b0078 = "spanish-puerto rico",
    .DAT_004b008c = "spanish-peru",
    .DAT_004b009c = "spanish-paraguay",
    .DAT_004b00b0 = "spanish-panama",
    .DAT_004b00c0 = "spanish-nicaragua",
    .DAT_004b00d4 = "spanish-modern",
    .DAT_004b00e4 = "spanish-mexican",
    .DAT_004b00f4 = "spanish-honduras",
    .DAT_004b0108 = "spanish-guatemala",
    .DAT_004b011c = "spanish-el salvador",
    .DAT_004b0130 = "spanish-ecuador",
    .DAT_004b0140 = "spanish-dominican republic",
    .DAT_004b015c = "spanish-costa rica",
    .DAT_004b0170 = "spanish-colombia",
    .DAT_004b0184 = "spanish-chile",
    .DAT_004b0194 = "spanish-bolivia",
    .DAT_004b01a4 = "spanish-argentina",
    .DAT_004b01b8 = "portuguese-brazilian",
    .DAT_004b01d0 = "norwegian-nynorsk",
    .DAT_004b01e4 = "norwegian-bokmal",
    .DAT_004b01f8 = "norwegian",
    .DAT_004b0204 = "italian-swiss",
    .DAT_004b0214 = "irish-english",
    .DAT_004b0224 = "german-swiss",
    .DAT_004b0234 = "german-luxembourg",
    .DAT_004b0248 = "german-lichtenstein",
    .DAT_004b025c = "german-austrian",
    .DAT_004b026c = "french-swiss",
    .DAT_004b027c = "french-luxembourg",
    .DAT_004b0290 = "french-canadian",
    .DAT_004b02a0 = "french-belgian",
    .DAT_004b02b0 = "english-usa",
    .DAT_004b02bc = "english-us",
    .DAT_004b02c8 = "english-uk",
    .DAT_004b02d4 = "english-trinidad y tobago",
    .DAT_004b02f0 = "english-south africa",
    .DAT_004b0308 = "english-nz",
    .DAT_004b0314 = "english-jamaica",
    .DAT_004b0324 = "english-ire",
    .DAT_004b0330 = "english-caribbean",
    .DAT_004b0344 = "english-can",
    .DAT_004b0350 = "english-belize",
    .DAT_004b0360 = "english-aus",
    .DAT_004b036c = "english-american",
    .DAT_004b0380 = "dutch-belgian",
    .DAT_004b0390 = "chinese-traditional",
    .DAT_004b03a4 = "chinese-singapore",
    .DAT_004b03b8 = "chinese-simplified",
    .DAT_004b03cc = "chinese-hongkong",
    .DAT_004b03e0 = "chinese",
    .DAT_004b03e8 = "chi",
    .DAT_004b03ec = "chh",
    .DAT_004b03f0 = "canadian",
    .DAT_004b03fc = "belgian",
    .DAT_004b0404 = "australian",
    .DAT_004b0410 = "american-english",
    .DAT_004b0424 = "american english",
    .DAT_004b0438 = "american",
    .DAT_004b0444 = "GetLastActivePopup",
    .DAT_004b0458 = "GetActiveWindow",
    .DAT_004b0468 = {0x7373654d, 0x42656761, 0x0041786f},
    .DAT_004b0474 = "user32.dll",
    .DAT_004b0480 = "SunMonTueWedThuFriSat",
    .DAT_004b0498 = "JanFebMarAprMayJunJulAugSepOctNovDec",
    .DAT_004b04c0 = 0x00005a54,
    .DAT_004b04c4 = "1#QNAN",
    .DAT_004b04cc = "1#INF",
    .DAT_004b04d4 = "1#IND",
    .DAT_004b04dc = "1#SNAN",
    .DAT_004b04e4 = "H:mm:ss",
    .DAT_004b04ec = "dddd, MMMM dd, yyyy",
    .DAT_004b0500 = "M/d/yy",
    .DAT_004b0508 = {0x00004d50, 0x00004d41},
    .DAT_004b0510 = "December",
    .DAT_004b051c = "November",
    .DAT_004b0528 = "October",
    .DAT_004b0530 = "September",
    .DAT_004b053c = "August",
    .DAT_004b0544 = "July",
    .DAT_004b054c = "June",
    .DAT_004b0554 = "April",
    .DAT_004b055c = "March",
    .DAT_004b0564 = "February",
    .DAT_004b0570 = "January",
    .DAT_004b0578 = "Dec",
    .DAT_004b057c = "Nov",
    .DAT_004b0580 = "Oct",
    .DAT_004b0584 = "Sep",
    .DAT_004b0588 = "Aug",
    .DAT_004b058c = "Jul",
    .DAT_004b0590 = "Jun",
    .DAT_004b0594 = "May",
    .DAT_004b0598 = "Apr",
    .DAT_004b059c = "Mar",
    .DAT_004b05a0 = "Feb",
    .DAT_004b05a4 = "Jan",
    .DAT_004b05a8 = "Saturday",
    .DAT_004b05b4 = "Friday",
    .DAT_004b05bc = "Thursday",
    .DAT_004b05c8 = "Wednesday",
    .DAT_004b05d4 = "Tuesday",
    .DAT_004b05dc = "Monday",
    .DAT_004b05e4 = "Sunday",
    .DAT_004b05ec = "Sat",
    .DAT_004b05f0 = "Fri",
    .DAT_004b05f4 = "Thu",
    .DAT_004b05f8 = "Wed",
    .DAT_004b05fc = "Tue",
    .DAT_004b0600 = "Mon",
    .DAT_004b0604 = "Sun",
    .DAT_004b0608 = 0x000b0774,
    .DAT_004b0614 = {0x000b0bb8, 0x000ac068, 0x000b08dc},
    .DAT_004b0628 = {0x000b0e1a, 0x000ac1d0, 0x000b0740},
    .DAT_004b063c = {0x000b0e8e, 0x000ac034, 0x000b070c},
    .DAT_004b0650 = {0x000b0eee, 0x000ac000, 0x000b0988},
    .DAT_004b0664 = {0x000b0f44, 0x000ac27c, 0x000b072c},
    .DAT_004b0678 = {0x000b0f7a, 0x000ac020, 0x000b0738},
    .DAT_004b068c = {0x000b0f9a, 0x000ac02c, 0x000b0980},
    .DAT_004b06a0 = {0x000b0fb4, 0x000ac274, 0x000b0724},
    .DAT_004b06b4 = {0x000b0fbe, 0x000ac018, 0x000b0970},
    .DAT_004b06c8 = {0x000b100e, 0x000ac264, 0x000b0760},
    .DAT_004b06dc = {0x000b1074, 0x000ac054, 0x000b08c8},
    .DAT_004b06f0 = {0x000b10be, 0x000ac1bc},
    .DAT_004b070c = {0x000b0eca, 0x000b0e98, 0x000b0ea6, 0x000b0eb8, 0x000b0eda},
    .DAT_004b0724 = 0x80000011,
    .DAT_004b072c = {0x000b0f66, 0x000b0f4e},
    .DAT_004b0738 = 0x000b0f84,
    .DAT_004b0740 = {0x000b0e34, 0x000b0e60, 0x000b0e70, 0x000b0e50, 0x000b0e7c, 0x000b0e26, 0x000b0e44},
    .DAT_004b0760 = {0x000b101a, 0x000b1048, 0x000b105e, 0x000b1030},
    .DAT_004b0774 = {
        0x000b0b7e, 0x000b0b5a, 0x000b0b68, 0x000b0b8e, 0x000b0af6, 0x000b0b30, 0x000b0b4a,
        0x000b0b3e, 0x000b0b1c, 0x000b0a94, 0x000b0a7e, 0x000b0a70, 0x000b0a5e, 0x000b0a4e,
        0x000b0a3e, 0x000b0a32, 0x000b0a22, 0x000b0a12, 0x000b09fc, 0x000b09e8, 0x000b09d0,
        0x000b0b0a, 0x000b0abe, 0x000b0ae6, 0x000b0ace, 0x000b0ba8, 0x000b0aa8, 0x000b099c,
        0x000b1116, 0x000b125e, 0x000b13f6, 0x000b13ea, 0x000b13e0, 0x000b13d4, 0x000b13ba,
        0x000b13a2, 0x000b1388, 0x000b136e, 0x000b1358, 0x000b133c, 0x000b132c, 0x000b131c,
        0x000b1310, 0x000b1304, 0x000b12f2, 0x000b12e0, 0x000b12d2, 0x000b12c2, 0x000b12b6,
        0x000b12a8, 0x000b1292, 0x000b1280, 0x000b09b8, 0x000b1488, 0x000b1476, 0x000b1464,
        0x000b1452, 0x000b126e, 0x000b11ac, 0x000b1250, 0x000b1242, 0x000b1234, 0x000b1438,
        0x000b1428, 0x000b1224, 0x000b1214, 0x000b1414, 0x000b11fe, 0x000b11ec, 0x000b11d4,
        0x000b11c6, 0x000b10fe, 0x000b1194, 0x000b1402, 0x000b112e, 0x000b10c8, 0x000b10d6,
        0x000b10ea, 0x000b1186, 0x000b1162, 0x000b113a, 0x000b1146, 0x000b1154, 0x000b1174,
    },
    .DAT_004b08c8 = {0x000b109c, 0x000b1090, 0x000b1080, 0x000b10ae},
    .DAT_004b08dc = {
        0x000b0ce0, 0x000b0bc6, 0x000b0bd8, 0x000b0be8, 0x000b0bf8, 0x000b0c06, 0x000b0c18,
        0x000b0c26, 0x000b0c36, 0x000b0c46, 0x000b0c58, 0x000b0c6a, 0x000b0c7c, 0x000b0c8e,
        0x000b0ca0, 0x000b0cb0, 0x000b0cbe, 0x000b0cca, 0x000b0d64, 0x000b0cec, 0x000b0cfa,
        0x000b0d0e, 0x000b0d1c, 0x000b0d2e, 0x000b0d42, 0x000b0e08, 0x000b0df6, 0x000b0dea,
        0x000b0ddc, 0x000b0dc8, 0x000b0db6, 0x000b0da6, 0x000b0d96, 0x000b0d86, 0x000b0d78,
        0x000b0d50,
    },
    .DAT_004b0970 = {0x000b0ff4, 0x000b0fde, 0x000b0fcc},
    .DAT_004b0980 = 0x000b0fa6,
    .DAT_004b0988 = {0x000b0f32, 0x000b0f22, 0x000b0f0e, 0x000b0efc},
    .DAT_004b099c = 0x6e490179,
    .DAT_004b09a0 = "itializeCriticalSection",
    .DAT_004b09b8 = 0x654c018f,
    .DAT_004b09bc = "aveCriticalSection",
    .DAT_004b09d0 = 0x6e450058,
    .DAT_004b09d4 = "terCriticalSection",
    .DAT_004b09e8 = 0x654700ae,
    .DAT_004b09ec = "tComputerNameA",
    .DAT_004b09fc = {
        0x65530217, 0x6c694674, 0x74744165, 0x75626972, 0x41736574, 0x01e20000, 0x75736552,
        0x6854656d, 0x64616572, 0x02410000, 0x70737553, 0x54646e65, 0x61657268, 0x02140064,
        0x45746553, 0x746e6576, 0x00430000, 0x61657243, 0x68546574, 0x64616572, 0x002e0000,
        0x61657243, 0x76456574, 0x41746e65, 0x02470000,
    },
    .DAT_004b0a60 = "TerminateThread",
    .DAT_004b0a70 = {0x6c430018, 0x4865736f, 0x6c646e61, 0x026a0065},
    .DAT_004b0a80 = "WaitForSingleObject",
    .DAT_004b0a94 = 0x654700fe,
    .DAT_004b0a98 = "tModuleHandleA",
    .DAT_004b0aa8 = {
        0x6957026e, 0x68436564, 0x6f547261, 0x746c754d, 0x74794269, 0x00f40065, 0x4c746547,
        0x45747361, 0x726f7272, 0x014f0000, 0x56746547, 0x6d756c6f, 0x666e4965, 0x616d726f,
        0x6e6f6974, 0x00df0041, 0x44746547, 0x65766972, 0x65707954, 0x002a0041, 0x61657243,
        0x69446574, 0x74636572, 0x4179726f, 0x00820000,
    },
    .DAT_004b0b0c = "FindFirstFileA",
    .DAT_004b0b1c = 0x655201df,
    .DAT_004b0b20 = "moveDirectoryA",
    .DAT_004b0b30 = {
        0x6544004e, 0x6574656c, 0x656c6946, 0x007e0041, 0x646e6946, 0x736f6c43, 0x00870065,
        0x646e6946, 0x7478654e, 0x656c6946, 0x00480041,
    },
    .DAT_004b0b5c = "DebugBreak",
    .DAT_004b0b68 = {
        0x754f01ba, 0x74757074, 0x75626544, 0x72745367, 0x41676e69, 0x012a0000, 0x53746547,
        0x61486474, 0x656c646e, 0x02080000,
    },
    .DAT_004b0b90 = "SetConsoleTextAttribute",
    .DAT_004b0ba8 = {
        0x72570270, 0x43657469, 0x6f736e6f, 0x0041656c, 0x4e52454b, 0x32334c45, 0x6c6c642e,
        0x00ff0000, 0x4b746547, 0x614e7965, 0x6554656d, 0x00417478, 0x654700ed,
    },
    .DAT_004b0bdc = "tCursorPos",
    .DAT_004b0be8 = 0x655301ee,
    .DAT_004b0bec = "tCursorPos",
    .DAT_004b0bf8 = {0x654d0195, 0x67617373, 0x786f4265, 0x018c0041},
    .DAT_004b0c08 = "MapVirtualKeyA",
    .DAT_004b0c18 = {
        0x6853022d, 0x6957776f, 0x776f646e, 0x00e40000, 0x43746547, 0x6e65696c, 0x63655274,
        0x013d0074, 0x57746547, 0x6f646e69, 0x63655277, 0x008e0074, 0x6c616944, 0x6f42676f,
        0x72615078, 0x00416d61, 0x6547013a, 0x6e695774, 0x4c776f64, 0x41676e6f, 0x01f20000,
        0x44746553, 0x7449676c, 0x65546d65, 0x00417478, 0x6843002f, 0x446b6365, 0x7542676c,
        0x6e6f7474, 0x021b0000,
    },
    .DAT_004b0c90 = "SetWindowLongA",
    .DAT_004b0ca0 = 0x655301da,
    .DAT_004b0ca4 = "ndMessageA",
    .DAT_004b0cb0 = {0x654700f3, 0x676c4474, 0x6d657449, 0x00b40000, 0x44646e45, 0x6f6c6169, 0x01620067},
    .DAT_004b0ccc = "IsDlgButtonChecked",
    .DAT_004b0ce0 = {
        0x73770264, 0x6e697270, 0x00416674, 0x6f4d019d, 0x69576576, 0x776f646e, 0x00f00000,
        0x44746547, 0x746b7365, 0x6957706f, 0x776f646e, 0x02290000,
    },
    .DAT_004b0d10 = "ShowCursor",
    .DAT_004b0d1c = {
        0x6c430036, 0x746e6569, 0x63536f54, 0x6e656572, 0x012c0000, 0x53746547, 0x65747379,
        0x74654d6d, 0x73636972, 0x00cd0000, 0x646e6946, 0x646e6957, 0x0041776f, 0x69440090,
    },
    .DAT_004b0d54 = "spatchMessageA",
    .DAT_004b0d64 = 0x72540245,
    .DAT_004b0d68 = "anslateMessage",
    .DAT_004b0d78 = {
        0x65470115, 0x73654d74, 0x65676173, 0x01af0041, 0x6b656550, 0x7373654d, 0x41656761,
        0x021e0000, 0x57746553, 0x6f646e69, 0x736f5077, 0x02510000, 0x61647055, 0x69576574,
        0x776f646e, 0x00550000, 0x61657243, 0x69576574, 0x776f646e, 0x00417845, 0x655201bf,
    },
    .DAT_004b0dcc = "gisterClassExA",
    .DAT_004b0ddc = {0x6f4c0172, 0x75436461, 0x726f7372, 0x01760041, 0x64616f4c, 0x6e6f6349, 0x00800041},
    .DAT_004b0df8 = "DefWindowProcA",
    .DAT_004b0e08 = {
        0x6f5001b3, 0x75517473, 0x654d7469, 0x67617373, 0x53550065, 0x32335245, 0x6c6c642e,
        0x002b0000, 0x61657243, 0x6f466574, 0x0041746e, 0x65440046,
    },
    .DAT_004b0e38 = "leteObject",
    .DAT_004b0e44 = 0x65540183,
    .DAT_004b0e48 = "xtOutA",
    .DAT_004b0e50 = 0x65530172,
    .DAT_004b0e54 = "tTextColor",
    .DAT_004b0e60 = 0x6553014a,
    .DAT_004b0e64 = "lectObject",
    .DAT_004b0e70 = 0x65530151,
    .DAT_004b0e74 = "tBkMode",
    .DAT_004b0e7c = {0x654700fa, 0x6f745374, 0x624f6b63, 0x7463656a},
    .DAT_004b0e8c = 796.0f,
    .DAT_004b0e90 = "I32.dll",
    .DAT_004b0e98 = {
        0x65520117, 0x6f6c4367, 0x654b6573, 0x011b0079, 0x43676552, 0x74616572, 0x79654b65,
        0x00417845, 0x65520141, 0x74655367, 0x756c6156, 0x41784565, 0x012e0000, 0x4f676552,
        0x4b6e6570, 0x78457965, 0x01360041, 0x51676552, 0x79726575, 0x756c6156, 0x41784565,
    },
    .DAT_004b0eec = 772.0f,
    .DAT_004b0ef0 = "VAPI32.dll",
    .DAT_004b0efc = {
        0x745300f3, 0x676e6972, 0x6d6f7246, 0x44495547, 0x000c0032, 0x72436f43, 0x65746165,
        0x74736e49, 0x65636e61, 0x00260000, 0x6e496f43, 0x61697469, 0x657a696c, 0x00480000,
    },
    .DAT_004b0f34 = "CoUninitialize",
    .DAT_004b0f44 = {
        0x33656c6f, 0x6c642e32, 0x0008006c, 0x65726944, 0x72447463, 0x6e457761, 0x72656d75,
        0x41657461, 0x00060000, 0x65726944, 0x72447463, 0x72437761, 0x65746165,
    },
    .DAT_004b0f78 = 784.0f,
    .DAT_004b0f7c = "RAW.dll",
    .DAT_004b0f84 = {0x69440000, 0x74636572, 0x75706e49, 0x65724374, 0x41657461},
    .DAT_004b0f98 = 802816.0f,
    .DAT_004b0f9c = {0x5455504e, 0x6c6c642e, 0x00970000},
    .DAT_004b0fa8 = "timeGetTime",
    .DAT_004b0fb4 = {0x4d4e4957, 0x6c642e4d, 0x4f43006c},
    .DAT_004b0fc0 = "MCTL32.dll",
    .DAT_004b0fcc = 0x6556000a,
    .DAT_004b0fd0 = "rQueryValueA",
    .DAT_004b0fe0 = {
        0x46746547, 0x56656c69, 0x69737265, 0x6e496e6f, 0x00416f66, 0x65470001, 0x6c694674,
        0x72655665, 0x6e6f6973, 0x6f666e49, 0x657a6953, 0x45560041, 0x4f495352, 0x6c642e4e,
        0x0008006c,
    },
    .DAT_004b101c = "_IFReleaseProject@4",
    .DAT_004b1030 = 0x495f0002,
    .DAT_004b1034 = "FLoadProjectFile@8",
    .DAT_004b1048 = {0x495f0007, 0x6c655246, 0x65736165, 0x65666645, 0x40737463, 0x00010038},
    .DAT_004b1060 = "_IFCreateEffects@12",
    .DAT_004b1074 = "IFORCE2.dll",
    .DAT_004b1080 = 0x6d530002,
    .DAT_004b1084 = "ushShutdown",
    .DAT_004b1090 = 0x6d530000,
    .DAT_004b1094 = "ushPlay",
    .DAT_004b109c = {
        0x6d530001, 0x53687375, 0x6f567465, 0x656d756c, 0x00030000, 0x73756d53, 0x61745368,
        0x70757472, 0x6d530000,
    },
    .DAT_004b10c0 = "ush.dll",
    .DAT_004b10c8 = {
        0x7845006b, 0x72507469, 0x7365636f, 0x02460073, 0x6d726554, 0x74616e69, 0x6f725065,
        0x73736563, 0x00d30000, 0x43746547, 0x65727275, 0x7250746e, 0x7365636f, 0x017b0073,
        0x65746e49, 0x636f6c72, 0x4464656b, 0x65726365, 0x746e656d, 0x017e0000, 0x65746e49,
        0x636f6c72, 0x4964656b, 0x6572636e, 0x746e656d, 0x016e0000, 0x70616548, 0x65657246,
        0x01680000, 0x70616548, 0x6f6c6c41, 0x00ef0063,
    },
    .DAT_004b1148 = "GetFileType",
    .DAT_004b1154 = {
        0x72430031, 0x65746165, 0x656c6946, 0x01280041, 0x53746547, 0x74726174, 0x6e497075,
        0x00416f66, 0x654700aa, 0x6d6f4374, 0x646e616d, 0x656e694c, 0x014c0041,
    },
    .DAT_004b1188 = "GetVersion",
    .DAT_004b1194 = 0x69460078,
    .DAT_004b1198 = "leTimeToSystemTime",
    .DAT_004b11ac = {0x69460077, 0x6954656c, 0x6f54656d, 0x61636f4c, 0x6c69466c, 0x6d695465, 0x01710065},
    .DAT_004b11c8 = "HeapReAlloc",
    .DAT_004b11d4 = 0x6544004c,
    .DAT_004b11d8 = "leteCriticalSection",
    .DAT_004b11ec = {0x65470116, 0x6f725074, 0x64644163, 0x73736572, 0x01ab0000},
    .DAT_004b1200 = "MultiByteToWideChar",
    .DAT_004b1214 = 0x434c018d,
    .DAT_004b1218 = "MapStringA",
    .DAT_004b1224 = 0x434c018e,
    .DAT_004b1228 = "MapStringW",
    .DAT_004b1234 = {0x6548016c, 0x65447061, 0x6f727473, 0x016a0079},
    .DAT_004b1244 = "HeapCreate",
    .DAT_004b1250 = {0x6956025e, 0x61757472, 0x6572466c, 0x025b0065, 0x74726956, 0x416c6175, 0x636f6c6c, 0x012b0000},
    .DAT_004b1270 = "GetStringTypeA",
    .DAT_004b1280 = {0x6547012e, 0x72745374, 0x54676e69, 0x57657079, 0x00d60000},
    .DAT_004b1294 = "GetCurrentThreadId",
    .DAT_004b12a8 = {
        0x6c54024b, 0x74655373, 0x756c6156, 0x02480065, 0x41736c54, 0x636f6c6c, 0x021e0000,
        0x4c746553, 0x45747361, 0x726f7272, 0x024a0000,
    },
    .DAT_004b12d4 = "TlsGetValue",
    .DAT_004b12e0 = {0x6553021b, 0x6e614874, 0x43656c64, 0x746e756f, 0x02190000},
    .DAT_004b12f4 = "SetFilePointer",
    .DAT_004b1304 = 0x655201d6,
    .DAT_004b1308 = "adFile",
    .DAT_004b1310 = 0x7257027b,
    .DAT_004b1314 = "iteFile",
    .DAT_004b131c = 0x65530229,
    .DAT_004b1320 = "tStdHandle",
    .DAT_004b132c = 0x65530210,
    .DAT_004b1330 = "tEndOfFile",
    .DAT_004b133c = 0x6e550250,
    .DAT_004b1340 = "handledExceptionFilter",
    .DAT_004b1358 = {
        0x654700fc, 0x646f4d74, 0x46656c75, 0x4e656c69, 0x41656d61, 0x00960000, 0x65657246,
        0x69766e45, 0x6d6e6f72, 0x53746e65, 0x6e697274, 0x00417367, 0x72460097, 0x6e456565,
        0x6f726976, 0x6e656d6e, 0x72745374, 0x73676e69, 0x00e10057, 0x45746547, 0x7269766e,
        0x656d6e6f, 0x7453746e, 0x676e6972, 0x00e30073,
    },
    .DAT_004b13bc = "GetEnvironmentStringsW",
    .DAT_004b13d4 = 0x654700a3,
    .DAT_004b13d8 = "tCPInfo",
    .DAT_004b13e0 = {
        0x6547009d, 0x50434174, 0x01090000, 0x4f746547, 0x50434d45, 0x01e50000, 0x556c7452,
        0x6e69776e, 0x00f60064,
    },
    .DAT_004b1404 = "GetLocaleInfoA",
    .DAT_004b1414 = 0x6c46008e,
    .DAT_004b1418 = "ushFileBuffers",
    .DAT_004b1428 = 0x6f4c0190,
    .DAT_004b142c = "adLibraryA",
    .DAT_004b1438 = {0x65470148, 0x6d695474, 0x6e6f5a65, 0x666e4965, 0x616d726f, 0x6e6f6974, 0x00f70000},
    .DAT_004b1454 = "GetLocaleInfoW",
    .DAT_004b1464 = {0x6f43001e, 0x7261706d, 0x72745365, 0x41676e69, 0x001f0000},
    .DAT_004b1478 = "CompareStringW",
    .DAT_004b1488 = 0x65530211,
    .DAT_004b148c = "tEnvironmentVariableA",
    .DAT_004b200c = 0x004a6930,
    .DAT_004b2018 = 0x004a69f0,
};
_Static_assert(sizeof(struct swr_own_Window_UUID) == 0x2680, "swr_own_Window_UUID size");
_Static_assert(offsetof(struct swr_own_Window_UUID, Window_UUID) == 0x0, "Window_UUID");
#pragma pop_macro("Window_UUID")

// 0x0050b558, 0x8 bytes
#pragma push_macro("Window_smushColorTable")
#undef Window_smushColorTable
struct __attribute__((packed)) swr_own_Window_smushColorTable {
    uint16_t*Window_smushColorTable;
    unsigned char DAT_0050b55c[0x4];
} SWR_BLOCK(swr_own_Window_smushColorTable) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_Window_smushColorTable) == 0x8, "swr_own_Window_smushColorTable size");
_Static_assert(offsetof(struct swr_own_Window_smushColorTable, Window_smushColorTable) == 0x0, "Window_smushColorTable");
#pragma pop_macro("Window_smushColorTable")

// 0x004b79fc
int SWR_DATA(Window_bCDCheckEnabled) = 1;

// 0x004eb558
uint16_t SWR_DATA(Window_smushRgb565To555)[0x10000];

// 0x0050b5b8
int SWR_DATA(Window_smushSkipRequested);

// 0x0050b5d0
int SWR_DATA(Window_Active);

// 0x0052ee60
GUID SWR_DATA(Window_GUID);

// 0x0052ee70
HWND SWR_DATA(Window_hWnd);

// 0x0052ee74
HINSTANCE SWR_DATA(Window_hinstance);

// 0x00dfaa34
int SWR_DATA(Window_border_width);

// 0x00dfaa38
int SWR_DATA(Window_border_height);

// 0x00e9f2f0
RECT SWR_DATA(Window_smushSrcRect);

// 0x00e9f350
RECT SWR_DATA(Window_smushDstRect);
