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

// 0x004ad464
float SWR_DATA(swrObjJdge_notRacingZoneMinX) = -6081.0f;

// 0x004ad468
float SWR_DATA(swrObjJdge_notRacingZoneMaxX) = -5086.0f;

// 0x004ad46c
float SWR_DATA(swrObjJdge_notRacingZoneMinY) = -2801.0f;

// 0x004c4a68
short SWR_DATA(swrObjJdge_tauntSoundIdsDelayed)[24] = {3, 22, 20, 19, 2, 16, 8, 24, 15, 11, 10, 14, 9, 12, 17, 6, 5, 18, 13, 4, 21, 23, 7};

// 0x004c4a98
short SWR_DATA(swrObjJdge_tauntSoundIds)[24] = {
    153, -146, 151, 141, 143, 0, -142, -160, -156, -150, 147, 145, 149, 164, -157, 139, -144, -148,
    162, -140, 158, 159, 155,
};

// 0x004c4ac8
char*SWR_DATA(swrObjJdge_creditsPage1)[74] = {
    wuRegistry_lpClass, "Project Leaders/Design", "Jon Knoles", "Eric Johnston",
    wuRegistry_lpClass, "Producer", "Brett Tosti ", wuRegistry_lpClass, "Programmers",
    "Eric Johnston", "Amit Shalev", "Sun-Inn Shih", "Justin Graham", "Brad Post", "Mark Blattel",
    "Darren Johnson", wuRegistry_lpClass, "Installer/Launcher", "Nolan Erck", wuRegistry_lpClass,
    "Tools Programming", "Amit Shalev", "Hwei-Li Tsao", wuRegistry_lpClass,
    "Additional Programming", "Mark Haigh-Hutchinson", "Paul LeFevre", "Gary Keith Brubaker",
    wuRegistry_lpClass, "Insane Video Compression", "Vince Lee", "Andre Bremer",
    wuRegistry_lpClass, "Course Designers", "Duncan Brown", "Jacob Stephens", "Jon Knoles",
    "Japeth Pieper", "Livia Mackin", "Paul Zinnes", "Trey Turner", "Stephen Hwang",
    wuRegistry_lpClass, "Real-time 3D Artists/Animators", "Jim Rice", "Clint Young", "Jon Knoles",
    "Lisa Wong", "Christina Napier", "Armando Lluch", wuRegistry_lpClass,
    "Rendered 3D Artists/Animators", "Jim Rice", "Clint Young", "Lisa Wong ", "Bill Stoneham",
    "Daniel Colon, Jr.", "Jon Knoles", wuRegistry_lpClass, "Texture Artists", "Japeth Pieper",
    "Nathan Stapley", "Paul Topolos", wuRegistry_lpClass, "Additional Art", "Arnaud Mayet",
    wuRegistry_lpClass, "Storyboard Artist", "Paul Topolos", wuRegistry_lpClass,
    "Conceptual Artist", "Peter Chan", wuRegistry_lpClass,
};

// 0x004c4bf0
char*SWR_DATA(swrObjJdge_creditsPage2)[112] = {
    wuRegistry_lpClass, "Voice Department Manager", "Tamlynn Niglio", wuRegistry_lpClass,
    "Voice Producer/Director", "Darragh O'Farrell", wuRegistry_lpClass, "Voice Editors",
    "Will Beckman", "Coya Elliott", wuRegistry_lpClass, "Assistant Voice Editor ", "Cindy Wong",
    wuRegistry_lpClass, "Voice Production Coordinator", "Peggy Bartlett", wuRegistry_lpClass,
    "Voice Cast", "\\", "Anakin Skywalker:  Jake Lloyd", "\\", "Watto:  Andy Secombe", "\\",
    "Sebulba:  Lewis Macleod", "\\", "Fode:  Scott Carpurro", "\\", "Beed:  Greg Proops", "\\",
    "Ben Quadinaros:  Dominic Armato", "\\", "Clegg Holdfast:  Dominic Armato", "\\",
    "Gasgano:  Bob Bergen", "\\", "Ody Mandrell:  Bob Bergen", "\\", "Cy Yunga:  Gregg Berger",
    "\\", "Wan Sandage:  Gregg Berger", "\\", "Jinn Reeso:  Gregg Berger", "\\",
    "Toy Dampner:  Dave Fennoy", "\\", "Ark \"Bumpy\" Roose:  Roger L. Jackson", "\\",
    "Ebe Endocott:  Roger L. Jackson", "\\", "Aldar Beedo:  Nick Jameson", "\\",
    "'Bullseye' Navior:  David Jeremiah", "\\", "Dud Bolt:  David Jeremiah", "\\",
    "Elan Mak:  Tom Kane", "\\", "Slide Paramita:  Tom Kane", "\\", "Boles Roor:  Peter Lurie",
    "\\", "Neva Kee:  Peter Lurie", "\\", "Bozzie Baranta:  Terry McGovern", "\\",
    "Ratts Tyerell:  Terry McGovern", "\\", "Mawhonic:  Michael Sorich", "\\",
    "Teemto Pagalies:  Michael Sorich", "\\", "Fud Sang:  Jim Ward", "\\", "Mars Guo:  Jim Ward",
    wuRegistry_lpClass, "Voices Recorded at", "ScreenMusic Studios,", "Studio City, California",
    "\\", "LucasArts Entertainment", "Company LLC", "San Rafael, California", "\\",
    "The Sound Company, London", "\\", wuRegistry_lpClass, "Music Composed and Conducted by",
    "John Williams ", wuRegistry_lpClass, "Additional Music Composed by", "Peter McConnell",
    wuRegistry_lpClass, "Lead Sound Designer", "Jeff Kliment", wuRegistry_lpClass,
    "Additional Sound Design", "Dave Levison", wuRegistry_lpClass,
    "Original Star Wars Sound Effects by ", "Ben Burtt", wuRegistry_lpClass, "Sound Assistants",
    "Michael Frayne", "Jory Prum", wuRegistry_lpClass, "Sound Department Manager", "Michael Land",
    wuRegistry_lpClass, "Sound Department Coordinator", "Kristen Becht", wuRegistry_lpClass,
};

// 0x004c4db0
char*SWR_DATA(swrObjJdge_creditsPage3)[60] = {
    wuRegistry_lpClass, "Lead Tester", "Aaron Young", wuRegistry_lpClass, "Testers", "Alex Neuse",
    "Brian Watson", "Bryan Erck", "Chuck McFadden", "Erik Ellicock", "Hans Larson", "John Feil",
    "Julio Torres", "Marcus Gaines", "Matt McManus", "Sean Blair", "Todd Stritter", "Torii Swader",
    "Johnny Szary", wuRegistry_lpClass, "International Lead Tester", "Dana Fong",
    wuRegistry_lpClass, "Compatibility Supervisor", "Chip Hinnenberg", wuRegistry_lpClass,
    "Compatibility Technicians", "Charlie Smith", "Dan Mihoerck", "Darren Brown",
    "Jason Lauborough", "Karsten Agler", "Jim Davison", "Marcus Gaines", "Lynn Taylor",
    "Scott Tingley", wuRegistry_lpClass, "Lead Technical Writer", "Lynn Taylor",
    wuRegistry_lpClass, "Technical Writers", "Aaron Young", "Chip Hinnenberg", "Doyle Gilstrap",
    wuRegistry_lpClass, "Network Compatibility ", "Doyle Gilstrap", "Scott Tingley",
    wuRegistry_lpClass, "Burning Goddesses", "Wendy Kaplan ", "Kellie Walker", wuRegistry_lpClass,
    "Quality Assurance Manager", "Mark Cartwright", wuRegistry_lpClass,
    "Quality Assurance Supervisor", "Dan Pettit", wuRegistry_lpClass,
};

// 0x004c4ea0
char*SWR_DATA(swrObjJdge_creditsPage4)[178] = {
    wuRegistry_lpClass, "Production Manager", "Camela Martin", wuRegistry_lpClass,
    "Production Coordinator", "Dino Ago", wuRegistry_lpClass, "Development Coordinator",
    "Peggy Stok", wuRegistry_lpClass, "Product Marketing Manager", "Tom Byron", wuRegistry_lpClass,
    "Marketing Coordinator", "Anne Barson", wuRegistry_lpClass, "Manual Writers", "Victor Cross",
    "Mollie Boero", wuRegistry_lpClass, "Manual Designers", "Patty Hill", "Shepard Associates",
    wuRegistry_lpClass, "Package Design", "B.D. Fox and Friends", wuRegistry_lpClass, "Box Art",
    "Clint Young", "B.D. Fox and Friends", wuRegistry_lpClass, "Public Relations Manager",
    "Tom Sarris", wuRegistry_lpClass, "Public Relations Specialist ", "Heather Twist",
    wuRegistry_lpClass, "Public Relations Coordinator", "Josh Moore", wuRegistry_lpClass,
    "Internet Marketing", "Jason Deadrich", "Zach Small", wuRegistry_lpClass,
    "International Manager", "Carole Degoulet", wuRegistry_lpClass,
    "International Production Coordinator", "Adam Pasztory", wuRegistry_lpClass,
    "International Production Assistant", "Jennifer Bencal", wuRegistry_lpClass,
    "International Development Specialist", "Gwen Musengwa", wuRegistry_lpClass,
    "International Development Manager", "Aric Wilmunder", wuRegistry_lpClass,
    "International Marketing Coordinator", "Lee Susen", wuRegistry_lpClass,
    "Art Department Technical Manager", "Jessica Forys", wuRegistry_lpClass,
    "Art Department Coordinator", "Lisa Henley", wuRegistry_lpClass,
    "Art Department Administrator", "Allison Purdy", wuRegistry_lpClass, "Product Support Manager",
    "Dan Gossett", wuRegistry_lpClass, "Product Support Supervisor", "Dave Harris",
    wuRegistry_lpClass, "Product Support", "Alejandro Romero", "Bob McGehee", "Brad Grantham",
    "Brian Carlson", "Brian Chumney", "David Leighton", "Eric Knudson", "Jason Patnode",
    "Jason Smith", "Jay Geraci", "Larry Collins", "Matt Stasukevich", "Paul Purdy", "Scott Taylor",
    "Steven Young", "Tony Burquez", "Wesley Anderson", "Logan Parr", wuRegistry_lpClass,
    "Hint Line Supervisor", "Tabitha Tosti", wuRegistry_lpClass, "I.S. Special Thanks",
    "Dick Blair", "Jim Gordon", "Ian Campbell", wuRegistry_lpClass,
    "Manager of Admin. and Facilities", "Catherine Durand", wuRegistry_lpClass,
    "Facilities Department", "Sherri Bridge", "Denise Gollaher", "Sandi Manesis", "John Knowles",
    "Lisa Swart", wuRegistry_lpClass, "Deathstar Shipping Services", "Gabriel MacDonald",
    "Chris Brody", "Chris Howard", wuRegistry_lpClass, "Business Affairs", "Jocelyn Lamm",
    "Matthew Fillbrandt", "Jannett Shirley-Paul", "Anne Barker", wuRegistry_lpClass, "Finance",
    "Dan Nystrom", "Melissa Galicia", "Neena Bonetti", "Teena Gaulke", "Mary Beth Ratto",
    "Greg Robles", "Robin Visaya", "Matt Urban", "Cynthia Rodriguez", "Sharon Lengele", "Dan Tye",
    "Laurie Baggs", "Annie Loughran", "Debbie Epidendio", "Kathleen Gallagher", "Michelle Lessley",
    "Heidi Hess", "Richard Quinones", "John Benassini", "Gemma Baiocchi", "Christine Price",
    "Diana Banuelos", wuRegistry_lpClass, "President", "Jack Sorensen", wuRegistry_lpClass,
    "Director of Development", "Steve Dauterman", wuRegistry_lpClass,
    "Director of Sales and Marketing", "Mary Bihr", wuRegistry_lpClass,
    "Director of Business Affairs", "Jeremy R. Salesin", wuRegistry_lpClass,
    "Director of International", "Simon Jeffery", wuRegistry_lpClass, "Director of Art",
    "Karen Chelini", wuRegistry_lpClass, "Director of Technology", "Malcolm Johnson",
    wuRegistry_lpClass, "Director of Human Resources", "Edie Dykstra", wuRegistry_lpClass,
    "Controller", "Tom McCarthy", wuRegistry_lpClass,
};

// 0x004c5168
char*SWR_DATA(swrObjJdge_creditsPage5)[75] = {
    wuRegistry_lpClass, "Lucas Licensing", "Stacy Mollema", "Chris Gollaher", "Athena Portillo",
    wuRegistry_lpClass, "Industrial Light and Magic ", "Christine Owens", "Fay David",
    "John Knoll", "Nelson Hall", wuRegistry_lpClass, "Thanks to", "Kinetix", wuRegistry_lpClass,
    "Never actively tried to sabotage the project",
    "Tim Schafer", wuRegistry_lpClass, "Special Thanks", "Abacus and Tangent", "Andrea Villegas",
    "Arcanine, Exile and Blitz", "Brak", "Buster-Boo and LittleSweetOne", "Dawn and Cole",
    "Dawn Young", "Don James", "Donald Ago", "Eiran, Roni, and Ori", "Eric Bush", "Factor 5",
    "Far's Water and Solutions", "George and Norman Stephens", "Good ol' Chuck [cat] 1976-1995",
    "Indica the Cat", "Jeanine Anton", "Jessica Rebekah Sci", "Joe D. Young",
    "Jon Stone. Rod Ninov. Nique.", "Judy", "Karla [with a K] Moran", "Katharine Larson",
    "Kelly G.", "Ken Lobb", "Kristin Bauersfeld", "Lindsey Hurley", "Lois Johnson",
    "Melanie and Emma", "Michelle Totten", "Mimi, Teto and Jeff White", "Mom, Dad, Curtis,",
    "and the snack machine", "Princess Zelda", "Rachel and Daniel Shalev",
    "Big Ape Productions Inc.", "[Ray West, Mike Ebert]", "S.K.E. Happy Mother's Day Mom",
    "Sam and Sandra Payne", "Stacey and Natalie Knoles ", "Stephanie Simborg",
    "Stephanie and Marissa Colon", "Stephanie Post", "Suneil Mishra", "Susan Graham",
    "Ted Bahora and Stevie the Cat", "The New Zoo Review ", "Tiffany D. ", "Tom and Ana Blattel",
    "Yoko Ballard and Ian Berry", "Zimbo the Magnificent", "Zypriane", wuRegistry_lpClass,
    "Very Special Thanks", "George Lucas", wuRegistry_lpClass,
};

// 0x004c5294
int SWR_DATA(swrObjJdge_finishTriggered) = 1;

// 0x0050c9d0
short SWR_DATA(swrObjJdge_prevRacePositions)[20];

// 0x0050c9f8
int SWR_DATA(swrObjJdge_teardownFlags);

// 0x0050ca0c
int SWR_DATA(swrObjJdge_unkCa0c);

// 0x0050ca10
int SWR_DATA(swrObjJdge_postRaceHudState);

// 0x0050ca14
int SWR_DATA(swrObjJdge_splitscreenWideFov);

// 0x0050ca1c
int SWR_DATA(swrObjJdge_duplicatePods);

// 0x0050ca30
int SWR_DATA(swrObjJdge_localRacerId);

// 0x0050ca40
int SWR_DATA(swrObjJdge_creditsHudCycleIndex);

// 0x0050ca44
int SWR_DATA(swrObjJdge_creditsHudCycled);

// 0x0050ca48
float SWR_DATA(swrObjJdge_creditsScrollState);

// 0x0050ca50
int SWR_DATA(swrObjJdge_goAcknowledged);

// 0x0050ca54
float SWR_DATA(swrObjJdge_postRaceDelay);

// 0x0050ca58
int SWR_DATA(swrObjJdge_boostHintBlinkCounter);

// 0x0050ca88
int SWR_DATA(swrObjJdge_musicFadedForPause);

// 0x0050cd08
swrModel_Node*SWR_DATA(swrObjJdge_splitSkyboxNode);

// 0x00e27800
swrModel_Node SWR_DATA(swrObjJdge_podRootNode);

// 0x00e27840
char SWR_DATA(swrObjJdge_racerNameTags)[80];

// 0x00e286e0
swrModel_Node*SWR_DATA(swrObjJdge_podRootChildren)[24];

// 0x00e2875c
int SWR_DATA(swrObjJdge_raceBufferOtherBytes);

// 0x00e28760
int SWR_DATA(swrObjJdge_raceBufferSlack);

// 0x00e28780
swrModel_Node*SWR_DATA(swrObjJdge_podReflectionRootChildren)[24];

// 0x00e28860
int SWR_DATA(swrObjJdge_racerBufferBytes)[20];

// 0x00e288b0
int SWR_DATA(swrObjJdge_trackAssetStats4);

// 0x00e289a0
int SWR_DATA(swrObjJdge_trackAssetStats1);

// 0x00e289a4
int SWR_DATA(swrObjJdge_trackModelBufferBytes);

// 0x00e28a80
swrModel_NodeTransformedWithPivot SWR_DATA(swrObjJdge_podReflectionNodes)[20];
