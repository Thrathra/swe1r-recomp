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
