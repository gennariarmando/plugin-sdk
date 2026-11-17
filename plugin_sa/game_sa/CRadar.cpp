/*
    Plugin-SDK (Grand Theft Auto San Andreas) source file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#include "CRadar.h"

UInt32 MAX_RADAR_SPRITES = 64;
UInt32 MAX_RADAR_TRACES = 175;
UInt32 MAX_AIRSTRIP_INFOS = 4;
UInt32 MAX_RADAR_WIDTH_TILES = 12;
UInt32 MAX_RADAR_HEIGHT_TILES = 12;

float &CRadar::cachedCos = *(float*)0xBA8308;
float &CRadar::cachedSin = *(float*)0xBA830C;
float &CRadar::m_fRadarOrientation = *(float *)0xBA8310;
float &CRadar::m_radarRange = *(float *)0xBA8314;
UInt16 *CRadar::MapLegendList = (UInt16 *)0xBA8318;
UInt16 &CRadar::MapLegendCounter = *(UInt16 *)0xBA86B8;
CRGBA *CRadar::ArrowBlipColour = (CRGBA *)0xBA86D4;
tRadarTrace *CRadar::ms_RadarTrace = (tRadarTrace *)0xBA86F0;
CVector2D &CRadar::vec2DRadarOrigin = *(CVector2D *)0xBAA248;
CSprite2d *CRadar::RadarBlipSprites = (CSprite2d *)0xBAA250;
CRect &CRadar::m_radarRect = *(CRect *)0x8D0920;
UInt8 &CRadar::airstrip_location = *(UInt8 *)0xBA8300;
Int32 &CRadar::airstrip_blip = *(Int32 *)0xBA8304;
airstrip_info *airstrip_table = (airstrip_info *)0x8D06E0;
Int32 *gRadarTxdIds = (Int32 *)0xBA8478;

// Converted from cdecl void CRadar::LoadTextures(void) 0x5827D0
void CRadar::LoadTextures()
{
	((void (__cdecl *)())0x5827D0)();
}

// Converted from cdecl Int32 CRadar::GetNewUniqueBlipIndex(Int32 blipArrId) 0x582820
Int32 CRadar::GetNewUniqueBlipIndex(Int32 blipArrId)
{
	return ((Int32 (__cdecl *)(Int32))0x582820)(blipArrId);
}

// Converted from cdecl Int32 CRadar::GetActualBlipArrayIndex(Int32 blipIndex) 0x582870
Int32 CRadar::GetActualBlipArrayIndex(Int32 blipIndex)
{
	return ((Int32 (__cdecl *)(Int32))0x582870)(blipIndex);
}

// Converted from cdecl void CRadar::DrawLegend(Int32 x,Int32 y,Int32 blipType) 0x5828A0
void CRadar::DrawLegend(Int32 x, Int32 y, Int32 blipType)
{
	((void (__cdecl *)(Int32, Int32, Int32))0x5828A0)(x, y, blipType);
}

// Converted from cdecl float CRadar::LimitRadarPoint(CVector2D &point) 0x5832F0
float CRadar::LimitRadarPoint(CVector2D& point)
{
	return ((float (__cdecl *)(CVector2D&))0x5832F0)(point);
}

// Converted from cdecl void CRadar::LimitToMap(float *pX,float *pY) 0x583350
void CRadar::LimitToMap(float* pX, float* pY)
{
	((void (__cdecl *)(float*, float*))0x583350)(pX, pY);
}

// Converted from cdecl uchar CRadar::CalculateBlipAlpha(float distance) 0x583420
UInt8 CRadar::CalculateBlipAlpha(float distance)
{
	return ((UInt8 (__cdecl *)(float))0x583420)(distance);
}

// Converted from cdecl void CRadar::TransformRadarPointToScreenSpace(CVector2D &out,CVector2D const&in) 0x583480
void CRadar::TransformRadarPointToScreenSpace(CVector2D& out, CVector2D const& in)
{
	((void (__cdecl *)(CVector2D&, CVector2D const&))0x583480)(out, in);
}

// Converted from cdecl void CRadar::TransformRealWorldPointToRadarSpace(CVector2D &out,CVector2D const&in) 0x583530
void CRadar::TransformRealWorldPointToRadarSpace(CVector2D& out, CVector2D const& in)
{
	((void (__cdecl *)(CVector2D&, CVector2D const&))0x583530)(out, in);
}

// Converted from cdecl void CRadar::TransformRadarPointToRealWorldSpace(CVector2D &out,CVector2D const&in) 0x5835A0
void CRadar::TransformRadarPointToRealWorldSpace(CVector2D& out, CVector2D const& in)
{
	((void (__cdecl *)(CVector2D&, CVector2D const&))0x5835A0)(out, in);
}

// Converted from cdecl void CRadar::TransformRealWorldToTexCoordSpace(CVector2D &out,CVector2D const&in,Int32,Int32) 0x583600
void CRadar::TransformRealWorldToTexCoordSpace(CVector2D& out, CVector2D const& in, Int32 arg2, Int32 arg3)
{
	((void (__cdecl *)(CVector2D&, CVector2D const&, Int32, Int32))0x583600)(out, in, arg2, arg3);
}

// Converted from cdecl void CRadar::CalculateCachedSinCos(void) 0x583670
void CRadar::CalculateCachedSinCos()
{
	((void (__cdecl *)())0x583670)();
}

// Converted from cdecl Int32 CRadar::SetCoordBlip(eBlipType type,CVector posn,uint,eBlipDisplay blipDisplay, char* scriptName) 0x583820
Int32 CRadar::SetCoordBlip(eBlipType type, CVector posn, _IGNORED_ UInt32 arg2, eBlipDisplay blipDisplay, _IGNORED_ char* scriptName)
{
	return ((Int32 (__cdecl *)(eBlipType, CVector, UInt32, eBlipDisplay, char*))0x583820)(type, posn, arg2, blipDisplay, scriptName);
}

// Converted from cdecl Int32 CRadar::SetShortRangeCoordBlip(eBlipType type,CVector posn,uint,eBlipDisplay blipDisplay, char* scriptName) 0x583920
Int32 CRadar::SetShortRangeCoordBlip(eBlipType type, CVector posn, UInt32 arg2, eBlipDisplay blipDisplay, char* scriptName)
{
	return ((Int32 (__cdecl *)(eBlipType, CVector, UInt32, eBlipDisplay, char*))0x583920)(type, posn, arg2, blipDisplay, scriptName);
}

// Converted from cdecl Int32 CRadar::SetEntityBlip(eBlipType type,Int32 entityHandle,uint,eBlipDisplay blipDisplay) 0x5839A0
Int32 CRadar::SetEntityBlip(eBlipType type, Int32 entityHandle, UInt32 arg2, eBlipDisplay blipDisplay)
{
	return ((Int32 (__cdecl *)(eBlipType, Int32, UInt32, eBlipDisplay))0x5839A0)(type, entityHandle, arg2, blipDisplay);
}

// Converted from cdecl void CRadar::ChangeBlipColour(Int32 blipIndex,uint color) 0x583AB0
void CRadar::ChangeBlipColour(Int32 blipIndex, UInt32 color)
{
	((void (__cdecl *)(Int32, UInt32))0x583AB0)(blipIndex, color);
}

// Converted from cdecl Bool8 CRadar::HasThisBlipBeenRevealed(Int32 blipArrId) 0x583AF0
Bool8 CRadar::HasThisBlipBeenRevealed(Int32 blipArrId)
{
	return ((Bool8 (__cdecl *)(Int32))0x583AF0)(blipArrId);
}

// Converted from cdecl Bool8 CRadar::DisplayThisBlip(Int32 spriteId,Int8 priority) 0x583B40
Bool8 CRadar::DisplayThisBlip(Int32 spriteId, Int8 priority)
{
	return ((Bool8 (__cdecl *)(Int32, signed))0x583B40)(spriteId, priority);
}

// Converted from cdecl void CRadar::ChangeBlipBrightness(Int32 blipIndex,Int32 brightness) 0x583C70
void CRadar::ChangeBlipBrightness(Int32 blipIndex, Int32 brightness)
{
	((void (__cdecl *)(Int32, Int32))0x583C70)(blipIndex, brightness);
}

// Converted from cdecl void CRadar::ChangeBlipScale(Int32 blipIndex,Int32 size) 0x583CC0
void CRadar::ChangeBlipScale(Int32 blipIndex, Int32 size)
{
	((void (__cdecl *)(Int32, Int32))0x583CC0)(blipIndex, size);
}

// Converted from cdecl void CRadar::ChangeBlipDisplay(Int32 blipIndex,eBlipDisplay blipDisplay) 0x583D20
void CRadar::ChangeBlipDisplay(Int32 blipIndex, eBlipDisplay blipDisplay)
{
	((void (__cdecl *)(Int32, eBlipDisplay))0x583D20)(blipIndex, blipDisplay);
}

// Converted from cdecl void CRadar::SetBlipSprite(Int32 blipIndex,Int32 spriteId) 0x583D70
void CRadar::SetBlipSprite(Int32 blipIndex, Int32 spriteId)
{
	((void (__cdecl *)(Int32, Int32))0x583D70)(blipIndex, spriteId);
}

// Converted from cdecl void CRadar::SetBlipAlwaysDisplayInZoom(Int32 blipIndex,uchar display) 0x583DB0
void CRadar::SetBlipAlwaysDisplayInZoom(Int32 blipIndex, Bool8 display)
{
	((void (__cdecl *)(Int32, UInt8))0x583DB0)(blipIndex, display);
}

// Converted from cdecl void CRadar::SetBlipFade(Int32 blipIndex,uchar fade) 0x583E00
void CRadar::SetBlipFade(Int32 blipIndex, Bool8 fade)
{
	((void (__cdecl *)(Int32, UInt8))0x583E00)(blipIndex, fade);
}

// Converted from cdecl void CRadar::SetCoordBlipAppearance(Int32 blipIndex,uchar appearance) 0x583E50
void CRadar::SetCoordBlipAppearance(Int32 blipIndex, UInt8 appearance)
{
	((void (__cdecl *)(Int32, UInt8))0x583E50)(blipIndex, appearance);
}

// Converted from cdecl void CRadar::SetBlipFriendly(Int32 blipIndex,uchar friendly) 0x583EB0
void CRadar::SetBlipFriendly(Int32 blipIndex, Bool8 friendly)
{
	((void (__cdecl *)(Int32, UInt8))0x583EB0)(blipIndex, friendly);
}

// Converted from cdecl void CRadar::SetBlipEntryExit(Int32 blipIndex,CEntryExit *enex) 0x583F00
void CRadar::SetBlipEntryExit(Int32 blipIndex, CEntryExit* enex)
{
	((void (__cdecl *)(Int32, CEntryExit*))0x583F00)(blipIndex, enex);
}

// Converted from cdecl void CRadar::ShowRadarTrace(float x,float y,uint size,uchar red,uchar green,uchar blue,uchar alpha) 0x583F40
void CRadar::ShowRadarTrace(float x, float y, UInt32 size, UInt8 red, UInt8 green, UInt8 blue, UInt8 alpha)
{
	((void (__cdecl *)(float, float, UInt32, UInt8, UInt8, UInt8, UInt8))0x583F40)(x, y, size, red, green, blue, alpha);
}

// Converted from cdecl void CRadar::ShowRadarTraceWithHeight(float x,float y,uint size,uchar red,uchar green,uchar blue,uchar alpha,uchar type) 0x584070
void CRadar::ShowRadarTraceWithHeight(float x, float y, UInt32 size, UInt8 red, UInt8 green, UInt8 blue, UInt8 alpha, UInt8 type)
{
	((void (__cdecl *)(float, float, UInt32, UInt8, UInt8, UInt8, UInt8, UInt8))0x584070)(x, y, size, red, green, blue, alpha, type);
}

// Converted from cdecl void CRadar::ShowRadarMarker(CVector posn,uint color,float radius) 0x584480
void CRadar::ShowRadarMarker(CVector posn, UInt32 color, float radius)
{
	((void (__cdecl *)(CVector, UInt32, float))0x584480)(posn, color, radius);
}

// Converted from cdecl uint CRadar::GetRadarTraceColour(uint color,uchar bright, uchar friendly) 0x584770
UInt32 CRadar::GetRadarTraceColour(UInt32 color, Bool8 bright, Bool8 friendly)
{
	return ((UInt32 (__cdecl *)(UInt32, UInt8, UInt8))0x584770)(color, bright, friendly);
}

// Converted from cdecl void CRadar::DrawRotatingRadarSprite(CSprite2d *sprite,float x,float y,float angle,uint width, uint height, CRGBA const&color) 0x584850
void CRadar::DrawRotatingRadarSprite(CSprite2d* sprite, float x, float y, float angle, UInt32 width, UInt32 height, CRGBA color)
{
	((void (__cdecl *)(CSprite2d*, float, float, float, UInt32, UInt32, CRGBA))0x584850)(sprite, x, y, angle, width, height, color);
}

// Converted from cdecl void CRadar::DrawYouAreHereSprite(float x,float y) 0x584960
void CRadar::DrawYouAreHereSprite(float x, float y)
{
	((void (__cdecl *)(float, float))0x584960)(x, y);
}

// Converted from cdecl void CRadar::SetupRadarRect(Int32 x,Int32 y) 0x584A80
void CRadar::SetupRadarRect(Int32 x, Int32 y)
{
	((void (__cdecl *)(Int32, Int32))0x584A80)(x, y);
}

// Converted from cdecl Bool8 ClipRadarTileCoords(Int32 &x,Int32 &y) 0x584B00
Bool8 ClipRadarTileCoords(Int32& x, Int32& y)
{
	return ((Bool8 (__cdecl *)(Int32&, Int32&))0x584B00)(x, y);
}

// Converted from cdecl void CRadar::RequestMapSection(Int32 x,Int32 y) 0x584B50
void CRadar::RequestMapSection(Int32 x, Int32 y)
{
	((void (__cdecl *)(Int32, Int32))0x584B50)(x, y);
}

// Converted from cdecl void CRadar::RemoveMapSection(Int32 x,Int32 y) 0x584BB0
void CRadar::RemoveMapSection(Int32 x, Int32 y)
{
	((void (__cdecl *)(Int32, Int32))0x584BB0)(x, y);
}

// Converted from cdecl void CRadar::RemoveRadarSections(void) 0x584BF0
void CRadar::RemoveRadarSections()
{
	((void (__cdecl *)())0x584BF0)();
}

// Converted from cdecl void CRadar::StreamRadarSections(Int32 x,Int32 y) 0x584C50
void CRadar::StreamRadarSections(Int32 x, Int32 y)
{
	((void (__cdecl *)(Int32, Int32))0x584C50)(x, y);
}

// Converted from cdecl Bool8 IsPointInsideRadar(CVector2D const&point) 0x584D40
Bool8 IsPointInsideRadar(CVector2D const& point)
{
	return ((Bool8 (__cdecl *)(CVector2D const&))0x584D40)(point);
}

// Converted from cdecl void GetTextureCorners(Int32 x,Int32 y,CVector2D *corners) 0x584D90
void GetTextureCorners(Int32 x, Int32 y, CVector2D* corners)
{
	((void (__cdecl *)(Int32, Int32, CVector2D*))0x584D90)(x, y, corners);
}

// Converted from cdecl Int32 LineRadarBoxCollision(CVector2D &result,CVector2D const&lineStart,CVector2D const&lineEnd) 0x584E00
Int32 LineRadarBoxCollision(CVector2D& result, CVector2D const& lineStart, CVector2D const& lineEnd)
{
	return ((Int32 (__cdecl *)(CVector2D&, CVector2D const&, CVector2D const&))0x584E00)(result, lineStart, lineEnd);
}

// Converted from cdecl Int32 CRadar::ClipRadarPoly(CVector2D *out,CVector2D const*in) 0x585040
Int32 CRadar::ClipRadarPoly(CVector2D* out, CVector2D const* in)
{
	return ((Int32 (__cdecl *)(CVector2D*, CVector2D const*))0x585040)(out, in);
}

// Converted from cdecl void CRadar::DrawAreaOnRadar(CRect const&rect,CRGBA const&color,Bool8 inMenu) 0x5853D0
void CRadar::DrawAreaOnRadar(CRect const& rect, CRGBA const& color, Bool8 inMenu)
{
	((void (__cdecl *)(CRect const&, CRGBA const&, Bool8))0x5853D0)(rect, color, inMenu);
}

// Converted from cdecl void CRadar::DrawRadarMask(void) 0x585700
void CRadar::DrawRadarMask()
{
	((void (__cdecl *)())0x585700)();
}

// Converted from cdecl void CRadar::StreamRadarSections(CVector const&worldPosn) 0x5858D0
void CRadar::StreamRadarSections(CVector const& worldPosn)
{
	((void (__cdecl *)(CVector const&))0x5858D0)(worldPosn);
}

// Converted from cdecl void CRadar::Shutdown(void) 0x585940
void CRadar::Shutdown()
{
	((void (__cdecl *)())0x585940)();
}

// Converted from cdecl void CRadar::InitFrontEndMap(void) 0x585960
void CRadar::InitFrontEndMap()
{
	((void (__cdecl *)())0x585960)();
}

// Converted from cdecl void CRadar::AddBlipToLegendList(uchar,Int32 blipArrId) 0x5859F0
void CRadar::AddBlipToLegendList(UInt8 arg0, Int32 blipArrId)
{
	((void (__cdecl *)(UInt8, Int32))0x5859F0)(arg0, blipArrId);
}

// Converted from cdecl void CRadar::SetMapCentreToPlayerCoords(void) 0x585B20
void CRadar::SetMapCentreToPlayerCoords()
{
	((void (__cdecl *)())0x585B20)();
}

// Converted from cdecl void CRadar::Draw3dMarkers(void) 0x585BF0
void CRadar::Draw3dMarkers()
{
	((void (__cdecl *)())0x585BF0)();
}

// Converted from cdecl void CRadar::SetRadarMarkerState(Int32,uchar) 0x585FE0
void CRadar::SetRadarMarkerState(Int32 arg0, UInt8 arg1)
{
	((void (__cdecl *)(Int32, UInt8))0x585FE0)(arg0, arg1);
}

// Converted from cdecl void CRadar::DrawRadarSprite(ushort spriteId,float x,float y,uchar alpha) 0x585FF0
void CRadar::DrawRadarSprite(UInt16 spriteId, float x, float y, UInt8 alpha)
{
	((void (__cdecl *)(UInt16, float, float, UInt8))0x585FF0)(spriteId, x, y, alpha);
}

// Converted from cdecl void CRadar::DrawRadarSection(Int32 x,Int32 y) 0x586110
void CRadar::DrawRadarSection(Int32 x, Int32 y)
{
	((void (__cdecl *)(Int32, Int32))0x586110)(x, y);
}

// Converted from cdecl void CRadar::DrawRadarSectionMap(Int32 x,Int32 y,CRect rect) 0x586520
void CRadar::DrawRadarSectionMap(Int32 x, Int32 y, CRect rect)
{
	((void (__cdecl *)(Int32, Int32, CRect))0x586520)(x, y, rect);
}

// Converted from cdecl void CRadar::DrawRadarGangOverlay(Bool8 inMenu) 0x586650
void CRadar::DrawRadarGangOverlay(Bool8 inMenu)
{
	((void (__cdecl *)(Bool8))0x586650)(inMenu);
}

// Converted from cdecl void CRadar::DrawRadarMap(void) 0x586880
void CRadar::DrawRadarMap()
{
	((void (__cdecl *)())0x586880)();
}

// Converted from cdecl void CRadar::DrawMap(void) 0x586B00
void CRadar::DrawMap()
{
	((void (__cdecl *)())0x586B00)();
}

// Converted from cdecl void CRadar::DrawCoordBlip(Int32 blipArrId,uchar isSprite) 0x586D60
void CRadar::DrawCoordBlip(Int32 blipArrId, UInt8 isSprite)
{
	((void (__cdecl *)(Int32, UInt8))0x586D60)(blipArrId, isSprite);
}

// Converted from cdecl void CRadar::DrawEntityBlip(Int32 blipArrId,uchar) 0x587000
void CRadar::DrawEntityBlip(Int32 blipArrId, UInt8 arg1)
{
	((void (__cdecl *)(Int32, UInt8))0x587000)(blipArrId, arg1);
}

// Converted from cdecl void CRadar::ClearActualBlip(Int32 blipArrId) 0x587C10
void CRadar::ClearActualBlip(Int32 blipArrId)
{
	((void (__cdecl *)(Int32))0x587C10)(blipArrId);
}

// Converted from cdecl void CRadar::ClearBlipForEntity(eBlipType blipType,Int32 entityHandle) 0x587C60
void CRadar::ClearBlipForEntity(eBlipType blipType, Int32 entityHandle)
{
	((void (__cdecl *)(eBlipType, Int32))0x587C60)(blipType, entityHandle);
}

// Converted from cdecl void CRadar::ClearBlip(Int32 blipIndex) 0x587CE0
void CRadar::ClearBlip(Int32 blipIndex)
{
	((void (__cdecl *)(Int32))0x587CE0)(blipIndex);
}

// Converted from cdecl void CRadar::SetupAirstripBlips(void) 0x587D20
void CRadar::SetupAirstripBlips()
{
	((void (__cdecl *)())0x587D20)();
}

// Converted from cdecl void CRadar::Initialise(void) 0x587FB0
void CRadar::Initialise()
{
	((void (__cdecl *)())0x587FB0)();
}

// Converted from cdecl void CRadar::DrawBlips(void) 0x588050
void CRadar::DrawBlips()
{
	((void (__cdecl *)())0x588050)();
}

void CRadar::Load()
{
    ((void(__cdecl *)())0x5D53C0)();
}

void CRadar::Save()
{
    ((void(__cdecl *)())0x5D5860)();
}
