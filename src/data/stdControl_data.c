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

// 0x004c8180, 0x538 bytes
#pragma push_macro("stdControl_mouseRangeY")
#undef stdControl_mouseRangeY
struct __attribute__((packed)) swr_own_stdControl_mouseRangeY {
    float stdControl_mouseRangeY;
    float DAT_004c8184;
    char DAT_004c8188[20];
    char DAT_004c819c[20];
    char DAT_004c81b0[20];
    char DAT_004c81c4[32];
    char DAT_004c81e4[32];
    char DAT_004c8204[20];
    char DAT_004c8218[24];
    char DAT_004c8230[20];
    char DAT_004c8244[28];
    unsigned int DAT_004c8260[6];
    float DAT_004c8278;
    unsigned int DAT_004c827c[11];
    char DAT_004c82a8[20];
    char DAT_004c82bc[28];
    char DAT_004c82d8[24];
    char DAT_004c82f0[24];
    unsigned int DAT_004c8308[5];
    char DAT_004c831c[24];
    char DAT_004c8334[24];
    char DAT_004c834c[20];
    char DAT_004c8360[24];
    char DAT_004c8378[20];
    unsigned int DAT_004c838c[5];
    char DAT_004c83a0[20];
    char DAT_004c83b4[20];
    char DAT_004c83c8[28];
    char DAT_004c83e4[20];
    char DAT_004c83f8[20];
    char DAT_004c840c[12];
    char DAT_004c8418[20];
    char DAT_004c842c[20];
    char DAT_004c8440[16];
    char DAT_004c8450[20];
    char DAT_004c8464[16];
    char DAT_004c8474[20];
    char DAT_004c8488[16];
    unsigned int DAT_004c8498[6];
    char DAT_004c84b0[20];
    char DAT_004c84c4[20];
    char DAT_004c84d8[16];
    char DAT_004c84e8[20];
    char DAT_004c84fc[16];
    char DAT_004c850c[20];
    char DAT_004c8520[20];
    char DAT_004c8534[20];
    char DAT_004c8548[20];
    char DAT_004c855c[20];
    char DAT_004c8570[20];
    char DAT_004c8584[16];
    char DAT_004c8594[16];
    char DAT_004c85a4[28];
    char DAT_004c85c0[24];
    char DAT_004c85d8[24];
    char DAT_004c85f0[24];
    char DAT_004c8608[20];
    char DAT_004c861c[24];
    char DAT_004c8634[20];
    char DAT_004c8648[20];
    char DAT_004c865c[28];
    char DAT_004c8678[8];
    unsigned int DAT_004c8680[4];
    unsigned char DAT_004c8690[4];
    unsigned int DAT_004c8694[2];
    unsigned char DAT_004c869c[4];
    unsigned int DAT_004c86a0;
    char DAT_004c86a4[12];
    unsigned int DAT_004c86b0[2];
} SWR_BLOCK(swr_own_stdControl_mouseRangeY) __attribute__((aligned(16))) = {
    .stdControl_mouseRangeY = 1.0f,
    .DAT_004c8184 = 1.0f,
    .DAT_004c8188 = "DPERR_LOGONDENIED",
    .DAT_004c819c = "DPERR_NOTLOGGEDIN",
    .DAT_004c81b0 = "DPERR_CANTLOADCAPI",
    .DAT_004c81c4 = "DPERR_ENCRYPTIONNOTSUPPORTED",
    .DAT_004c81e4 = "DPERR_CANTLOADSECURITYPACKAGE",
    .DAT_004c8204 = "DPERR_SIGNFAILED",
    .DAT_004c8218 = "DPERR_ENCRYPTIONFAILED",
    .DAT_004c8230 = "DPERR_CANTLOADSSPI",
    .DAT_004c8244 = "DPERR_AUTHENTICATIONFAILED",
    .DAT_004c8260 = {0x52455044, 0x4f4e5f52, 0x47455254, 0x45545349, 0x00444552, 0x52455044},
    .DAT_004c8278 = 50691400.0f,
    .DAT_004c827c = {
        0x44414552, 0x47455259, 0x45545349, 0x00444552, 0x52455044, 0x45535f52, 0x43495652,
        0x4f525045, 0x45444956, 0x414f4c52, 0x00444544,
    },
    .DAT_004c82a8 = "DPERR_NOTLOBBIED",
    .DAT_004c82bc = "DPERR_UNKNOWNAPPLICATION",
    .DAT_004c82d8 = "DPERR_NOSERVICEPROVIDER",
    .DAT_004c82f0 = "DPERR_INVALIDINTERFACE",
    .DAT_004c8308 = {0x52455044, 0x50415f52, 0x544f4e50, 0x52415453, 0x00444554},
    .DAT_004c831c = "DPERR_CANTCREATEPROCESS",
    .DAT_004c8334 = "DPERR_BUFFERTOOLARGE",
    .DAT_004c834c = "DPERR_CONNECTING",
    .DAT_004c8360 = "DPERR_INVALIDPASSWORD",
    .DAT_004c8378 = "DPERR_NONEWPLAYERS",
    .DAT_004c838c = {0x52455044, 0x4e555f52, 0x54494e49, 0x494c4149, 0x0044455a},
    .DAT_004c83a0 = "DPERR_SESSIONLOST",
    .DAT_004c83b4 = "DPERR_PLAYERLOST",
    .DAT_004c83c8 = "DPERR_CANNOTCREATESERVER",
    .DAT_004c83e4 = "DPERR_NOINTERFACE",
    .DAT_004c83f8 = "DPERR_USERCANCEL",
    .DAT_004c840c = "DPERR_BUSY",
    .DAT_004c8418 = "DPERR_UNSUPPORTED",
    .DAT_004c842c = "DPERR_UNAVAILABLE",
    .DAT_004c8440 = "DPERR_TIMEOUT",
    .DAT_004c8450 = "DPERR_SENDTOOBIG",
    .DAT_004c8464 = "DPERR_PENDING",
    .DAT_004c8474 = "DPERR_NOSESSIONS",
    .DAT_004c8488 = "DPERR_NOPLAYERS",
    .DAT_004c8498 = {0x52455044, 0x4f4e5f52, 0x454d414e, 0x56524553, 0x4f465245, 0x00444e55},
    .DAT_004c84b0 = "DPERR_NOMESSAGES",
    .DAT_004c84c4 = "DPERR_OUTOFMEMORY",
    .DAT_004c84d8 = "DPERR_NOMEMORY",
    .DAT_004c84e8 = "DPERR_NOCONNECTION",
    .DAT_004c84fc = "DPERR_NOCAPS",
    .DAT_004c850c = "DPERR_INVALIDGROUP",
    .DAT_004c8520 = "DPERR_INVALIDPLAYER",
    .DAT_004c8534 = "DPERR_INVALIDPARAMS",
    .DAT_004c8548 = "DPERR_INVALIDPARAM",
    .DAT_004c855c = "DPERR_INVALIDOBJECT",
    .DAT_004c8570 = "DPERR_INVALIDFLAGS",
    .DAT_004c8584 = "DPERR_GENERIC",
    .DAT_004c8594 = "DPERR_EXCEPTION",
    .DAT_004c85a4 = "DPERR_CAPSNOTAVAILABLEYET",
    .DAT_004c85c0 = "DPERR_CANTCREATESESSION",
    .DAT_004c85d8 = "DPERR_CANTCREATEPLAYER",
    .DAT_004c85f0 = "DPERR_CANTCREATEGROUP",
    .DAT_004c8608 = "DPERR_CANTADDPLAYER",
    .DAT_004c861c = "DPERR_BUFFERTOOSMALL",
    .DAT_004c8634 = "DPERR_ACTIVEPLAYERS",
    .DAT_004c8648 = "DPERR_ACCESSDENIED",
    .DAT_004c865c = "DPERR_ALREADYINITIALIZED",
    .DAT_004c8678 = "DP_OK",
    .DAT_004c8680 = {0x00730025, 0x0025003a, 0x00000053, 0x00530025},
    .DAT_004c8694 = {0x0000000a, 0x000a003a},
    .DAT_004c86a0 = 0x00000072,
    .DAT_004c86a4 = "NOT_OPEN",
    .DAT_004c86b0 = {0x0a09202c, 0x0000000d},
};
_Static_assert(sizeof(struct swr_own_stdControl_mouseRangeY) == 0x538, "swr_own_stdControl_mouseRangeY size");
_Static_assert(offsetof(struct swr_own_stdControl_mouseRangeY, stdControl_mouseRangeY) == 0x0, "stdControl_mouseRangeY");
#pragma pop_macro("stdControl_mouseRangeY")

// 0x0050fed0, 0x8 bytes
#pragma push_macro("stdControl_lastReadTime")
#undef stdControl_lastReadTime
struct __attribute__((packed)) swr_own_stdControl_lastReadTime {
    int stdControl_lastReadTime;
    unsigned char DAT_0050fed4[0x4];
} SWR_BLOCK(swr_own_stdControl_lastReadTime) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_stdControl_lastReadTime) == 0x8, "swr_own_stdControl_lastReadTime size");
_Static_assert(offsetof(struct swr_own_stdControl_lastReadTime, stdControl_lastReadTime) == 0x0, "stdControl_lastReadTime");
#pragma pop_macro("stdControl_lastReadTime")

// 0x0050fed8, 0x8 bytes
#pragma push_macro("stdControl_readDeltaTime")
#undef stdControl_readDeltaTime
struct __attribute__((packed)) swr_own_stdControl_readDeltaTime {
    int stdControl_readDeltaTime;
    unsigned char DAT_0050fedc[0x4];
} SWR_BLOCK(swr_own_stdControl_readDeltaTime) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_stdControl_readDeltaTime) == 0x8, "swr_own_stdControl_readDeltaTime size");
_Static_assert(offsetof(struct swr_own_stdControl_readDeltaTime, stdControl_readDeltaTime) == 0x0, "stdControl_readDeltaTime");
#pragma pop_macro("stdControl_readDeltaTime")

// 0x004c8170
int SWR_DATA(stdControl_bReadMouse) = 1;

// 0x004c817c
float SWR_DATA(stdControl_mouseRangeX) = 1.0f;

// 0x004d6b3c
int SWR_DATA(stdControl_joystickDeviceIndex);

// 0x0050d568
int SWR_DATA(stdControl_aAxisPos)[60];

// 0x0050e028
int SWR_DATA(stdControl_aKeyIdleTimes)[528];

// 0x0050e868
int SWR_DATA(stdControl_aKeyInfos)[528];

// 0x0050f0a8
StdControlAxis SWR_DATA(stdControl_aAxes)[60];

// 0x0050f648
int SWR_DATA(stdControl_mousePrevX)[4];

// 0x0050f658
int SWR_DATA(stdControl_mousePrevY)[4];

// 0x0050f668
int SWR_DATA(stdControl_g_aKeyPressCounter)[528];

// 0x0050fea8
int SWR_DATA(stdControl_g_bStartup);

// 0x0050feac
int SWR_DATA(stdControl_g_bOpen);

// 0x0050feb0
int SWR_DATA(stdControl_bControlsIdle);

// 0x0050feb4
int SWR_DATA(stdControl_bControlsActive);

// 0x0050fec4
int SWR_DATA(stdControl_bReadJoysticks);

// 0x0050fec8
int SWR_DATA(stdControl_numJoystickDevices);

// 0x0050fecc
int SWR_DATA(stdControl_curReadTime);

// 0x00ec88e0
char SWR_DATA(stdControl_KeyPressed_unused)[0x100];
