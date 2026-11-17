/*
    Plugin-SDK (Grand Theft Auto San Andreas) header file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#pragma once
#include "PluginBase.h"
#include "CVector.h"
#include "CRGBA.h"
#include "CVector2D.h"
#include "CSprite2d.h"

// Thanks to Wesser for radar-related things
enum eBlipAppearance {
    BLIP_FLAG_FRIEND, // It selects BLIP_COLOUR_BLUE. If unset toghether with BLIP_FLAG_THREAT, any color.
    BLIP_FLAG_THREAT  // It selects BLIP_COLOUR_RED. If unset toghether with BLIP_FLAG_FRIEND, any color.
};

enum eBlipType {
    BLIP_NONE,          // 0
    BLIP_CAR,           // 1
    BLIP_CHAR,          // 2
    BLIP_OBJECT,        // 3
    BLIP_COORD,         // 4 - Checkpoint.
    BLIP_CONTACTPOINT,  // 5 - Sphere.
    BLIP_SPOTLIGHT,     // 6
    BLIP_PICKUP,        // 7
    BLIP_AIRSTRIP       // 8
};

enum eBlipDisplay {
    BLIP_DISPLAY_NEITHER,    // 0
    BLIP_DISPLAY_MARKER_ONLY, // 1
    BLIP_DISPLAY_BLIP_ONLY,   // 2
    BLIP_DISPLAY_BOTH        // 3
};

// See <https://www.dropbox.com/s/oi3i4f0qsbe7z10/blip_marker_colors.html> to view these colors.
enum eBlipColour {
    BLIP_COLOUR_RED,        // 0
    BLIP_COLOUR_GREEN,      // 1
    BLIP_COLOUR_BLUE,       // 2
    BLIP_COLOUR_WHITE,      // 3
    BLIP_COLOUR_YELLOW,     // 4
    BLIP_COLOUR_REDCOPY,    // 5 - What? It was BLIP_COLOUR_PURPLE.
    BLIP_COLOUR_BLUECOPY,   // 6 - Why? It was BLIP_COLOUR_CYAN.
    BLIP_COLOUR_THREAT,     // 7 - If BLIP_FLAG_FRIENDLY is not set (by default) it is BLIP_COLOUR_RED, else BLIP_COLOUR_BLUE.
    BLIP_COLOUR_DESTINATION // 8 - Default color.
};

enum eRadarSprite {
    RADAR_SPRITE_NONE,          // 0
    RADAR_SPRITE_WHITE,         // 1
    RADAR_SPRITE_CENTRE,        // 2
    RADAR_SPRITE_MAP_HERE,      // 3
    RADAR_SPRITE_NORTH,         // 4
    RADAR_SPRITE_AIRYARD,       // 5
    RADAR_SPRITE_AMMUGUN,       // 6
    RADAR_SPRITE_BARBERS,       // 7
    RADAR_SPRITE_BIGSMOKE,      // 8
    RADAR_SPRITE_BOATYARD,      // 9
    RADAR_SPRITE_BURGERSHOT,    // 10
    RADAR_SPRITE_BULLDOZER,     // 11
    RADAR_SPRITE_CATALINAPINK,  // 12
    RADAR_SPRITE_CESARVIAPANDO, // 13 - What? R* mistype?
    RADAR_SPRITE_CHICKEN,       // 14
    RADAR_SPRITE_CJ,            // 15
    RADAR_SPRITE_CRASH1,        // 16
    RADAR_SPRITE_DINER,         // 17 - Yet another one?
    RADAR_SPRITE_EMMETGUN,      // 18
    RADAR_SPRITE_ENEMYATTACK,   // 19
    RADAR_SPRITE_FIRE,          // 20
    RADAR_SPRITE_GIRLFRIEND,    // 21
    RADAR_SPRITE_HOSTPITAL,     // 22 - Again?
    RADAR_SPRITE_LOGOSYNDICATE, // 23
    RADAR_SPRITE_MADDOG,        // 24
    RADAR_SPRITE_MAFIACASINO,   // 25
    RADAR_SPRITE_MCSTRAP,       // 26
    RADAR_SPRITE_MODGARAGE,     // 27
    RADAR_SPRITE_OGLOC,         // 28
    RADAR_SPRITE_PIZZA,         // 29
    RADAR_SPRITE_POLICE,        // 30
    RADAR_SPRITE_PROPERTYG,     // 31
    RADAR_SPRITE_PROPERTYR,     // 32
    RADAR_SPRITE_RACE,          // 33
    RADAR_SPRITE_RYDER,         // 34
    RADAR_SPRITE_SAVEGAME,      // 35
    RADAR_SPRITE_SCHOOL,        // 36
    RADAR_SPRITE_QMARK,         // 37
    RADAR_SPRITE_SWEET,         // 38
    RADAR_SPRITE_TATTOO,        // 39
    RADAR_SPRITE_THETRUTH,      // 40
    RADAR_SPRITE_WAYPOINT,      // 41
    RADAR_SPRITE_TORENORANCH,   // 42
    RADAR_SPRITE_TRIADS,        // 43
    RADAR_SPRITE_TRIADSCASINO,  // 44
    RADAR_SPRITE_TSHIRT,        // 45
    RADAR_SPRITE_WOOZIE,        // 46
    RADAR_SPRITE_ZERO,          // 47
    RADAR_SPRITE_DATEDISCO,     // 48
    RADAR_SPRITE_DATEDRINK,     // 49
    RADAR_SPRITE_DATEFOOD,      // 50
    RADAR_SPRITE_TRUCK,         // 51
    RADAR_SPRITE_CASH,          // 52
    RADAR_SPRITE_FLAG,          // 53
    RADAR_SPRITE_GYM,           // 54
    RADAR_SPRITE_IMPOUND,       // 55
    RADAR_SPRITE_LIGHT,         // 56
    RADAR_SPRITE_RUNWAY,        // 57
    RADAR_SPRITE_GANGB,         // 58
    RADAR_SPRITE_GANGP,         // 59
    RADAR_SPRITE_GANGY,         // 60
    RADAR_SPRITE_GANGN,         // 61
    RADAR_SPRITE_GANGG,         // 62
    RADAR_SPRITE_SPRAY,/*,       // 63
    RADAR_SPRITE_TORENO*/       // 64
    RADAR_SPRITE_COUNT,
};

enum eRadarTraceHeight {
    RADAR_TRACE_LOW,
    RADAR_TRACE_HIGH,
    RADAR_TRACE_NORMAL
};

struct tBlipHandle {
    UInt16 arrayIndex;
    UInt16 number;
};
VALIDATE_OFFSET(tBlipHandle, arrayIndex, 0x0);
VALIDATE_OFFSET(tBlipHandle, number, 0x2);
VALIDATE_SIZE(tBlipHandle, 0x4);

struct airstrip_info {
    float x;
    float y;
    float direction; // angle
    float radius; // not sure
};
VALIDATE_OFFSET(airstrip_info, x, 0x0);
VALIDATE_OFFSET(airstrip_info, y, 0x4);
VALIDATE_OFFSET(airstrip_info, direction, 0x8);
VALIDATE_OFFSET(airstrip_info, radius, 0xC);
VALIDATE_SIZE(airstrip_info, 0x10);


struct tRadarTrace {
    UInt32   m_nColour; // see eBlipColour
    UInt32   m_nEntityHandle;
    CVector        m_vecPos;
    UInt16 m_nCounter;
    float          m_fSphereRadius;
    UInt16 m_nBlipSize;
    class CEntryExit *m_pEntryExit;
    UInt8  m_nRadarSprite; // see eRadarSprite
    UInt8  m_bBright : 1; // It makes use of bright colors. Always set.
    UInt8  m_bInUse : 1; // It is available.
    UInt8  m_bShortRange : 1; // It doesn't show permanently on the radar.
    UInt8  m_bFriendly : 1; // It is affected by BLIP_COLOUR_THREAT.   
    UInt8  m_bBlipRemain : 1; // It has the priority over the entity (it will still appear after the entity's deletion).
    UInt8  m_bBlipFade : 1; // Possibly a leftover. Always unset (unused).
    UInt8  m_nCoordBlipAppearance : 2; // see eBlipAppearance
    UInt8  m_nBlipDisplay : 2; // see eBlipDisplay
    UInt8  m_nBlipType : 4; // see eBlipType
};
VALIDATE_OFFSET(tRadarTrace, m_nColour, 0x0);
VALIDATE_OFFSET(tRadarTrace, m_nEntityHandle, 0x4);
VALIDATE_OFFSET(tRadarTrace, m_vecPos, 0x8);
VALIDATE_OFFSET(tRadarTrace, m_nCounter, 0x14);
VALIDATE_OFFSET(tRadarTrace, m_fSphereRadius, 0x18);
VALIDATE_OFFSET(tRadarTrace, m_nBlipSize, 0x1C);
VALIDATE_OFFSET(tRadarTrace, m_pEntryExit, 0x20);
VALIDATE_OFFSET(tRadarTrace, m_nRadarSprite, 0x24);
VALIDATE_SIZE(tRadarTrace, 0x28);

extern UInt32 MAX_RADAR_SPRITES;
extern UInt32 MAX_RADAR_TRACES;

class CRadar {
public:
    static float &cachedCos;
    static float &cachedSin;
    static float &m_fRadarOrientation;

    // 2990.0 by default
    static float &m_radarRange;
    // static UInt16 MapLegendList[175];
    static UInt16 *MapLegendList;
    // num icons in legend
    static UInt16 &MapLegendCounter;
    // static CRGBA ArrowBlipColours[6];
    static CRGBA *ArrowBlipColour;
    // static tRadarTrace ms_RadarTrace[175];
    static tRadarTrace *ms_RadarTrace;
    // static CVector2D vec2DRadarOrigin;
    static CVector2D &vec2DRadarOrigin;
    // static CSprite2d RadarBlipSprites[64];
    static CSprite2d *RadarBlipSprites;
    // 
    static CRect &m_radarRect;
    // current airstrip index in airstrip_table
    static UInt8 &airstrip_location;
    // blip handle
    static Int32 &airstrip_blip;

    static void LoadTextures();
    static Int32 GetNewUniqueBlipIndex(Int32 blipArrId);
    static Int32 GetActualBlipArrayIndex(Int32 blipIndex);
    static void DrawLegend(Int32 x, Int32 y, Int32 blipType);
    static float LimitRadarPoint(CVector2D& point);
    static void LimitToMap(float* pX, float* pY);
    static UInt8 CalculateBlipAlpha(float distance);
    static void TransformRadarPointToScreenSpace(CVector2D& out, CVector2D const& in);
    static void TransformRealWorldPointToRadarSpace(CVector2D& out, CVector2D const& in);
    static void TransformRadarPointToRealWorldSpace(CVector2D& out, CVector2D const& in);
    static void TransformRealWorldToTexCoordSpace(CVector2D& out, CVector2D const& in, Int32 arg2, Int32 arg3);
    static void CalculateCachedSinCos();
    static Int32 SetCoordBlip(eBlipType type, CVector posn, _IGNORED_ UInt32 arg2 , eBlipDisplay blipDisplay, _IGNORED_ char* scriptName );
    static Int32 SetShortRangeCoordBlip(eBlipType type, CVector posn, UInt32 arg2, eBlipDisplay blipDisplay, char* scriptName);
    static Int32 SetEntityBlip(eBlipType type, Int32 entityHandle, UInt32 arg2, eBlipDisplay blipDisplay);
    static void ChangeBlipColour(Int32 blipIndex, UInt32 color);
    static Bool8 HasThisBlipBeenRevealed(Int32 blipArrId);
    static Bool8 DisplayThisBlip(Int32 spriteId, Int8 priority);
    static void ChangeBlipBrightness(Int32 blipIndex, Int32 brightness);
    static void ChangeBlipScale(Int32 blipIndex, Int32 size);
    static void ChangeBlipDisplay(Int32 blipIndex, eBlipDisplay blipDisplay);
    static void SetBlipSprite(Int32 blipIndex, Int32 spriteId);
    static void SetBlipAlwaysDisplayInZoom(Int32 blipIndex, Bool8 display);
    static void SetBlipFade(Int32 blipIndex, Bool8 fade);
    static void SetCoordBlipAppearance(Int32 blipIndex, UInt8 appearance);
    static void SetBlipFriendly(Int32 blipIndex, Bool8 friendly);
    static void SetBlipEntryExit(Int32 blipIndex, CEntryExit* enex);
    static void ShowRadarTrace(float x, float y, UInt32 size, UInt8 red, UInt8 green, UInt8 blue, UInt8 alpha);
    // type 2 - box, 0,1 - triangles
    static void ShowRadarTraceWithHeight(float x, float y, UInt32 size, UInt8 red, UInt8 green, UInt8 blue, UInt8 alpha, UInt8 type);
    // show debug line at this position
    static void ShowRadarMarker(CVector posn, UInt32 color, float radius);
    static UInt32 GetRadarTraceColour(UInt32 color, Bool8 bright, Bool8 friendly);
    static void DrawRotatingRadarSprite(CSprite2d* sprite, float x, float y, float angle, UInt32 width, UInt32 height, CRGBA color);
    static void DrawYouAreHereSprite(float x, float y);
    static void SetupRadarRect(Int32 x, Int32 y);
    static void RequestMapSection(Int32 x, Int32 y);
    static void RemoveMapSection(Int32 x, Int32 y);
    static void RemoveRadarSections();
    static void StreamRadarSections(Int32 x, Int32 y);
    static Int32 ClipRadarPoly(CVector2D* out, CVector2D const* in);
    static void DrawAreaOnRadar(CRect const& rect, CRGBA const& color, Bool8 inMenu);
    static void DrawRadarMask();
    static void StreamRadarSections(CVector const& worldPosn);
    static void Shutdown();
    static void InitFrontEndMap();
    static void AddBlipToLegendList(UInt8 arg0, Int32 blipArrId);
    static void SetMapCentreToPlayerCoords();
    static void Draw3dMarkers();
    static void SetRadarMarkerState(Int32 arg0, UInt8 arg1);
    static void DrawRadarSprite(UInt16 spriteId, float x, float y, UInt8 alpha);
    static void DrawRadarSection(Int32 x, Int32 y);
    static void DrawRadarSectionMap(Int32 x, Int32 y, CRect rect);
    static void DrawRadarGangOverlay(Bool8 inMenu);
    static void DrawRadarMap();
    static void DrawMap();
    static void DrawCoordBlip(Int32 blipArrId, UInt8 isSprite);
    static void DrawEntityBlip(Int32 blipArrId, UInt8 arg1);
    static void ClearActualBlip(Int32 blipArrId);
    static void ClearBlipForEntity(eBlipType blipType, Int32 entityHandle);
    static void ClearBlip(Int32 blipIndex);
    static void SetupAirstripBlips();
    static void Initialise();
    static void DrawBlips();
    // Load radar blips from save file
    static void Load();
    // Save radar blips to save file
    static void Save();
};
VALIDATE_SIZE(CRadar, 0x1);

extern airstrip_info *airstrip_table; // airstrip_info airstrip_table[4]

extern UInt32 MAX_AIRSTRIP_INFOS;

extern Int32 *gRadarTxdIds; // Int32 gRadarTextures[12][12]

extern UInt32 MAX_RADAR_WIDTH_TILES;
extern UInt32 MAX_RADAR_HEIHGT_TILES;

Bool8 ClipRadarTileCoords(Int32& x, Int32& y);
Bool8 IsPointInsideRadar(CVector2D const& point);
void GetTextureCorners(Int32 x, Int32 y, CVector2D* corners);
// returns number of intersections
Int32 LineRadarBoxCollision(CVector2D& result, CVector2D const& lineStart, CVector2D const& lineEnd);