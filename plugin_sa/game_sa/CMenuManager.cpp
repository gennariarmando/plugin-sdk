/*
    Plugin-SDK (Grand Theft Auto San Andreas) source file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/

#pragma warning(disable : 26495)
#include "CMenuManager.h"

CMenuManager &FrontEndMenuManager = *(CMenuManager *)0xBA6748;

Bool8& CMenuManager::bInvertMouseX = *(Bool8*)0xBA6744;
Bool8& CMenuManager::bInvertMouseY = *(Bool8*)0xBA6745;
Int32& CMenuManager::nLastMenuPage = *(Int32*)0x8CDFF0;

char** frontend1TexNames = (char**)0x8CDF28;
char** frontend2TexNames = (char**)0x8CDF90;
char** frontend3TexNames = (char**)0x8CDFD0;
char** frontend4TexNames = (char**)0x8CDFE0;

Bool8& bBriefHistoryAllowedToUpdate = *(Bool8*)0x8CDFF9;

CMenuScreen* aScreens = (CMenuScreen*)0x8CE008;

CMenuManager::CMenuManager() {
    plugin::CallMethod<0x574350, CMenuManager*>(this);
}

CMenuManager::~CMenuManager() {
    plugin::CallMethod<0x579440, CMenuManager*>(this);
}

void CMenuManager::AdditionalOptionInput(UInt8* upPressed, UInt8* downPressed) {
    plugin::CallMethod<0x5773D0, CMenuManager*, UInt8*, UInt8*>(this, upPressed, downPressed);
}

void CMenuManager::CentreMousePointer() {
    plugin::CallMethod<0x57C520, CMenuManager*>(this);
}

void CMenuManager::CheckCodesForControls(Int32 type) {
    plugin::CallMethod<0x57DB20, CMenuManager*, Int32>(this, type);
}

Bool8 CMenuManager::CheckFrontEndDownInput() {
    return plugin::CallMethodAndReturn<Bool8, 0x5738B0, CMenuManager*>(this);
}

Bool8 CMenuManager::CheckFrontEndLeftInput() {
    return plugin::CallMethodAndReturn<Bool8, 0x573920, CMenuManager*>(this);
}

Bool8 CMenuManager::CheckFrontEndRightInput() {
    return plugin::CallMethodAndReturn<Bool8, 0x573990, CMenuManager*>(this);
}

Bool8 CMenuManager::CheckFrontEndUpInput() {
    return plugin::CallMethodAndReturn<Bool8, 0x573840, CMenuManager*>(this);
}

Bool8 CMenuManager::CheckHover(Int32 x1, Int32 x2, Int32 y1, Int32 y2) {
    return plugin::CallMethodAndReturn<Bool8, 0x57C4F0, CMenuManager*, Int32, Int32, Int32, Int32>(this, x1, x2, y1, y2);
}

Bool8 CMenuManager::CheckMissionPackValidMenu() {
    return plugin::CallMethodAndReturn<Bool8, 0x57D720, CMenuManager*>(this);
}

Bool8 CMenuManager::CheckRedefineControlInput() {
    return plugin::CallMethodAndReturn<Bool8, 0x57E4D0, CMenuManager*>(this);
}

void CMenuManager::CheckSliderMovement(Int8 direction) {
    plugin::CallMethod<0x573440, CMenuManager*, Int8>(this, direction);
}

void CMenuManager::DisplayHelperText(char* text) {
    plugin::CallMethod<0x57E240, CMenuManager*, char*>(this, text);
}

Int32 CMenuManager::DisplaySlider(float posX, float posY, float beginHeight, float endHeight, float distBetweenRects, float filledAmount, Int32 spacing) {
    return plugin::CallMethodAndReturn<Int32, 0x576860, CMenuManager*, float, float, float, float, float, float, Int32>(this, posX, posY, beginHeight, endHeight, distBetweenRects, filledAmount, spacing);
}

void CMenuManager::DoSettingsBeforeStartingAGame() {
    plugin::CallMethod<0x573330, CMenuManager*>(this);
}

void CMenuManager::DrawBackground() {
    plugin::CallMethod<0x57B750, CMenuManager*>(this);
}

void CMenuManager::DrawContollerScreenExtraText(Int32 unk) {
    plugin::CallMethod<0x57D8D0, CMenuManager*, Int32>(this, unk);
}

void CMenuManager::DrawControllerBound(UInt16 offset, Bool8 flag) {
    plugin::CallMethod<0x57E6E0, CMenuManager*, UInt16, Bool8>(this, offset, flag);
}

void CMenuManager::DrawControllerSetupScreen() {
    plugin::CallMethod<0x57F300, CMenuManager*>(this);
}

void CMenuManager::DrawFrontEnd() {
    plugin::CallMethod<0x57C290, CMenuManager*>(this);
}

void CMenuManager::DrawQuitGameScreen() {
    plugin::CallMethod<0x57D860, CMenuManager*>(this);
}

void CMenuManager::DrawStandardMenus(Bool8 header) {
    plugin::CallMethod<0x5794A0, CMenuManager*, Bool8>(this, header);
}

void CMenuManager::DrawWindow(const CRect& coords, char* key, UInt8 colour, CRGBA backColour, UInt8 unused, UInt8 background) {
    plugin::CallMethod<0x573EE0, CMenuManager*, const CRect&, char*, UInt8, CRGBA, UInt8, UInt8>(this, coords, key, colour, backColour, unused, background);
}

void CMenuManager::DrawWindowedText(float x, float y, float width, char* title, char* key, UInt8 align) {
    plugin::CallStd<0x578F50, float, float, float, char*, char*, UInt8>(x, y, width, title, key, align);
}

UInt8 CMenuManager::GetNumberOfMenuOptions() {
    return plugin::CallMethodAndReturn<UInt8, 0x573E70, CMenuManager*>(this);
}

Bool8 CMenuManager::HasLanguageChanged() {
    return plugin::CallMethodAndReturn<Bool8, 0x573CD0, CMenuManager*>(this);
}

void CMenuManager::Initialise() {
    plugin::CallMethod<0x5744D0, CMenuManager*>(this);
}

void CMenuManager::InitialiseChangedLanguageSettings(Bool8 remapButtons) {
    plugin::CallMethod<0x573260, CMenuManager*, Bool8>(this, remapButtons);
}

void CMenuManager::JumpToGenericMessageScreen(Int8 screen, const char* header, const char* action) {
    plugin::CallMethod<0x576AE0, CMenuManager*, Int8, const char*, const char*>(this, screen, header, action);
}

void CMenuManager::LoadAllTextures() {
    plugin::CallMethod<0x572EC0, CMenuManager*>(this);
}

void CMenuManager::LoadSettings() {
    plugin::CallMethod<0x57C8F0, CMenuManager*>(this);
}

void CMenuManager::MessageScreen(char* message, Bool8 blackBackground, Bool8 withinFrame) {
    plugin::CallMethod<0x579330, CMenuManager*, char*, Bool8, Bool8>(this, message, blackBackground, withinFrame);
}

void CMenuManager::PrintBrief() {
    plugin::CallMethod<0x576320, CMenuManager*>(this);
}

void CMenuManager::PrintMap() {
    plugin::CallMethod<0x575130, CMenuManager*>(this);
}

void CMenuManager::PrintRadioStationList() {
    plugin::CallMethod<0x5746F0, CMenuManager*>(this);
}

void CMenuManager::PrintStats() {
    plugin::CallMethod<0x574900, CMenuManager*>(this);
}

void CMenuManager::Process() {
    plugin::CallMethod<0x57B440, CMenuManager*>(this);
}

void CMenuManager::ProcessFileActions() {
    plugin::CallMethod<0x578D60, CMenuManager*>(this);
}

void CMenuManager::ProcessMenuOptions(Int8 arrows, UInt8* exit, UInt8 enter) {
    plugin::CallMethod<0x576FE0, CMenuManager*, Int8, UInt8*, UInt8>(this, arrows, exit, enter);
}

void CMenuManager::ProcessMissionPackNewGame() {
    plugin::CallMethod<0x57D520, CMenuManager*>(this);
}

Bool8 CMenuManager::ProcessPCMenuOptions(Int8 arrows, UInt8 enter) {
    return plugin::CallMethodAndReturn<Bool8, 0x57CD50, CMenuManager*, Int8, UInt8>(this, arrows, enter);
}

void CMenuManager::ProcessStreaming(Bool8 all) {
    plugin::CallMethod<0x573CF0, CMenuManager*, Bool8>(this, all);
}

void CMenuManager::ProcessUserInput(UInt8 down, UInt8 up, UInt8 enter, UInt8 exit, Int8 input) {
    plugin::CallMethod<0x57B480, CMenuManager*, UInt8, UInt8, UInt8, UInt8, Int8>(this, down, up, enter, exit, input);
}

void CMenuManager::RedefineScreenUserInput(UInt8* enter, UInt8* exit) {
    plugin::CallMethod<0x57EF50, CMenuManager*, UInt8*, UInt8*>(this, enter, exit);
}

void CMenuManager::ResetHelperText() {
    plugin::CallMethod<0x57CD30, CMenuManager*>(this);
}

void CMenuManager::SaveLoadFileError_SetUpErrorScreen() {
    plugin::CallMethod<0x57C490, CMenuManager*>(this);
}

void CMenuManager::SaveSettings() {
    plugin::CallMethod<0x57C660, CMenuManager*>(this);
}

void CMenuManager::SaveStatsToFile() {
    plugin::CallMethod<0x57DDE0, CMenuManager*>(this);
}

void CMenuManager::ScrollRadioStations(Int8 stations) {
    plugin::CallMethod<0x573A00, CMenuManager*, Int8>(this, stations);
}

void CMenuManager::SetDefaultPreferences(Int8 page) {
    plugin::CallMethod<0x573AE0, CMenuManager*, Int8>(this, page);
}

void CMenuManager::SetFrontEndRenderStates() {
    plugin::CallMethod<0x573A60, CMenuManager*>(this);
}

void CMenuManager::SetHelperText(Int32 index) {
    plugin::CallMethod<0x57CD10, CMenuManager*, Int32>(this, index);
}

void CMenuManager::SmallMessageScreen(const char* message) {
    plugin::CallMethod<0x574010, CMenuManager*, const char*>(this, message);
}

float CMenuManager::StretchX(float x) {
    return plugin::CallMethodAndReturn<float, 0x5733E0, CMenuManager*, float>(this, x);
}

float CMenuManager::StretchY(float y) {
    return plugin::CallMethodAndReturn<float, 0x573410, CMenuManager*, float>(this, y);
}

void CMenuManager::SwapTexturesRound(Bool8 force) {
    plugin::CallMethod<0x5730A0, CMenuManager*, Bool8>(this, force);
}

void CMenuManager::SwitchMenuOnAndOff() {
    plugin::CallMethod<0x576B70, CMenuManager*>(this);
}

void CMenuManager::SwitchToNewScreen(Int8 page) {
    plugin::CallMethod<0x573680, CMenuManager*, Int8>(this, page);
}

void CMenuManager::UnloadTextures() {
    plugin::CallMethod<0x574630, CMenuManager*>(this);
}

void CMenuManager::UserInput() {
    plugin::CallMethod<0x57FD70, CMenuManager*>(this);
}

void CMenuManager::RequestFrontEndShutDown() {
    m_bShutDownFrontEndRequested = true;
}

void CMenuManager::RequestFrontEndStartUp() {
    m_bStartUpFrontEndRequested = true;
}
