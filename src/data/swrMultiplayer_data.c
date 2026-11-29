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

// 0x004b6720, 0x570 bytes
#pragma push_macro("swrMultiplayer_rejoinSlot")
#undef swrMultiplayer_rejoinSlot
struct __attribute__((packed)) swr_own_swrMultiplayer_rejoinSlot {
    int swrMultiplayer_rejoinSlot;
    unsigned int DAT_004b6724[2];
    char DAT_004b672c[12];
    char DAT_004b6738[16];
    char DAT_004b6748[8];
    char DAT_004b6750[32];
    char DAT_004b6770[40];
    char DAT_004b6798[44];
    char DAT_004b67c4[40];
    char DAT_004b67ec[40];
    char DAT_004b6814[48];
    char DAT_004b6844[8];
    char DAT_004b684c[44];
    char DAT_004b6878[44];
    char DAT_004b68a4[40];
    char DAT_004b68cc[40];
    char DAT_004b68f4[36];
    char DAT_004b6918[36];
    char DAT_004b693c[44];
    char DAT_004b6968[32];
    char DAT_004b6988[56];
    char DAT_004b69c0[44];
    char DAT_004b69ec[24];
    char DAT_004b6a04[60];
    char DAT_004b6a40[60];
    char DAT_004b6a7c[24];
    char DAT_004b6a94[28];
    char DAT_004b6ab0[28];
    char DAT_004b6acc[32];
    char DAT_004b6aec[28];
    char DAT_004b6b08[28];
    char DAT_004b6b24[28];
    char DAT_004b6b40[28];
    char DAT_004b6b5c[28];
    char DAT_004b6b78[32];
    char DAT_004b6b98[52];
    char DAT_004b6bcc[24];
    char DAT_004b6be4[28];
    char DAT_004b6c00[8];
    char DAT_004b6c08[48];
    char DAT_004b6c38[36];
    char DAT_004b6c5c[12];
    char DAT_004b6c68[12];
    char DAT_004b6c74[28];
} SWR_BLOCK(swr_own_swrMultiplayer_rejoinSlot) __attribute__((aligned(16))) = {
    .swrMultiplayer_rejoinSlot = 0x1b207,
    .DAT_004b6724 = {0x0001b207, 0x000000b4},
    .DAT_004b672c = "%.2d.%.2d",
    .DAT_004b6738 = "%d:%.2d.%.2d",
    .DAT_004b6748 = "~F0]",
    .DAT_004b6750 = "/MONDOTEXT_H_0393/%s says '%s'",
    .DAT_004b6770 = "/MONDOTEXT_H_0423/%s has left the game.",
    .DAT_004b6798 = "/MONDOTEXT_H_0424/%s has joined the game.",
    .DAT_004b67c4 = "/MONDOTEXT_H_0425/%s is now the host.",
    .DAT_004b67ec = "/MONDOTEXT_H_0500/%s has left the race.",
    .DAT_004b6814 = "/MONDOTEXT_H_0511/~s%s completed lap %d in %s",
    .DAT_004b6844 = "~F0%s",
    .DAT_004b684c = "/MONDOTEXT_H_0396/~sJoin Multiplayer Race",
    .DAT_004b6878 = "/MONDOTEXT_H_0395/~sHost Multiplayer Race",
    .DAT_004b68a4 = "/MONDOTEXT_H_0401/~sEnter a password",
    .DAT_004b68cc = "/MONDOTEXT_H_0400/~sEnter the game name",
    .DAT_004b68f4 = "/MONDOTEXT_H_0399/~sEnter your name",
    .DAT_004b6918 = "/MONDOTEXT_H_0398/~sCreate A Game",
    .DAT_004b693c = "/MONDOTEXT_H_0403/~sChoose a game to join",
    .DAT_004b6968 = "/MONDOTEXT_H_0402/~sJoin A Game",
    .DAT_004b6988 = "/MONDOTEXT_H_0408/Your join request has been denied.",
    .DAT_004b69c0 = "/MONDOTEXT_H_0409/Your password is invalid.",
    .DAT_004b69ec = "/MONDOTEXT_H_0407/Error",
    .DAT_004b6a04 = "/MONDOTEXT_H_0410/An unknown network error has occurred.",
    .DAT_004b6a40 = "/MONDOTEXT_H_0405/The host has booted you from this game",
    .DAT_004b6a7c = "/MONDOTEXT_H_0406/OK",
    .DAT_004b6a94 = "/MONDOTEXT_H_0421/~sBoot",
    .DAT_004b6ab0 = "/MONDOTEXT_H_0419/~sTracks",
    .DAT_004b6acc = "/MONDOTEXT_H_0418/~sPodracer",
    .DAT_004b6aec = "/MONDOTEXT_H_0417/~sRace",
    .DAT_004b6b08 = "/MONDOTEXT_H_0416/~sRetire",
    .DAT_004b6b24 = "/MONDOTEXT_H_0414/~sLaps",
    .DAT_004b6b40 = "/MONDOTEXT_H_0412/~sTrack",
    .DAT_004b6b5c = "/MONDOTEXT_H_0411/~sRacer",
    .DAT_004b6b78 = "/MONDOTEXT_H_0535/Are you sure\?",
    .DAT_004b6b98 = "/MONDOTEXT_H_0536/That you want to leave this game",
    .DAT_004b6bcc = "/MONDOTEXT_H_0537/Yes",
    .DAT_004b6be4 = "/MONDOTEXT_H_0538/Cancel",
    .DAT_004b6c00 = "~s%s",
    .DAT_004b6c08 = "/MONDOTEXT_H_0422/(Error getting player name)",
    .DAT_004b6c38 = "/MONDOTEXT_H_0510/~sReturn to lobby",
    .DAT_004b6c5c = "Last Player",
    .DAT_004b6c68 = "Last Game",
    .DAT_004b6c74 = "/MONDOTEXT_H_0426/%s's Game",
};
_Static_assert(sizeof(struct swr_own_swrMultiplayer_rejoinSlot) == 0x570, "swr_own_swrMultiplayer_rejoinSlot size");
_Static_assert(offsetof(struct swr_own_swrMultiplayer_rejoinSlot, swrMultiplayer_rejoinSlot) == 0x0, "swrMultiplayer_rejoinSlot");
#pragma pop_macro("swrMultiplayer_rejoinSlot")

// 0x004e9ec0, 0xc bytes
#pragma push_macro("swrMultiplayer_seenMessageNext")
#undef swrMultiplayer_seenMessageNext
struct __attribute__((packed)) swr_own_swrMultiplayer_seenMessageNext {
    unsigned int swrMultiplayer_seenMessageNext;
    unsigned char DAT_004e9ec4[0x8];
} SWR_BLOCK(swr_own_swrMultiplayer_seenMessageNext) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrMultiplayer_seenMessageNext) == 0xc, "swr_own_swrMultiplayer_seenMessageNext size");
_Static_assert(offsetof(struct swr_own_swrMultiplayer_seenMessageNext, swrMultiplayer_seenMessageNext) == 0x0, "swrMultiplayer_seenMessageNext");
#pragma pop_macro("swrMultiplayer_seenMessageNext")

// 0x004e9ecc, 0xc bytes
#pragma push_macro("swrMultiplayer_chatSavedUiInputActive")
#undef swrMultiplayer_chatSavedUiInputActive
struct __attribute__((packed)) swr_own_swrMultiplayer_chatSavedUiInputActive {
    int swrMultiplayer_chatSavedUiInputActive;
    unsigned char DAT_004e9ed0[0x8];
} SWR_BLOCK(swr_own_swrMultiplayer_chatSavedUiInputActive) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrMultiplayer_chatSavedUiInputActive) == 0xc, "swr_own_swrMultiplayer_chatSavedUiInputActive size");
_Static_assert(offsetof(struct swr_own_swrMultiplayer_chatSavedUiInputActive, swrMultiplayer_chatSavedUiInputActive) == 0x0, "swrMultiplayer_chatSavedUiInputActive");
#pragma pop_macro("swrMultiplayer_chatSavedUiInputActive")

// 0x004e9ed8, 0x40 bytes
#pragma push_macro("swrMultiplayer_chatLineTimeLeftMs")
#undef swrMultiplayer_chatLineTimeLeftMs
struct __attribute__((packed)) swr_own_swrMultiplayer_chatLineTimeLeftMs {
    unsigned int swrMultiplayer_chatLineTimeLeftMs[15];
    unsigned char DAT_004e9f14[0x4];
} SWR_BLOCK(swr_own_swrMultiplayer_chatLineTimeLeftMs) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrMultiplayer_chatLineTimeLeftMs) == 0x40, "swr_own_swrMultiplayer_chatLineTimeLeftMs size");
_Static_assert(offsetof(struct swr_own_swrMultiplayer_chatLineTimeLeftMs, swrMultiplayer_chatLineTimeLeftMs) == 0x0, "swrMultiplayer_chatLineTimeLeftMs");
#pragma pop_macro("swrMultiplayer_chatLineTimeLeftMs")

// 0x004e9f18, 0x8 bytes
#pragma push_macro("swrMultiplayer_chatInputY")
#undef swrMultiplayer_chatInputY
struct __attribute__((packed)) swr_own_swrMultiplayer_chatInputY {
    int swrMultiplayer_chatInputY;
    unsigned char DAT_004e9f1c[0x4];
} SWR_BLOCK(swr_own_swrMultiplayer_chatInputY) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrMultiplayer_chatInputY) == 0x8, "swr_own_swrMultiplayer_chatInputY size");
_Static_assert(offsetof(struct swr_own_swrMultiplayer_chatInputY, swrMultiplayer_chatInputY) == 0x0, "swrMultiplayer_chatInputY");
#pragma pop_macro("swrMultiplayer_chatInputY")

// 0x004ea020, 0x78 bytes
#pragma push_macro("swrMultiplayer_aReadyStatus")
#undef swrMultiplayer_aReadyStatus
struct __attribute__((packed)) swr_own_swrMultiplayer_aReadyStatus {
    swrMultiplayer_ReadyStatus swrMultiplayer_aReadyStatus[3];
    unsigned char DAT_004ea044[0x54];
} SWR_BLOCK(swr_own_swrMultiplayer_aReadyStatus) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrMultiplayer_aReadyStatus) == 0x78, "swr_own_swrMultiplayer_aReadyStatus size");
_Static_assert(offsetof(struct swr_own_swrMultiplayer_aReadyStatus, swrMultiplayer_aReadyStatus) == 0x0, "swrMultiplayer_aReadyStatus");
#pragma pop_macro("swrMultiplayer_aReadyStatus")

// 0x004ea098, 0x808 bytes
#pragma push_macro("swrMultiplayer_sessionName")
#undef swrMultiplayer_sessionName
struct __attribute__((packed)) swr_own_swrMultiplayer_sessionName {
    char swrMultiplayer_sessionName[64];
    unsigned char DAT_004ea0d8[0x7c8];
} SWR_BLOCK(swr_own_swrMultiplayer_sessionName) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrMultiplayer_sessionName) == 0x808, "swr_own_swrMultiplayer_sessionName size");
_Static_assert(offsetof(struct swr_own_swrMultiplayer_sessionName, swrMultiplayer_sessionName) == 0x0, "swrMultiplayer_sessionName");
#pragma pop_macro("swrMultiplayer_sessionName")

// 0x004ea97c, 0xc bytes
#pragma push_macro("swrMultiplayer_joiningSlot")
#undef swrMultiplayer_joiningSlot
struct __attribute__((packed)) swr_own_swrMultiplayer_joiningSlot {
    int swrMultiplayer_joiningSlot;
    unsigned char DAT_004ea980[0x8];
} SWR_BLOCK(swr_own_swrMultiplayer_joiningSlot) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrMultiplayer_joiningSlot) == 0xc, "swr_own_swrMultiplayer_joiningSlot size");
_Static_assert(offsetof(struct swr_own_swrMultiplayer_joiningSlot, swrMultiplayer_joiningSlot) == 0x0, "swrMultiplayer_joiningSlot");
#pragma pop_macro("swrMultiplayer_joiningSlot")

// 0x004ead88, 0x400 bytes
#pragma push_macro("swrMultiplayer_asciiNameBuffer")
#undef swrMultiplayer_asciiNameBuffer
struct __attribute__((packed)) swr_own_swrMultiplayer_asciiNameBuffer {
    char swrMultiplayer_asciiNameBuffer[32];
    unsigned char DAT_004eada8[0x3e0];
} SWR_BLOCK(swr_own_swrMultiplayer_asciiNameBuffer) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrMultiplayer_asciiNameBuffer) == 0x400, "swr_own_swrMultiplayer_asciiNameBuffer size");
_Static_assert(offsetof(struct swr_own_swrMultiplayer_asciiNameBuffer, swrMultiplayer_asciiNameBuffer) == 0x0, "swrMultiplayer_asciiNameBuffer");
#pragma pop_macro("swrMultiplayer_asciiNameBuffer")

// 0x004eb1ec, 0x8 bytes
#pragma push_macro("swrMultiplayer_rejoinPending")
#undef swrMultiplayer_rejoinPending
struct __attribute__((packed)) swr_own_swrMultiplayer_rejoinPending {
    int swrMultiplayer_rejoinPending;
    unsigned char DAT_004eb1f0[0x4];
} SWR_BLOCK(swr_own_swrMultiplayer_rejoinPending) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrMultiplayer_rejoinPending) == 0x8, "swr_own_swrMultiplayer_rejoinPending size");
_Static_assert(offsetof(struct swr_own_swrMultiplayer_rejoinPending, swrMultiplayer_rejoinPending) == 0x0, "swrMultiplayer_rejoinPending");
#pragma pop_macro("swrMultiplayer_rejoinPending")

// 0x004eb1fc, 0xc bytes
#pragma push_macro("swrMultiplayer_reservedDpid")
#undef swrMultiplayer_reservedDpid
struct __attribute__((packed)) swr_own_swrMultiplayer_reservedDpid {
    DPID swrMultiplayer_reservedDpid;
    unsigned char DAT_004eb200[0x8];
} SWR_BLOCK(swr_own_swrMultiplayer_reservedDpid) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrMultiplayer_reservedDpid) == 0xc, "swr_own_swrMultiplayer_reservedDpid size");
_Static_assert(offsetof(struct swr_own_swrMultiplayer_reservedDpid, swrMultiplayer_reservedDpid) == 0x0, "swrMultiplayer_reservedDpid");
#pragma pop_macro("swrMultiplayer_reservedDpid")

// 0x004eb208, 0xc bytes
#pragma push_macro("swrMultiplayer_pingSentTime")
#undef swrMultiplayer_pingSentTime
struct __attribute__((packed)) swr_own_swrMultiplayer_pingSentTime {
    int swrMultiplayer_pingSentTime;
    unsigned char DAT_004eb20c[0x8];
} SWR_BLOCK(swr_own_swrMultiplayer_pingSentTime) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrMultiplayer_pingSentTime) == 0xc, "swr_own_swrMultiplayer_pingSentTime size");
_Static_assert(offsetof(struct swr_own_swrMultiplayer_pingSentTime, swrMultiplayer_pingSentTime) == 0x0, "swrMultiplayer_pingSentTime");
#pragma pop_macro("swrMultiplayer_pingSentTime")

// 0x004eb238, 0x150 bytes
#pragma push_macro("swrMultiplayer_aRaceButtonToggle")
#undef swrMultiplayer_aRaceButtonToggle
struct __attribute__((packed)) swr_own_swrMultiplayer_aRaceButtonToggle {
    int swrMultiplayer_aRaceButtonToggle[20];
    unsigned char DAT_004eb288[0x100];
} SWR_BLOCK(swr_own_swrMultiplayer_aRaceButtonToggle) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrMultiplayer_aRaceButtonToggle) == 0x150, "swr_own_swrMultiplayer_aRaceButtonToggle size");
_Static_assert(offsetof(struct swr_own_swrMultiplayer_aRaceButtonToggle, swrMultiplayer_aRaceButtonToggle) == 0x0, "swrMultiplayer_aRaceButtonToggle");
#pragma pop_macro("swrMultiplayer_aRaceButtonToggle")

// 0x004eb39c, 0x8 bytes
#pragma push_macro("swrMultiplayer_menuOverlayActive")
#undef swrMultiplayer_menuOverlayActive
struct __attribute__((packed)) swr_own_swrMultiplayer_menuOverlayActive {
    int swrMultiplayer_menuOverlayActive;
    unsigned char DAT_004eb3a0[0x4];
} SWR_BLOCK(swr_own_swrMultiplayer_menuOverlayActive) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrMultiplayer_menuOverlayActive) == 0x8, "swr_own_swrMultiplayer_menuOverlayActive size");
_Static_assert(offsetof(struct swr_own_swrMultiplayer_menuOverlayActive, swrMultiplayer_menuOverlayActive) == 0x0, "swrMultiplayer_menuOverlayActive");
#pragma pop_macro("swrMultiplayer_menuOverlayActive")

// 0x00e9f364, 0x1c bytes
#pragma push_macro("swrMultiplayer_localPlayerUnk8c")
#undef swrMultiplayer_localPlayerUnk8c
struct __attribute__((packed)) swr_own_swrMultiplayer_localPlayerUnk8c {
    int swrMultiplayer_localPlayerUnk8c;
    unsigned char DAT_00e9f368[0x18];
} SWR_BLOCK(swr_own_swrMultiplayer_localPlayerUnk8c) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrMultiplayer_localPlayerUnk8c) == 0x1c, "swr_own_swrMultiplayer_localPlayerUnk8c size");
_Static_assert(offsetof(struct swr_own_swrMultiplayer_localPlayerUnk8c, swrMultiplayer_localPlayerUnk8c) == 0x0, "swrMultiplayer_localPlayerUnk8c");
#pragma pop_macro("swrMultiplayer_localPlayerUnk8c")

// 0x00ea01a0, 0x60 bytes
#pragma push_macro("swrMultiplayer_aRemoteFlags1")
#undef swrMultiplayer_aRemoteFlags1
struct __attribute__((packed)) swr_own_swrMultiplayer_aRemoteFlags1 {
    int swrMultiplayer_aRemoteFlags1[20];
    unsigned char DAT_00ea01f0[0x10];
} SWR_BLOCK(swr_own_swrMultiplayer_aRemoteFlags1) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrMultiplayer_aRemoteFlags1) == 0x60, "swr_own_swrMultiplayer_aRemoteFlags1 size");
_Static_assert(offsetof(struct swr_own_swrMultiplayer_aRemoteFlags1, swrMultiplayer_aRemoteFlags1) == 0x0, "swrMultiplayer_aRemoteFlags1");
#pragma pop_macro("swrMultiplayer_aRemoteFlags1")

// 0x00ea0250, 0x10 bytes
#pragma push_macro("swrMultiplayer_chatInputOpen")
#undef swrMultiplayer_chatInputOpen
struct __attribute__((packed)) swr_own_swrMultiplayer_chatInputOpen {
    int swrMultiplayer_chatInputOpen;
    unsigned char DAT_00ea0254[0xc];
} SWR_BLOCK(swr_own_swrMultiplayer_chatInputOpen) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrMultiplayer_chatInputOpen) == 0x10, "swr_own_swrMultiplayer_chatInputOpen size");
_Static_assert(offsetof(struct swr_own_swrMultiplayer_chatInputOpen, swrMultiplayer_chatInputOpen) == 0x0, "swrMultiplayer_chatInputOpen");
#pragma pop_macro("swrMultiplayer_chatInputOpen")

// 0x00ea02c0, 0x60 bytes
#pragma push_macro("swrMultiplayer_aPlayerFinished")
#undef swrMultiplayer_aPlayerFinished
struct __attribute__((packed)) swr_own_swrMultiplayer_aPlayerFinished {
    int swrMultiplayer_aPlayerFinished[20];
    unsigned char DAT_00ea0310[0x10];
} SWR_BLOCK(swr_own_swrMultiplayer_aPlayerFinished) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrMultiplayer_aPlayerFinished) == 0x60, "swr_own_swrMultiplayer_aPlayerFinished size");
_Static_assert(offsetof(struct swr_own_swrMultiplayer_aPlayerFinished, swrMultiplayer_aPlayerFinished) == 0x0, "swrMultiplayer_aPlayerFinished");
#pragma pop_macro("swrMultiplayer_aPlayerFinished")

// 0x00ea0320, 0x40 bytes
#pragma push_macro("swrMultiplayer_raceBegin")
#undef swrMultiplayer_raceBegin
struct __attribute__((packed)) swr_own_swrMultiplayer_raceBegin {
    int swrMultiplayer_raceBegin[10];
    unsigned char DAT_00ea0348[0x18];
} SWR_BLOCK(swr_own_swrMultiplayer_raceBegin) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrMultiplayer_raceBegin) == 0x40, "swr_own_swrMultiplayer_raceBegin size");
_Static_assert(offsetof(struct swr_own_swrMultiplayer_raceBegin, swrMultiplayer_raceBegin) == 0x0, "swrMultiplayer_raceBegin");
#pragma pop_macro("swrMultiplayer_raceBegin")

// 0x00ea0360, 0x60 bytes
#pragma push_macro("swrMultiplayer_aRemoteLapComp")
#undef swrMultiplayer_aRemoteLapComp
struct __attribute__((packed)) swr_own_swrMultiplayer_aRemoteLapComp {
    float swrMultiplayer_aRemoteLapComp[20];
    unsigned char DAT_00ea03b0[0x10];
} SWR_BLOCK(swr_own_swrMultiplayer_aRemoteLapComp) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrMultiplayer_aRemoteLapComp) == 0x60, "swr_own_swrMultiplayer_aRemoteLapComp size");
_Static_assert(offsetof(struct swr_own_swrMultiplayer_aRemoteLapComp, swrMultiplayer_aRemoteLapComp) == 0x0, "swrMultiplayer_aRemoteLapComp");
#pragma pop_macro("swrMultiplayer_aRemoteLapComp")

// 0x00ea03c0, 0x60 bytes
#pragma push_macro("swrMultiplayer_aRemoteFlags0")
#undef swrMultiplayer_aRemoteFlags0
struct __attribute__((packed)) swr_own_swrMultiplayer_aRemoteFlags0 {
    int swrMultiplayer_aRemoteFlags0[20];
    unsigned char DAT_00ea0410[0x10];
} SWR_BLOCK(swr_own_swrMultiplayer_aRemoteFlags0) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrMultiplayer_aRemoteFlags0) == 0x60, "swr_own_swrMultiplayer_aRemoteFlags0 size");
_Static_assert(offsetof(struct swr_own_swrMultiplayer_aRemoteFlags0, swrMultiplayer_aRemoteFlags0) == 0x0, "swrMultiplayer_aRemoteFlags0");
#pragma pop_macro("swrMultiplayer_aRemoteFlags0")

// 0x00ea0420, 0x60 bytes
#pragma push_macro("swrMultiplayer_aRemoteLapCompMax")
#undef swrMultiplayer_aRemoteLapCompMax
struct __attribute__((packed)) swr_own_swrMultiplayer_aRemoteLapCompMax {
    float swrMultiplayer_aRemoteLapCompMax[20];
    unsigned char DAT_00ea0470[0x10];
} SWR_BLOCK(swr_own_swrMultiplayer_aRemoteLapCompMax) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrMultiplayer_aRemoteLapCompMax) == 0x60, "swr_own_swrMultiplayer_aRemoteLapCompMax size");
_Static_assert(offsetof(struct swr_own_swrMultiplayer_aRemoteLapCompMax, swrMultiplayer_aRemoteLapCompMax) == 0x0, "swrMultiplayer_aRemoteLapCompMax");
#pragma pop_macro("swrMultiplayer_aRemoteLapCompMax")

// 0x00ea0480, 0x60 bytes
#pragma push_macro("swrMultiplayer_aRemoteLap")
#undef swrMultiplayer_aRemoteLap
struct __attribute__((packed)) swr_own_swrMultiplayer_aRemoteLap {
    int swrMultiplayer_aRemoteLap[20];
    unsigned char DAT_00ea04d0[0x10];
} SWR_BLOCK(swr_own_swrMultiplayer_aRemoteLap) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrMultiplayer_aRemoteLap) == 0x60, "swr_own_swrMultiplayer_aRemoteLap size");
_Static_assert(offsetof(struct swr_own_swrMultiplayer_aRemoteLap, swrMultiplayer_aRemoteLap) == 0x0, "swrMultiplayer_aRemoteLap");
#pragma pop_macro("swrMultiplayer_aRemoteLap")

// 0x00ea04e0, 0x60 bytes
#pragma push_macro("swrMultiplayer_aPlayerQuit")
#undef swrMultiplayer_aPlayerQuit
struct __attribute__((packed)) swr_own_swrMultiplayer_aPlayerQuit {
    int swrMultiplayer_aPlayerQuit[20];
    unsigned char DAT_00ea0530[0x10];
} SWR_BLOCK(swr_own_swrMultiplayer_aPlayerQuit) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrMultiplayer_aPlayerQuit) == 0x60, "swr_own_swrMultiplayer_aPlayerQuit size");
_Static_assert(offsetof(struct swr_own_swrMultiplayer_aPlayerQuit, swrMultiplayer_aPlayerQuit) == 0x0, "swrMultiplayer_aPlayerQuit");
#pragma pop_macro("swrMultiplayer_aPlayerQuit")

// 0x00ea0540, 0x60 bytes
#pragma push_macro("swrMultiplayer_rosterPilots")
#undef swrMultiplayer_rosterPilots
struct __attribute__((packed)) swr_own_swrMultiplayer_rosterPilots {
    int swrMultiplayer_rosterPilots[20];
    unsigned char DAT_00ea0590[0x10];
} SWR_BLOCK(swr_own_swrMultiplayer_rosterPilots) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrMultiplayer_rosterPilots) == 0x60, "swr_own_swrMultiplayer_rosterPilots size");
_Static_assert(offsetof(struct swr_own_swrMultiplayer_rosterPilots, swrMultiplayer_rosterPilots) == 0x0, "swrMultiplayer_rosterPilots");
#pragma pop_macro("swrMultiplayer_rosterPilots")

// 0x00ea05b0, 0x10 bytes
#pragma push_macro("swrMultiplayer_hangSyncUnk4")
#undef swrMultiplayer_hangSyncUnk4
struct __attribute__((packed)) swr_own_swrMultiplayer_hangSyncUnk4 {
    int swrMultiplayer_hangSyncUnk4;
    unsigned char DAT_00ea05b4[0xc];
} SWR_BLOCK(swr_own_swrMultiplayer_hangSyncUnk4) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrMultiplayer_hangSyncUnk4) == 0x10, "swr_own_swrMultiplayer_hangSyncUnk4 size");
_Static_assert(offsetof(struct swr_own_swrMultiplayer_hangSyncUnk4, swrMultiplayer_hangSyncUnk4) == 0x0, "swrMultiplayer_hangSyncUnk4");
#pragma pop_macro("swrMultiplayer_hangSyncUnk4")

// 0x00ea05c0, 0x160 bytes
#pragma push_macro("swrMultiplayer_aPodStatus")
#undef swrMultiplayer_aPodStatus
struct __attribute__((packed)) swr_own_swrMultiplayer_aPodStatus {
    int swrMultiplayer_aPodStatus[20][4];
    unsigned char DAT_00ea0700[0x20];
} SWR_BLOCK(swr_own_swrMultiplayer_aPodStatus) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrMultiplayer_aPodStatus) == 0x160, "swr_own_swrMultiplayer_aPodStatus size");
_Static_assert(offsetof(struct swr_own_swrMultiplayer_aPodStatus, swrMultiplayer_aPodStatus) == 0x0, "swrMultiplayer_aPodStatus");
#pragma pop_macro("swrMultiplayer_aPodStatus")

// 0x00ea0720, 0x26f00 bytes
#pragma push_macro("swrMultiplayer_remotePodTransform")
#undef swrMultiplayer_remotePodTransform
struct __attribute__((packed)) swr_own_swrMultiplayer_remotePodTransform {
    rdMatrix44 swrMultiplayer_remotePodTransform;
    unsigned char DAT_00ea0760[0x26ec0];
} SWR_BLOCK(swr_own_swrMultiplayer_remotePodTransform) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrMultiplayer_remotePodTransform) == 0x26f00, "swr_own_swrMultiplayer_remotePodTransform size");
_Static_assert(offsetof(struct swr_own_swrMultiplayer_remotePodTransform, swrMultiplayer_remotePodTransform) == 0x0, "swrMultiplayer_remotePodTransform");
#pragma pop_macro("swrMultiplayer_remotePodTransform")

// 0x00ec7640, 0x60 bytes
#pragma push_macro("swrMultiplayer_aRemoteSpeed")
#undef swrMultiplayer_aRemoteSpeed
struct __attribute__((packed)) swr_own_swrMultiplayer_aRemoteSpeed {
    float swrMultiplayer_aRemoteSpeed[20];
    unsigned char DAT_00ec7690[0x10];
} SWR_BLOCK(swr_own_swrMultiplayer_aRemoteSpeed) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrMultiplayer_aRemoteSpeed) == 0x60, "swr_own_swrMultiplayer_aRemoteSpeed size");
_Static_assert(offsetof(struct swr_own_swrMultiplayer_aRemoteSpeed, swrMultiplayer_aRemoteSpeed) == 0x0, "swrMultiplayer_aRemoteSpeed");
#pragma pop_macro("swrMultiplayer_aRemoteSpeed")

// 0x00ec8c00, 0x80 bytes
#pragma push_macro("swrMultiplayer_localPlayerUnk44")
#undef swrMultiplayer_localPlayerUnk44
struct __attribute__((packed)) swr_own_swrMultiplayer_localPlayerUnk44 {
    wchar_t swrMultiplayer_localPlayerUnk44[32];
    unsigned char DAT_00ec8c40[0x40];
} SWR_BLOCK(swr_own_swrMultiplayer_localPlayerUnk44) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_swrMultiplayer_localPlayerUnk44) == 0x80, "swr_own_swrMultiplayer_localPlayerUnk44 size");
_Static_assert(offsetof(struct swr_own_swrMultiplayer_localPlayerUnk44, swrMultiplayer_localPlayerUnk44) == 0x0, "swrMultiplayer_localPlayerUnk44");
#pragma pop_macro("swrMultiplayer_localPlayerUnk44")

// 0x004b6714
int SWR_DATA(swrMultiplayer_proxyPlayer) = -1;

// 0x004b671c
int SWR_DATA(swrMultiplayer_lowestLostSlot) = 0x1b207;

// 0x004d5e00
int SWR_DATA(swrMultiplayer_enabled);

// 0x004d87a0
int SWR_DATA(swrMultiplayer_inMp);

// 0x004d8bf0
tSithMessage SWR_DATA(swrMultiplayer_ackMessage);

// 0x004e9918
swrMultiplayer_SeenMessage SWR_DATA(swrMultiplayer_aSeenMessages)[128];

// 0x004e9ea8
int SWR_DATA(swrMultiplayer_pumpStop);

// 0x004e9ebc
int SWR_DATA(swrMultiplayer_messagingInitialized);

// 0x004ea8a0
int SWR_DATA(swrMultiplayer_aRejoinRequested)[20];

// 0x004ea8f0
int SWR_DATA(swrMultiplayer_rosterIdentifiers)[20];

// 0x004ea940
int SWR_DATA(swrMultiplayer_chatLineState)[15];

// 0x004ea988
char SWR_DATA(swrMultiplayer_chatInput)[1024];

// 0x004eb188
char*SWR_DATA(swrMultiplayer_chatLines)[15];

// 0x004eb1c4
int SWR_DATA(swrMultiplayer_chatCaret);

// 0x004eb1c8
int SWR_DATA(swrMultiplayer_isHost);

// 0x004eb1cc
int SWR_DATA(swrMultiplayer_inSession);

// 0x004eb1d0
int SWR_DATA(swrMultiplayer_sessionResetUnk);

// 0x004eb1d4
int SWR_DATA(swrMultiplayer_quitState);

// 0x004eb1d8
int SWR_DATA(swrMultiplayer_returnedFromRace);

// 0x004eb1dc
int SWR_DATA(swrMultiplayer_chatEnabled);

// 0x004eb1e0
int SWR_DATA(swrMultiplayer_networkTick);

// 0x004eb1e4
int SWR_DATA(swrMultiplayer_racerListPageActive);

// 0x004eb1e8
int SWR_DATA(swrMultiplayer_ignoreEvents);

// 0x004eb1f4
int SWR_DATA(swrMultiplayer_sessionSeed);

// 0x004eb1f8
int SWR_DATA(swrMultiplayer_joinLocked);

// 0x004eb214
int SWR_DATA(swrMultiplayer_rosterUnk);

// 0x004eb218
int SWR_DATA(swrMultiplayer_raceBeginValid);

// 0x004eb220
unsigned int SWR_DATA(swrMultiplayer_chatLastTickMs);

// 0x004eb224
int SWR_DATA(swrMultiplayer_chatX);

// 0x004eb228
int SWR_DATA(swrMultiplayer_chatY);

// 0x004eb22c
int SWR_DATA(swrMultiplayer_chatSkipNextKey);

// 0x004eb230
int SWR_DATA(swrMultiplayer_syncTimerMs);

// 0x004eb234
int SWR_DATA(swrMultiplayer_menuEvent);

// 0x004eb388
int SWR_DATA(swrMultiplayer_trackChangePermission);

// 0x004eb38c
int SWR_DATA(swrMultiplayer_joinedSessionIndex);

// 0x004eb3a4
int SWR_DATA(swrMultiplayer_bootedFromGame);

// 0x004eb3a8
int SWR_DATA(swrMultiplayer_joinDialogReason);

// 0x004eb3ac
int SWR_DATA(swrMultiplayer_sessionsFound);

// 0x004eb3b0
int SWR_DATA(swrMultiplayer_playerListDirty);

// 0x004eb3bc
int SWR_DATA(swrMultiplayer_maxPlayers);

// 0x00e9f380
wchar_t SWR_DATA(swrMultiplayer_localPlayerName)[32];

// 0x00ea0200
int SWR_DATA(swrMultiplayer_aRemoteStateTime)[20];

// 0x00ea0260
int SWR_DATA(swrMultiplayer_aRacerIds)[20];

// 0x00ea02b0
swrRace_TRACK SWR_DATA(swrMultiplayer_trackSelect);

// 0x00ea02b4
int SWR_DATA(swrMultiplayer_numAiRacers);

// 0x00ea02b8
int SWR_DATA(swrMultiplayer_laps);

// 0x00ea02bc
int SWR_DATA(swrMultiplayer_raceSettingsUnk);

// 0x00ea05a4
int SWR_DATA(swrMultiplayer_hangSyncUnk1);

// 0x00ea05a8
int SWR_DATA(swrMultiplayer_hangSyncUnk2);

// 0x00ec76a0
rdMatrix44 SWR_DATA(swrMultiplayer_aLocalPodTransform)[20];

// 0x00ec7ba0
tSithMessage SWR_DATA(swrMultiplayer_message);
