/*
    Plugin-SDK (Grand Theft Auto 3) source file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#include "CMenuManager.h"

CMenuManager &FrontEndMenuManager = *(CMenuManager*)0x8F59D8;
Int32 &CMenuManager::OS_Language = *(Int32*)0x5F2F78;
Bool8 &CMenuManager::m_PrefsUseVibration = *(Bool8*)0x95CD92;
Bool8 &CMenuManager::m_DisplayControllerOnFoot = *(Bool8*)0x95CD8D;
Bool8 &CMenuManager::m_PrefsVsync = *(Bool8*)0x5F2E58;
Bool8 &CMenuManager::m_PrefsVsyncDisp = *(Bool8*)0x5F2E5C;
Bool8 &CMenuManager::m_PrefsFrameLimiter = *(Bool8*)0x5F2E60;
Bool8 &CMenuManager::m_PrefsShowSubtitles = *(Bool8*)0x5F2E54;
char &CMenuManager::m_PrefsSpeakers = *(char*)0x95CD7E;
char &CMenuManager::m_ControlMethod = *(char*)0x8F5F7C;
Bool8 &CMenuManager::m_PrefsDMA = *(Bool8*)0x5F2F74;
char &CMenuManager::m_PrefsLanguage = *(char*)0x941238;
Bool8 &CMenuManager::m_PrefsAllowNastyGame = *(Bool8*)0x5F2E64;
Bool8 &CMenuManager::m_bStartUpFrontEndRequested = *(Bool8*)0x95CCF4;
Bool8 &CMenuManager::m_bShutDownFrontEndRequested = *(Bool8*)0x95CD6A;
Bool8&CMenuManager::m_PrefsUseWideScreen = *(Bool8*)0x95CD23;
char &CMenuManager::m_PrefsRadioStation = *(char*)0x95CDA4;
Bool8&CMenuManager::m_bDisableMouseSteering = *(Bool8*)0x60252C;
Int32 &CMenuManager::m_PrefsBrightness = *(Int32*)0x5F2E50;
float &CMenuManager::m_PrefsLOD = *(float*)0x8F42C4;
Bool8&CMenuManager::m_bFrontEnd_ReloadObrTxtGxt = *(Bool8*)0x628CFC;
Int32 &CMenuManager::m_PrefsMusicVolume = *(Int32*)0x5F2E4C;
Int32 &CMenuManager::m_PrefsSfxVolume = *(Int32*)0x5F2E48;
char *CMenuManager::m_PrefsSkinFile = (char*)0x5F2E74;
Int32 &CMenuManager::m_KeyPressedCode = *(Int32*)0x5F2E70;
CMenuScreen* aScreens = (CMenuScreen*)0x611930;

void CMenuManager::BuildStatLine(char *text, float *stat, Bool8 aFloat, float* stat2) {
	plugin::CallMethod<0x483870, CMenuManager *, char *, float *, Bool8, float*>(this, text, stat, aFloat, stat2);
}

void CMenuManager::CentreMousePointer() {
	plugin::Call<0x48ACE0>();
}

Int32 CMenuManager::CheckCodesForControls(Int32 type) {
	return plugin::CallMethodAndReturn<Int32, 0x483870, CMenuManager *, Int32>(this, type);
}

Bool8 CMenuManager::CheckHover(Int32 x1, Int32 x2, Int32 y1, Int32 y2) {
	return plugin::CallMethodAndReturn<Bool8, 0x48ACA0, CMenuManager *, Int32, Int32, Int32, Int32>(this, x1, x2, y1, y2);
}

void CMenuManager::CheckSliderMovement(Int32 direction) {
	plugin::CallMethod<0x48B210, CMenuManager *, Int32>(this, direction);
}

Int32 CMenuManager::CostructStatLine(Int32 line) {
	return plugin::CallMethodAndReturn<Int32, 0x482800, CMenuManager *, Int32>(this, line);
}

void CMenuManager::DisplayHelperText() {
	plugin::CallMethod<0x48B490, CMenuManager *>(this);
}

float CMenuManager::DisplaySlider(float, float, float, float, float, float) {
	return plugin::CallMethodAndReturn<float, 0x00, CMenuManager *>(this);
}

void CMenuManager::DoSettingsBeforeStartingAGame() {
	plugin::CallMethod<0x48AB40, CMenuManager *>(this);
}

void CMenuManager::Draw() {
	plugin::CallMethod<0x47AE00, CMenuManager *>(this);
}

void CMenuManager::DrawControllerBound(Int32 arg0, Int32 arg1, Int32 arg2, char arg3) {
	plugin::CallMethod<0x489710, CMenuManager *, Int32, Int32, Int32, char>(this, arg0, arg1, arg2, arg3);
}

void CMenuManager::DrawControllerScreenExtraText(Int32 arg0, Int32 arg1, Int32 arg2) {
	plugin::CallMethod<0x4892F0, CMenuManager *, Int32, Int32, Int32>(this, arg0, arg1, arg2);
}

void CMenuManager::DrawControllerSetupScreen() {
	plugin::CallMethod<0x481210, CMenuManager *>(this);
}

void CMenuManager::DrawFrontEnd() {
	plugin::CallMethod<0x47A540, CMenuManager *>(this);
}

void CMenuManager::DrawFrontEndNormal() {
	plugin::CallMethod<0x47A5B0, CMenuManager *>(this);
}

void CMenuManager::DrawPlayerSetupScreen() {
	plugin::CallMethod<0x47F2B0, CMenuManager *>(this);
}

Int32 CMenuManager::FadeIn(Int32 alpha) {
	return plugin::CallMethodAndReturn<Int32, 0x48AC60, CMenuManager *, Int32>(this, alpha);
}

void CMenuManager::FilterOutColorMarkersFromString(char s, CRGBA &color) {
	plugin::CallMethod<0x4889C0, CMenuManager *, char, CRGBA &>(this, s, color);
}

Int32 CMenuManager::GetStartOptionsCntrlConfigScreens() {
	return plugin::CallMethodAndReturn<Int32, 0x489270, CMenuManager *>(this);
}

void CMenuManager::InitialiseChangedLanguageSettings() {
	plugin::Call<0x47A4D0>();
}

void CMenuManager::LoadAllTextures() {
	plugin::CallMethod<0x47A230, CMenuManager *>(this);
}

void CMenuManager::LoadSettings() {
	plugin::CallMethod<0x488EE0, CMenuManager *>(this);
}

void CMenuManager::MessageScreen(char *message) {
	plugin::Call<0x48B7E0, char *>(message);
}

void CMenuManager::PickNewPlayerColour() {
	plugin::Call<0x488C40>();
}

void CMenuManager::PrintBriefs() {
	plugin::CallMethod<0x484D60, CMenuManager *>(this);
}

void CMenuManager::PrintErrorMessage() {
	plugin::Call<0x484F70>();
}

void CMenuManager::PrintStats() {
	plugin::CallMethod<0x482100, CMenuManager *>(this);
}

void CMenuManager::Process() {
	plugin::CallMethod<0x485100, CMenuManager *>(this);
}

void CMenuManager::ProcessButtonPresses() {
	plugin::CallMethod<0x4856F0, CMenuManager *>(this);
}

void CMenuManager::ProcessOnOffMenuOptions() {
	plugin::CallMethod<0x48AE60, CMenuManager *>(this);
}

void CMenuManager::RequestFrontEndShutDown() {
	plugin::Call<0x488750>();
}

void CMenuManager::RequestFrontEndStartUp() {
	plugin::Call<0x488770>();
}

void CMenuManager::ResetHelperText() {
	plugin::CallMethod<0x48B470, CMenuManager *>(this);
}

void CMenuManager::SaveLoadFileError_SetUpErrorScreen() {
	plugin::CallMethod<0x488930, CMenuManager *>(this);
}

void CMenuManager::SaveSettings() {
	plugin::CallMethod<0x488CC0, CMenuManager *>(this);
}

void CMenuManager::SetHelperText(Int32 text) {
	plugin::CallMethod<0x48B450, CMenuManager *, Int32>(this, text);
}

void CMenuManager::ShutdownJustMenu() {
	plugin::CallMethod<0x488920, CMenuManager *>(this);
}

float CMenuManager::StretchX(float x) {
	return plugin::CallMethodAndReturn<float, 0x48ABE0, CMenuManager *, float>(this, x);
}

float CMenuManager::StretchY(float y) {
	return plugin::CallMethodAndReturn<float, 0x48AC20, CMenuManager *, float>(this, y);
}

void CMenuManager::SwitchMenuOnAndOff() {
	plugin::CallMethod<0x488790, CMenuManager *>(this);
}

void CMenuManager::UnloadTextures() {
	plugin::CallMethod<0x47A440, CMenuManager *>(this);
}

void CMenuManager::WaitForUserCD() {
	plugin::CallMethod<0x48ADD0, CMenuManager *>(this);
}
