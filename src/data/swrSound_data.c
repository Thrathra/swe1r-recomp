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

// 0x004b6d10
int SWR_DATA(swrSound_loadBudgetBytes) = 0x400000;

// 0x004b6d30
int SWR_DATA(swrSound_sourceFlags) = 1;

// 0x004b6d34
void*SWR_DATA(swrSound_bank) = (void*)(swr_own_swrSoundStream_entry + 0x8);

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
char*SWR_DATA(swrSound_sfxCategoryPrefixes)[8] = {"ui", "sp", "wtui", "raac", "raig", "rali", "gaig", "gali"};

// 0x004b86e8
char*SWR_DATA(swrSound_sfxVariantPrefixes)[23] = {
    "as", "tp", "sb", "rt", "ab", "mh", "ar", "ws", "mg", "ee", "db", "gg", "ch", "em", "nk", "bb",
    "br", "om", "fs", "bq", "sp", "td", "bn",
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
