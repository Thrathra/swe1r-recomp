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

// 0x005284f8, 0x8 bytes
#pragma push_macro("stdConffile_linenum")
#undef stdConffile_linenum
struct __attribute__((packed)) swr_own_stdConffile_linenum {
    int stdConffile_linenum;
    unsigned char DAT_005284fc[0x4];
} SWR_BLOCK(swr_own_stdConffile_linenum) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_stdConffile_linenum) == 0x8, "swr_own_stdConffile_linenum size");
_Static_assert(offsetof(struct swr_own_stdConffile_linenum, stdConffile_linenum) == 0x0, "stdConffile_linenum");
#pragma pop_macro("stdConffile_linenum")

// 0x00ec9e84, 0x1c bytes
#pragma push_macro("stdConffile_g_aLine")
#undef stdConffile_g_aLine
struct __attribute__((packed)) swr_own_stdConffile_g_aLine {
    char*stdConffile_g_aLine;
    unsigned char DAT_00ec9e88[0x18];
} SWR_BLOCK(swr_own_stdConffile_g_aLine) __attribute__((aligned(16)));
_Static_assert(sizeof(struct swr_own_stdConffile_g_aLine) == 0x1c, "swr_own_stdConffile_g_aLine size");
_Static_assert(offsetof(struct swr_own_stdConffile_g_aLine, stdConffile_g_aLine) == 0x0, "stdConffile_g_aLine");
#pragma pop_macro("stdConffile_g_aLine")

// 0x005138b8
char SWR_DATA(stdConffile_aWriteFilename)[0x80];

// 0x00513938
char SWR_DATA(stdConffile_aFilenameStack)[20][128];

// 0x00514338
char*SWR_DATA(stdConffile_apBufferStack)[20];

// 0x00514388
int SWR_DATA(stdConffile_linenumStack)[20];

// 0x005143d8
char SWR_DATA(stdConffile_pFilename)[0x80];

// 0x00514458
StdConffileEntry SWR_DATA(stdConffile_aEntryStack)[20];

// 0x005284a8
FILE*SWR_DATA(stdConffile_openFileStack)[20];

// 0x00529500
int SWR_DATA(stdConffile_bOpen);

// 0x00529504
FILE*SWR_DATA(stdConffile_openFile);

// 0x00529508
FILE*SWR_DATA(stdConffile_writeFile);

// 0x0052950c
int SWR_DATA(stdConffile_stackLevel);

// 0x00ec8e80
StdConffileEntry SWR_DATA(stdConffile_g_entry);
