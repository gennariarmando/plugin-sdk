/*
    Plugin-SDK (Grand Theft Auto San Andreas) source file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#include "CHud.h"

char (*CHud::m_BigMessage)[128] = (char (*)[128])0xBAACC0;
Bool8 &CHud::bScriptDontDisplayAreaName = *(Bool8 *)0xBAA3F8;
Bool8 &CHud::bScriptDontDisplayVehicleName = *(Bool8 *)0xBAA3F9;
Bool8 &CHud::bScriptForceDisplayWithCounters = *(Bool8 *)0xBAA3FA;
Bool8 &CHud::bScriptDontDisplayRadar = *(Bool8 *)0xBAA3FB;
Int32 &CHud::m_LastBreathTime = *(Int32 *)0xBAA3FC;
Bool8 &CHud::bDrawClock = *(Bool8 *)0xBAA400;
Int32 &CHud::m_WeaponState = *(Int32 *)0xBAA404;
Int32 &CHud::m_WeaponFadeTimer = *(Int32 *)0xBAA408;
Int32 &CHud::m_WeaponTimer = *(Int32 *)0xBAA40C;
Int32 &CHud::m_LastWeapon = *(Int32 *)0xBAA410;
Int32 &CHud::m_WantedState = *(Int32 *)0xBAA414;
Int32 &CHud::m_WantedFadeTimer = *(Int32 *)0xBAA418;
Int32 &CHud::m_WantedTimer = *(Int32 *)0xBAA41C;
Int32 &CHud::m_LastWanted = *(Int32 *)0xBAA420;
Int32 &CHud::m_DisplayScoreState = *(Int32 *)0xBAA424;
Int32 &CHud::m_DisplayScoreFadeTimer = *(Int32 *)0xBAA428;
Int32 &CHud::m_DisplayScoreTimer = *(Int32 *)0xBAA42C;
Int32 &CHud::m_LastDisplayScore = *(Int32 *)0xBAA430;
Int32 &CHud::m_EnergyLostState = *(Int32 *)0xBAA434;
Int32 &CHud::m_EnergyLostFadeTimer = *(Int32 *)0xBAA438;
Int32 &CHud::m_EnergyLostTimer = *(Int32 *)0xBAA43C;
Int32 &CHud::m_LastTimeEnergyLost = *(Int32 *)0xBAA440;
char *&CHud::m_pVehicleNameToPrint = *(char **)0xBAA444;
Int32 &CHud::m_VehicleState = *(Int32 *)0xBAA448;
Int32 &CHud::m_VehicleFadeTimer = *(Int32 *)0xBAA44C;
Int32 &CHud::m_VehicleNameTimer = *(Int32 *)0xBAA450;
char *&CHud::m_pLastVehicleName = *(char **)0xBAA454;
char *&CHud::m_pVehicleName = *(char **)0xBAA458;
Bool8 &CHud::m_Wants_To_Draw_3dMarkers = *(Bool8 *)0xBAA45C;
Bool8 &CHud::m_Wants_To_Draw_Hud = *(Bool8 *)0xBAA45D;
float &CHud::m_fHelpMessageTime = *(float *)0xBAA460;
float &CHud::m_fHelpMessageBoxWidth = *(float *)0x8D0934;
Bool8 &CHud::m_bHelpMessagePermanent = *(Bool8 *)0xBAA464;
float &CHud::m_fHelpMessageStatUpdateValue = *(float *)0xBAA468;
UInt16 &CHud::m_nHelpMessageMaxStatValue = *(UInt16 *)0xBAA46C;
UInt16 &CHud::m_nHelpMessageStatId = *(UInt16 *)0xBAA470;
Bool8 &CHud::m_bHelpMessageSound = *(Bool8 *)0xBAA472;
Int32 &CHud::m_HelpMessageState = *(Int32 *)0xBAA474;
Int32 &CHud::m_HelpMessageTimer = *(Int32 *)0xBAA478;
Int32 &CHud::m_HelpMessageQuick = *(Int32 *)0xBAA47C;
char *CHud::m_HelpMessageToPrint = (char *)0xBAA480;
char *CHud::m_LastHelpMessage = (char *)0xBAA610;
char *CHud::m_HelpMessage = (char *)0xBAA7A0;
Int32 &CHud::m_ZoneState = *(Int32 *)0xBAA930;
Int32 &CHud::m_ZoneFadeTimer = *(Int32 *)0xBAA934;
Int32 &CHud::m_ZoneNameTimer = *(Int32 *)0xBAA938;
char *CHud::m_Message = (char *)0xBAB040;
char *&CHud::m_ZoneToPrint = *(char **)0xBAB1D0;
char *&CHud::m_pLastZoneName = *(char **)0xBAB1D4;
char *&CHud::m_pZoneName = *(char **)0xBAB1D8;
Int16 &CHud::m_ItemToFlash = *(Int16 *)0xBAB1DC;
Bool8 &CHud::bDrawingVitalStats = *(Bool8 *)0xBAB1DE;
CSprite2d *CHud::Sprites = (CSprite2d *)0xBAB1FC;
Int16 &TimerMainCounterHideState = *(Int16 *)0xBAA388;
Bool8 &TimerMainCounterWasDisplayed = *(Bool8 *)0xBAA38A;
UInt16 *TimerCounterHideState = (UInt16 *)0xBAA38C;
Bool8 *TimerCounterWasDisplayed = (Bool8 *)0xBAA394;
Int32 &OddJob2OffTimer = *(Int32 *)0xBAA398;
float &OddJob2XOffset = *(float *)0xBAA39C;
Int32 &OddJob2Timer = *(Int32 *)0xBAA3A0;
float *BigMessageAlpha = (float *)0xBAA3A4;
float *BigMessageInUse = (float *)0xBAA3C0;
float *BigMessageX = (float *)0xBAA3DC;
char *LastBigMessage = (char *)0xBAABC0;
UInt16 &OddJob2On = *(UInt16 *)0xBAB1E0;
float &PagerXOffset = *(float *)0x8D0938;

// Converted from cdecl void CHud::Draw(void) 0x58FAE0
void CHud::Draw() {
    plugin::Call<0x58FAE0>();
}

// Converted from cdecl void CHud::DrawAfterFade(void) 0x58D490
void CHud::DrawAfterFade() {
    plugin::Call<0x58D490>();
}

// Converted from cdecl void CHud::DrawAreaName(void) 0x58AA50
void CHud::DrawAreaName() {
    plugin::Call<0x58AA50>();
}

// Converted from cdecl void CHud::DrawBustedWastedMessage(void) 0x58CA50
void CHud::DrawBustedWastedMessage() {
    plugin::Call<0x58CA50>();
}

// Converted from cdecl void CHud::DrawCrossHairs(void) 0x58E020
void CHud::DrawCrossHairs() {
    plugin::Call<0x58E020>();
}

// Converted from cdecl float CHud::DrawFadeState(DRAW_FADE_STATE fadeState,Int32) 0x58D580
float CHud::DrawFadeState(DRAW_FADE_STATE fadeState, Int32 arg1) {
    return plugin::CallAndReturn<float, 0x58D580, DRAW_FADE_STATE, Int32>(fadeState, arg1);
}

// Converted from cdecl void CHud::DrawHelpText(void) 0x58B6E0
void CHud::DrawHelpText() {
    plugin::Call<0x58B6E0>();
}

// Converted from cdecl void CHud::DrawMissionTimers(void) 0x58B180
void CHud::DrawMissionTimers() {
    plugin::Call<0x58B180>();
}

// Converted from cdecl void CHud::DrawMissionTitle(void) 0x58D240
void CHud::DrawMissionTitle() {
    plugin::Call<0x58D240>();
}

// Converted from cdecl void CHud::DrawOddJobMessage(uchar priority) 0x58CC80
void CHud::DrawOddJobMessage(UInt8 priority) {
    plugin::Call<0x58CC80, UInt8>(priority);
}

// Converted from cdecl void CHud::DrawRadar(void) 0x58A330
void CHud::DrawRadar() {
    plugin::Call<0x58A330>();
}

// Converted from cdecl void CHud::DrawScriptText(uchar priority) 0x58C080
void CHud::DrawScriptText(UInt8 priority) {
    plugin::Call<0x58C080, UInt8>(priority);
}

// Converted from cdecl void CHud::DrawSubtitles(void) 0x58C250
void CHud::DrawSubtitles() {
    plugin::Call<0x58C250>();
}

// Converted from cdecl void CHud::DrawSuccessFailedMessage(void) 0x58C6A0
void CHud::DrawSuccessFailedMessage() {
    plugin::Call<0x58C6A0>();
}

// Converted from cdecl void CHud::DrawVehicleName(void) 0x58AEA0
void CHud::DrawVehicleName() {
    plugin::Call<0x58AEA0>();
}

// Converted from cdecl void CHud::DrawVitalStats(void) 0x589650
void CHud::DrawVitalStats() {
    plugin::Call<0x589650>();
}

// Converted from cdecl void CHud::GetRidOfAllHudMessages(uchar) 0x588A50
void CHud::GetRidOfAllHudMessages(UInt8 arg0) {
    plugin::Call<0x588A50, UInt8>(arg0);
}

// Converted from cdecl float CHud::GetYPosBasedOnHealth(uchar playerId,float pos,signed char offset) 0x588B60
float CHud::GetYPosBasedOnHealth(UInt8 playerId, float pos, Int8 offset) {
    return plugin::CallAndReturn<float, 0x588B60, UInt8, float, Int8>(playerId, pos, offset);
}

Bool8 CHud::HelpMessageDisplayed() {
    return plugin::CallAndReturn<Bool8, 0x588B50>();
}

// Converted from cdecl void CHud::Initialise(void) 0x5BA850
void CHud::Initialise() {
    plugin::Call<0x5BA850>();
}

// Converted from cdecl void CHud::ReInitialise(void) 0x588880
void CHud::ReInitialise() {
    plugin::Call<0x588880>();
}

// Converted from cdecl void CHud::ResetWastedText(void) 0x589070
void CHud::ResetWastedText() {
    plugin::Call<0x589070>();
}

// Converted from cdecl void CHud::SetBigMessage(char *text,ushort style) 0x588FC0
void CHud::SetBigMessage(char* text, UInt16 style) {
    plugin::Call<0x588FC0, char*, UInt16>(text, style);
}

// Converted from cdecl void CHud::SetHelpMessage(char const*text,Bool8 quickMessage,Bool8 permanent,Bool8 addToBrief) 0x588BE0
void CHud::SetHelpMessage(const char* text, Bool8 quickMessage, Bool8 permanent, Bool8 addToBrief) {
    plugin::Call<0x588BE0, const char*, Bool8, Bool8, Bool8>(text, quickMessage, permanent, addToBrief);
}

// Converted from cdecl void CHud::SetHelpMessageStatUpdate(uchar state,ushort statId,float diff,float max) 0x588D40
void CHud::SetHelpMessageStatUpdate(UInt8 state, UInt16 statId, float diff, float max) {
    plugin::Call<0x588D40, UInt8, UInt16, float, float>(state, statId, diff, max);
}

void CHud::SetHelpMessageWithNumber(const char* text, Int32 number, Bool8 quickMessage, Bool8 permanent) {
    plugin::Call<0x588E30, const char*, Int32, Bool8, Bool8>(text, number, quickMessage, permanent);
}

// Converted from cdecl void CHud::SetMessage(char *text) 0x588F60
void CHud::SetMessage(char* text) {
    plugin::Call<0x588F60, char*>(text);
}

// Converted from cdecl void CHud::SetVehicleName(char *name) 0x588F50
void CHud::SetVehicleName(char* name) {
    plugin::Call<0x588F50, char*>(name);
}

// Converted from cdecl void CHud::SetZoneName(char *name,uchar displayState) 0x588BB0
void CHud::SetZoneName(char* name, UInt8 displayState) {
    plugin::Call<0x588BB0, char*, UInt8>(name, displayState);
}

// Converted from cdecl void CHud::Shutdown(void) 0x588850
void CHud::Shutdown() {
    plugin::Call<0x588850>();
}

// Converted from cdecl void CHud::DrawAmmo(CPed *ped, Int32 x, Int32 y, float alpha) 0x5893B0
void CHud::DrawAmmo(CPed* ped, Int32 x, Int32 y, float alpha) {
    plugin::Call<0x5893B0, CPed*, Int32, Int32, float>(ped, x, y, alpha);
}

// Converted from cdecl void CHud::DrawPlayerInfo(void) 0x58EAF0
void CHud::DrawPlayerInfo() {
    plugin::Call<0x58EAF0>();
}

// Converted from cdecl void CHud::DrawTripSkip(void) 0x58A160
void CHud::DrawTripSkip() {
    plugin::Call<0x58A160>();
}

// Converted from cdecl void CHud::DrawWanted(void) 0x58D9A0
void CHud::DrawWanted() {
    plugin::Call<0x58D9A0>();
}

// Converted from cdecl void CHud::DrawWeaponIcon(CPed *ped, Int32 x, Int32 y, float alpha) 0x58D7D0
void CHud::DrawWeaponIcon(CPed* ped, Int32 x, Int32 y, float alpha) {
    plugin::Call<0x58D7D0, CPed*, Int32, Int32, float>(ped, x, y, alpha);
}

// Converted from cdecl void CHud::RenderArmorBar(Int32 playerId, Int32 x, Int32 y) 0x5890A0
void CHud::RenderArmorBar(Int32 playerId, Int32 x, Int32 y) {
    plugin::Call<0x5890A0, Int32, Int32, Int32>(playerId, x, y);
}

// Converted from cdecl void CHud::RenderBreathBar(Int32 playerId, Int32 x, Int32 y) 0x589190
void CHud::RenderBreathBar(Int32 playerId, Int32 x, Int32 y) {
    plugin::Call<0x589190, Int32, Int32, Int32>(playerId, x, y);
}

// Converted from cdecl void CHud::RenderHealthBar(Int32 playerId, Int32 x, Int32 y) 0x589270
void CHud::RenderHealthBar(Int32 playerId, Int32 x, Int32 y) {
    plugin::Call<0x589270, Int32, Int32, Int32>(playerId, x, y);
}