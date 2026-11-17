/*
    Plugin-SDK (Grand Theft Auto Vice City) header file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#pragma once
#include "PluginBase.h"
#include "CSprite2d.h"
#include "CPlayerSkin.h"

enum eMenuPageAlignment {
    MENU_ALIGN_NONE = 0,
    MENU_ALIGN_CENTER = 1,
    MENU_ALIGN_LEFT = 2,
    MENU_ALIGN_RIGHT
};

enum {
    NUM_ENTRIES = 12
};

enum eMenuScreen {
    MENUPAGE_NONE = -1,
    MENUPAGE_STATS = 0,
    MENUPAGE_NEW_GAME = 1,
    MENUPAGE_BRIEFS = 2,
    MENUPAGE_SOUND_SETTINGS = 3,
    MENUPAGE_DISPLAY_SETTINGS = 4,
    MENUPAGE_LANGUAGE_SETTINGS = 5,
    MENUPAGE_MAP = 6,
    MENUPAGE_NEW_GAME_RELOAD = 7,
    MENUPAGE_CHOOSE_LOAD_SLOT = 8,
    MENUPAGE_CHOOSE_DELETE_SLOT = 9,
    MENUPAGE_LOAD_SLOT_CONFIRM = 10,
    MENUPAGE_DELETE_SLOT_CONFIRM = 11,
    MENUPAGE_LOADING_IN_PROGRESS = 12,
    MENUPAGE_DELETING_IN_PROGRESS = 13,
    MENUPAGE_DELETE_SUCCESSFUL = 14,
    MENUPAGE_CHOOSE_SAVE_SLOT = 15,
    MENUPAGE_SAVE_OVERWRITE_CONFIRM = 16,
    MENUPAGE_SAVING_IN_PROGRESS = 17,
    MENUPAGE_SAVE_SUCCESSFUL = 18,
    MENUPAGE_SAVE_CUSTOM_WARNING = 19,
    MENUPAGE_SAVE_CHEAT_WARNING = 20,
    MENUPAGE_SKIN_SELECT = 21,
    MENUPAGE_SAVE = 22,
    MENUPAGE_SAVE_FAILED = 23,
    MENUPAGE_SAVE_FAILED_2 = 24,
    MENUPAGE_LOAD_FAILED = 25,
    MENUPAGE_CONTROLLER_PC = 26,
    MENUPAGE_OPTIONS = 27,
    MENUPAGE_EXIT = 28,
    MENUPAGE_START_MENU = 29,
    MENUPAGE_KEYBOARD_CONTROLS = 30,
    MENUPAGE_MOUSE_SETTINGS = 31,
    MENUPAGE_PAUSE_MENU = 32,
    MENUPAGE_34 = 33,
    NUM_MENU_PAGES,
};

enum eMenuAction {
    MENUACTION_NOTHING,
    MENUACTION_LABEL,
    MENUACTION_YES,
    MENUACTION_NO,
    MENUACTION_CHANGEMENU,
    MENUACTION_INVERTPADY,
    MENUACTION_CTRLDISPLAY,
    MENUACTION_FRAMESYNC,
    MENUACTION_FRAMELIMIT,
    MENUACTION_TRAILS,
    MENUACTION_SUBTITLES,
    MENUACTION_WIDESCREEN,
    MENUACTION_BRIGHTNESS,
    MENUACTION_MUSICVOLUME,
    MENUACTION_SFXVOLUME,
    MENUACTION_RADIO,
    MENUACTION_LANG_ENG,
    MENUACTION_LANG_FRE,
    MENUACTION_LANG_GER,
    MENUACTION_LANG_ITA,
    MENUACTION_LANG_SPA,
    MENUACTION_POPULATESLOTS_CHANGEMENU,
    MENUACTION_CHECKSAVE,
    MENUACTION_NEWGAME,
    MENUACTION_RESUME_FROM_SAVEZONE,
    MENUACTION_RELOADIDE,
    MENUACTION_SETDBGFLAG,
    MENUACTION_LOADRADIO,
    MENUACTION_SAVEGAME,
    MENUACTION_29,
    MENUACTION_30,
    MENUACTION_LEGEND,
    MENUACTION_RADARMODE,
    MENUACTION_HUD,
    MENUACTION_GOBACK,
    MENUACTION_REDEFCTRL,
    MENUACTION_GETKEY,
    MENUACTION_SHOWHEADBOB,
    MENUACTION_38,
    MENUACTION_INVVERT,
    MENUACTION_CANCELGAME,
    MENUACTION_RESUME,
    MENUACTION_DONTCANCEL,
    MENUACTION_SCREENRES,
    MENUACTION_AUDIOHW,
    MENUACTION_SPEAKERCONF,
    MENUACTION_PLAYERSETUP,
    MENUACTION_RESTOREDEF,
    MENUACTION_CTRLMETHOD,
    MENUACTION_DYNAMICACOUSTIC,
    MENUACTION_MOUSESTEER,
    MENUACTION_DRAWDIST,
    MENUACTION_MOUSESENS,
    MENUACTION_MP3VOLUMEBOOST
};

enum eMenuSprites {
    MENUSPRITE_BACKGROUND,
    MENUSPRITE_VCLOGO,
    MENUSPRITE_MOUSE,
    MENUSPRITE_MAPTOP01,
    MENUSPRITE_MAPTOP02,
    MENUSPRITE_MAPTOP03,
    MENUSPRITE_MAPMID01,
    MENUSPRITE_MAPMID02,
    MENUSPRITE_MAPMID03,
    MENUSPRITE_MAPBOT01,
    MENUSPRITE_MAPBOT02,
    MENUSPRITE_MAPBOT03,
    MENUSPRITE_WILDSTYLE,
    MENUSPRITE_FLASH,
    MENUSPRITE_KCHAT,
    MENUSPRITE_FEVER,
    MENUSPRITE_VROCK,
    MENUSPRITE_VCPR,
    MENUSPRITE_ESPANTOSO,
    MENUSPRITE_EMOTION,
    MENUSPRITE_WAVE,
    MENUSPRITE_MP3LOGO,
    MENUSPRITE_DOWNOFF,
    MENUSPRITE_DOWNON,
    MENUSPRITE_UPOFF,
    MENUSPRITE_UPON,
};

class PLUGIN_API CMenuPoly {
public:
    float x1;
    float y1;
    float x2;
    float y2;
    float x3;
    float y3;
    float x4;
    float y4;
};
VALIDATE_OFFSET(CMenuPoly, x1, 0x0);
VALIDATE_OFFSET(CMenuPoly, y1, 0x4);
VALIDATE_OFFSET(CMenuPoly, x2, 0x8);
VALIDATE_OFFSET(CMenuPoly, y2, 0xC);
VALIDATE_OFFSET(CMenuPoly, x3, 0x10);
VALIDATE_OFFSET(CMenuPoly, y3, 0x14);
VALIDATE_OFFSET(CMenuPoly, x4, 0x18);
VALIDATE_OFFSET(CMenuPoly, y4, 0x1C);
VALIDATE_SIZE(CMenuPoly, 0x20);

struct PLUGIN_API CMenuScreen {
    char m_ScreenName[8];
    char m_nPreviousPage;
    char m_nParentEntry;

    struct CMenuEntry {
        UInt16 m_nAction;
        char m_EntryName[8];
        UInt8 m_nSaveSlot;
        char m_nTargetMenu;
        UInt16 m_nX;
        UInt16 m_nY;
        UInt16 m_nAlign;
    } m_aEntries[NUM_ENTRIES];
};
VALIDATE_OFFSET(CMenuScreen, m_ScreenName, 0x0);
VALIDATE_OFFSET(CMenuScreen, m_nPreviousPage, 0x8);
VALIDATE_OFFSET(CMenuScreen, m_nParentEntry, 0x9);
VALIDATE_OFFSET(CMenuScreen, m_aEntries, 0xA);
VALIDATE_SIZE(CMenuScreen, 0xE2);

class CMenuManager {
public:
    char m_StatsScrollDirection;
    char field_1[3];
    float m_StatsScrollSpeed;
    char field_8;
    Bool8 m_PrefsUseVibration;
    Bool8 m_PrefsShowHud;
    char field_B;
    Int32 m_PrefsRadarMode;
    char m_DisplayControllerOnFoot;
    Bool8 m_bShutDownFrontEndRequested;
    Bool8 m_bStartUpFrontEndRequested;
    char field_13;
    Int32 m_KeyPressedCode;
    Int32 m_PrefsBrightness;
    float m_PrefsLOD;
    Bool8 m_PrefsShowSubtitles;
    Bool8 m_PrefsShowLegends;
    Bool8 m_PrefsUseWideScreen;
    Bool8 m_PrefsVsync;
    Bool8 m_PrefsVsyncDisp;
    Bool8 m_PrefsFrameLimiter;
    char m_nPrefsAudio3DProviderIndex;
    char m_PrefsSpeakers;
    Bool8 m_PrefsDMA;
    char m_PrefsSfxVolume;
    char m_PrefsMusicVolume;
    char m_PrefsRadioStation;
    Bool8 m_PrefsStereoMono;
    char field_2D[3];
    Int32 m_nCurrOption;
    Bool8 m_bQuitGameNoCD;
    Bool8 m_bMenuMapActive;
    Bool8 m_AllowNavigation;
    Bool8 field_37;
    Bool8 m_bMenuActive;
    Bool8 m_bWantToRestart;
    char m_bFirstTime;
    Bool8 m_bActivateSaveMenu;
    Bool8 m_bWantToLoad;
    char field_3D[3];
    float m_fMapSize;
    float m_fMapCenterX;
    float m_fMapCenterY;
    Int32 OS_Language;
    Int32 m_PrefsLanguage;
    Int32 field_54;
    Bool8 m_bLanguageLoaded;
    Bool8 m_PrefsAllowNastyGame;
    char m_PrefsMP3BoostVolume;
    char m_ControlMethod;
    Int32 m_nPrefsVideoMode;
    Int32 m_nDisplayVideoMode;
    Int32 m_nMouseTempPosX;
    Int32 m_nMouseTempPosY;
    Bool8 m_bGameNotLoaded;
    char m_lastWorking3DAudioProvider;
    char m_bFrontEnd_ReloadObrTxtGxt;
    char field_6F;
    Int32* pEditString;
    char field_74[4];
    Int32* pControlEdit;
    Bool8 m_OnlySaveMenu;
    char field_7D[3];
    Int32 m_firstStartCounter;
    CSprite2d m_aFrontEndSprites[26];
    Int32 m_bSpritesLoaded;
    Int32 m_LeftMostRadioX;
    Int32 m_ScrollRadioBy;
    Int32 m_nCurrScreen;
    Int32 m_nPrevScreen;
    Int32 m_nCurrSaveSlot;
    Int32 m_LastScreenSwitch;
    Int32 m_nMenuFadeAlpha;
    Int32 m_nOptionHighlightTransitionBlend;
    Bool8 bMenuChangeOngoing;
    Int32 MouseButtonJustClicked;
    Int32 JoyButtonJustClicked;
    Bool8 DisplayComboButtonErrMsg;
    Bool8 m_NoEmptyBinding;
    Bool8 m_ShowEmptyBindingError;
    Int32 m_nHelperTextAlpha;
    Bool8 m_bPressedPgUpOnList;
    Bool8 m_bPressedPgDnOnList;
    Bool8 m_bPressedUpOnList;
    Bool8 m_bPressedDownOnList;
    Bool8 m_bPressedScrollButton;
    char field_129;
    char field_12A;
    char field_12B;
    Int32 m_nMousePosX;
    Int32 m_nMousePosY;
    Int32 m_nMouseOldPosX;
    Int32 m_nMouseOldPosY;
    Int32 m_nHoverOption;
    Bool8 m_bShowMouse;
    Int32 m_nOptionMouseHovering;
    Bool8 m_bStartWaitingForKeyBind;
    Bool8 m_bWaitingForNewKeyBind;
    Bool8 m_bKeyChangeNotProcessed;
    Int32 m_CurrCntrlAction;
    char field_150;
    char field_151;
    char field_152;
    char field_153;
    Int32 m_nSelectedContSetupColumn;
    Bool8 m_bKeyIsOK;
    Bool8 field_159;
    char m_nCurrExLayer;
    char m_PrefsSkinFile[256];
    char m_aSkinName[256];
    char field_35B;
    Int32 m_nHelperTextMsgId;
    CPlayerSkinData m_pSkinListHead;
    CPlayerSkinData* m_pSelectedSkin;
    Int32 m_nFirstVisibleRowOnList;
    float m_nScrollbarTopMargin;
    Int32 m_nTotalListRow;
    Int32 m_nSkinsTotal;
    Int32 m_nSelectedListRow;
    Bool8 m_bSkinsEnumerated;

public:
    void MessageScreen(const char* pText, Bool8 bFullscreen);
    Int32 FadeIn(Int32 alpha);
    Bool8 CheckHover(Int32 x1, Int32 x2, Int32 y1, Int32 y2);
    void DisplayHelperText(const char* text);
    void SwitchToNewScreen(Int32 screen);
    void RequestFrontEndStartUp();
    void RequestFrontEndShutDown();
    void SwitchMenuOnAndOff();
    void CheckSliderMovement(char value);
    void ChangeRadioStation(char value);
    void Draw(Int32 unk);
    void UserInput();
    void PrintMap();
    void LoadSettings();
    void SaveSettings();
};
VALIDATE_OFFSET(CMenuManager, m_StatsScrollDirection, 0x0);
VALIDATE_OFFSET(CMenuManager, field_1, 0x1);
VALIDATE_OFFSET(CMenuManager, m_StatsScrollSpeed, 0x4);
VALIDATE_OFFSET(CMenuManager, field_8, 0x8);
VALIDATE_OFFSET(CMenuManager, m_PrefsUseVibration, 0x9);
VALIDATE_OFFSET(CMenuManager, m_PrefsShowHud, 0xA);
VALIDATE_OFFSET(CMenuManager, field_B, 0xB);
VALIDATE_OFFSET(CMenuManager, m_PrefsRadarMode, 0xC);
VALIDATE_OFFSET(CMenuManager, m_DisplayControllerOnFoot, 0x10);
VALIDATE_OFFSET(CMenuManager, m_bShutDownFrontEndRequested, 0x11);
VALIDATE_OFFSET(CMenuManager, m_bStartUpFrontEndRequested, 0x12);
VALIDATE_OFFSET(CMenuManager, field_13, 0x13);
VALIDATE_OFFSET(CMenuManager, m_KeyPressedCode, 0x14);
VALIDATE_OFFSET(CMenuManager, m_PrefsBrightness, 0x18);
VALIDATE_OFFSET(CMenuManager, m_PrefsLOD, 0x1C);
VALIDATE_OFFSET(CMenuManager, m_PrefsShowSubtitles, 0x20);
VALIDATE_OFFSET(CMenuManager, m_PrefsShowLegends, 0x21);
VALIDATE_OFFSET(CMenuManager, m_PrefsUseWideScreen, 0x22);
VALIDATE_OFFSET(CMenuManager, m_PrefsVsync, 0x23);
VALIDATE_OFFSET(CMenuManager, m_PrefsVsyncDisp, 0x24);
VALIDATE_OFFSET(CMenuManager, m_PrefsFrameLimiter, 0x25);
VALIDATE_OFFSET(CMenuManager, m_nPrefsAudio3DProviderIndex, 0x26);
VALIDATE_OFFSET(CMenuManager, m_PrefsSpeakers, 0x27);
VALIDATE_OFFSET(CMenuManager, m_PrefsDMA, 0x28);
VALIDATE_OFFSET(CMenuManager, m_PrefsSfxVolume, 0x29);
VALIDATE_OFFSET(CMenuManager, m_PrefsMusicVolume, 0x2A);
VALIDATE_OFFSET(CMenuManager, m_PrefsRadioStation, 0x2B);
VALIDATE_OFFSET(CMenuManager, m_PrefsStereoMono, 0x2C);
VALIDATE_OFFSET(CMenuManager, field_2D, 0x2D);
VALIDATE_OFFSET(CMenuManager, m_nCurrOption, 0x30);
VALIDATE_OFFSET(CMenuManager, m_bQuitGameNoCD, 0x34);
VALIDATE_OFFSET(CMenuManager, m_bMenuMapActive, 0x35);
VALIDATE_OFFSET(CMenuManager, m_AllowNavigation, 0x36);
VALIDATE_OFFSET(CMenuManager, field_37, 0x37);
VALIDATE_OFFSET(CMenuManager, m_bMenuActive, 0x38);
VALIDATE_OFFSET(CMenuManager, m_bWantToRestart, 0x39);
VALIDATE_OFFSET(CMenuManager, m_bFirstTime, 0x3A);
VALIDATE_OFFSET(CMenuManager, m_bActivateSaveMenu, 0x3B);
VALIDATE_OFFSET(CMenuManager, m_bWantToLoad, 0x3C);
VALIDATE_OFFSET(CMenuManager, field_3D, 0x3D);
VALIDATE_OFFSET(CMenuManager, m_fMapSize, 0x40);
VALIDATE_OFFSET(CMenuManager, m_fMapCenterX, 0x44);
VALIDATE_OFFSET(CMenuManager, m_fMapCenterY, 0x48);
VALIDATE_OFFSET(CMenuManager, OS_Language, 0x4C);
VALIDATE_OFFSET(CMenuManager, m_PrefsLanguage, 0x50);
VALIDATE_OFFSET(CMenuManager, field_54, 0x54);
VALIDATE_OFFSET(CMenuManager, m_bLanguageLoaded, 0x58);
VALIDATE_OFFSET(CMenuManager, m_PrefsAllowNastyGame, 0x59);
VALIDATE_OFFSET(CMenuManager, m_PrefsMP3BoostVolume, 0x5A);
VALIDATE_OFFSET(CMenuManager, m_ControlMethod, 0x5B);
VALIDATE_OFFSET(CMenuManager, m_nPrefsVideoMode, 0x5C);
VALIDATE_OFFSET(CMenuManager, m_nDisplayVideoMode, 0x60);
VALIDATE_OFFSET(CMenuManager, m_nMouseTempPosX, 0x64);
VALIDATE_OFFSET(CMenuManager, m_nMouseTempPosY, 0x68);
VALIDATE_OFFSET(CMenuManager, m_bGameNotLoaded, 0x6C);
VALIDATE_OFFSET(CMenuManager, m_lastWorking3DAudioProvider, 0x6D);
VALIDATE_OFFSET(CMenuManager, m_bFrontEnd_ReloadObrTxtGxt, 0x6E);
VALIDATE_OFFSET(CMenuManager, field_6F, 0x6F);
VALIDATE_OFFSET(CMenuManager, pEditString, 0x70);
VALIDATE_OFFSET(CMenuManager, field_74, 0x74);
VALIDATE_OFFSET(CMenuManager, pControlEdit, 0x78);
VALIDATE_OFFSET(CMenuManager, m_OnlySaveMenu, 0x7C);
VALIDATE_OFFSET(CMenuManager, field_7D, 0x7D);
VALIDATE_OFFSET(CMenuManager, m_firstStartCounter, 0x80);
VALIDATE_OFFSET(CMenuManager, m_aFrontEndSprites, 0x84);
VALIDATE_OFFSET(CMenuManager, m_bSpritesLoaded, 0xEC);
VALIDATE_OFFSET(CMenuManager, m_LeftMostRadioX, 0xF0);
VALIDATE_OFFSET(CMenuManager, m_ScrollRadioBy, 0xF4);
VALIDATE_OFFSET(CMenuManager, m_nCurrScreen, 0xF8);
VALIDATE_OFFSET(CMenuManager, m_nPrevScreen, 0xFC);
VALIDATE_OFFSET(CMenuManager, m_nCurrSaveSlot, 0x100);
VALIDATE_OFFSET(CMenuManager, m_LastScreenSwitch, 0x104);
VALIDATE_OFFSET(CMenuManager, m_nMenuFadeAlpha, 0x108);
VALIDATE_OFFSET(CMenuManager, m_nOptionHighlightTransitionBlend, 0x10C);
VALIDATE_OFFSET(CMenuManager, bMenuChangeOngoing, 0x110);
VALIDATE_OFFSET(CMenuManager, MouseButtonJustClicked, 0x114);
VALIDATE_OFFSET(CMenuManager, JoyButtonJustClicked, 0x118);
VALIDATE_OFFSET(CMenuManager, DisplayComboButtonErrMsg, 0x11C);
VALIDATE_OFFSET(CMenuManager, m_NoEmptyBinding, 0x11D);
VALIDATE_OFFSET(CMenuManager, m_ShowEmptyBindingError, 0x11E);
VALIDATE_OFFSET(CMenuManager, m_nHelperTextAlpha, 0x120);
VALIDATE_OFFSET(CMenuManager, m_bPressedPgUpOnList, 0x124);
VALIDATE_OFFSET(CMenuManager, m_bPressedPgDnOnList, 0x125);
VALIDATE_OFFSET(CMenuManager, m_bPressedUpOnList, 0x126);
VALIDATE_OFFSET(CMenuManager, m_bPressedDownOnList, 0x127);
VALIDATE_OFFSET(CMenuManager, m_bPressedScrollButton, 0x128);
VALIDATE_OFFSET(CMenuManager, field_129, 0x129);
VALIDATE_OFFSET(CMenuManager, field_12A, 0x12A);
VALIDATE_OFFSET(CMenuManager, field_12B, 0x12B);
VALIDATE_OFFSET(CMenuManager, m_nMousePosX, 0x12C);
VALIDATE_OFFSET(CMenuManager, m_nMousePosY, 0x130);
VALIDATE_OFFSET(CMenuManager, m_nMouseOldPosX, 0x134);
VALIDATE_OFFSET(CMenuManager, m_nMouseOldPosY, 0x138);
VALIDATE_OFFSET(CMenuManager, m_nHoverOption, 0x13C);
VALIDATE_OFFSET(CMenuManager, m_bShowMouse, 0x140);
VALIDATE_OFFSET(CMenuManager, m_nOptionMouseHovering, 0x144);
VALIDATE_OFFSET(CMenuManager, m_bStartWaitingForKeyBind, 0x148);
VALIDATE_OFFSET(CMenuManager, m_bWaitingForNewKeyBind, 0x149);
VALIDATE_OFFSET(CMenuManager, m_bKeyChangeNotProcessed, 0x14A);
VALIDATE_OFFSET(CMenuManager, m_CurrCntrlAction, 0x14C);
VALIDATE_OFFSET(CMenuManager, field_150, 0x150);
VALIDATE_OFFSET(CMenuManager, field_151, 0x151);
VALIDATE_OFFSET(CMenuManager, field_152, 0x152);
VALIDATE_OFFSET(CMenuManager, field_153, 0x153);
VALIDATE_OFFSET(CMenuManager, m_nSelectedContSetupColumn, 0x154);
VALIDATE_OFFSET(CMenuManager, m_bKeyIsOK, 0x158);
VALIDATE_OFFSET(CMenuManager, field_159, 0x159);
VALIDATE_OFFSET(CMenuManager, m_nCurrExLayer, 0x15A);
VALIDATE_OFFSET(CMenuManager, m_PrefsSkinFile, 0x15B);
VALIDATE_OFFSET(CMenuManager, m_aSkinName, 0x25B);
VALIDATE_OFFSET(CMenuManager, field_35B, 0x35B);
VALIDATE_OFFSET(CMenuManager, m_nHelperTextMsgId, 0x35C);
VALIDATE_OFFSET(CMenuManager, m_pSkinListHead, 0x360);
VALIDATE_OFFSET(CMenuManager, m_pSelectedSkin, 0x668);
VALIDATE_OFFSET(CMenuManager, m_nFirstVisibleRowOnList, 0x66C);
VALIDATE_OFFSET(CMenuManager, m_nScrollbarTopMargin, 0x670);
VALIDATE_OFFSET(CMenuManager, m_nTotalListRow, 0x674);
VALIDATE_OFFSET(CMenuManager, m_nSkinsTotal, 0x678);
VALIDATE_OFFSET(CMenuManager, m_nSelectedListRow, 0x67C);
VALIDATE_OFFSET(CMenuManager, m_bSkinsEnumerated, 0x680);
VALIDATE_SIZE(CMenuManager, 0x684);


VALIDATE_SIZE(CMenuManager, 0x684);

extern CMenuManager& FrontEndMenuManager;
extern CMenuScreen* aScreens; // [NUM_MENU_PAGES]
