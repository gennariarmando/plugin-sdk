/*
    Plugin-SDK (Grand Theft Auto San Andreas) header file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#pragma once

#include "PluginBase.h"
#include "CVector2D.h"
#include "CSprite2d.h"

enum {
    NUM_ENTRIES = 12
};

// Menu entries action to perform
enum eMenuActions {   // There's many actions @0x57702E and @0x57CD88
    MENUACTION_NOTHING = 0,
    MENUACTION_LABEL = 1,       // Some static text at the top of the page (works only on first entry)
    MENUACTION_BACK = 2,       // Back to previous menu
    MENUACTION_YES = 3,       // Used as YES in menus (also as NO, weird?)
    MENUACTION_NO = 4,       // Used as NO in menus  (also as YES, weird?)
    MENUACTION_CHANGEMENU = 5,       // Switch to target menu
    MENUACTION_TRACKSSCAN = 6,
    MENUACTION_NEWGAME = 10,
    MENUACTION_MPACK = 11,
    MENUACTION_SKIP = 20,      // Skip this entry (unselectable)
    MENUACTION_STATSSCROLL = 21,
    MENUACTION_FRAMELIMIT = 24,
    MENUACTION_SUBTITLES = 25,
    MENUACTION_WIDESCREEN = 26,
    MENUACTION_BRIGHTNESS = 27,
    MENUACTION_MUSICVOLUME = 28,
    MENUACTION_SFXVOLUME = 29,
    MENUACTION_RADIOEQ = 30,
    MENUACTION_RADIOAUTOSELECT = 31,
    MENUACTION_RADIO = 32,
    MENUACTION_LEGEND = 33,
    MENUACTION_RADARMODE = 34,
    MENUACTION_HUD = 35,
    MENUACTION_CHANGE_LANG = 36,
    MENUACTION_LANG_ENG = 37,
    MENUACTION_LANG_FRE = 38,
    MENUACTION_LANG_GER = 39,
    MENUACTION_LANG_ITA = 40,
    MENUACTION_LANG_SPA = 41,
    MENUACTION_FXQUALITY = 42,
    MENUACTION_MIPMAP = 43,
    MENUACTION_ANTIALIAS = 44,
    MENUACTION_INVERTMOUSEHORIZONTALLY = 46,
    MENUACTION_JOYINVERTX = 47,
    MENUACTION_JOYINVERTY = 48,
    MENUACTION_JOYINVERTX2 = 49,
    MENUACTION_JOYINVERTY2 = 50,
    MENUACTION_JOYSWAPAXIS1 = 51,
    MENUACTION_JOYSWAPAXIS2 = 52,
    MENUACTION_EXIT = 53,
    MENUACTION_RESUME = 54,
    MENUACTION_BACK_PC = 55,
    MENUACTION_SCREENRES = 56,
    MENUACTION_RESTOREDEF = 57,
    MENUACTION_CTRLMETHOD = 58,
    MENUACTION_MOUSESTEER = 59,
    MENUACTION_MOUSEFLY = 60,
    MENUACTION_DRAWDIST = 61,
    MENUACTION_MOUSESENS = 62,
    MENUACTION_TRACKSPLAYMODE = 63,
    MENUACTION_TRACKSAUTOSCAN = 64,
    MENUACTION_SAVEPHOTOS = 65,
};

// Type of menu entries
enum eMenuEntryType {
    MENUENTRY_SAVE_1 = 1,
    MENUENTRY_SAVE_2,
    MENUENTRY_SAVE_3,
    MENUENTRY_SAVE_4,
    MENUENTRY_SAVE_5,
    MENUENTRY_SAVE_6,
    MENUENTRY_SAVE_7,
    MENUENTRY_SAVE_8,
    MENUENTRY_MISSIONPACK,
    MENUENTRY_JOYMOUSE,
    MENUENTRY_BUTTON,
    MENUENTRY_OPTION,
};

enum eMenuPage {
    MENUPAGE_NONE = -1,
    MENUPAGE_STATS = 0,
    MENUPAGE_NEW_GAME = 1, // New Game, Load Game, Delete Game
    MENUPAGE_BRIEFS = 2,
    MENUPAGE_SOUND_SETTINGS = 3,
    MENUPAGE_DISPLAY_SETTINGS = 4,
    MENUPAGE_MAP = 5,
    MENUPAGE_NEW_GAME_ASK = 6, // Are you sure you want to start a new game? All current game progress will be lost. Proceed?
    MENUPAGE_SELECT_GAME = 7, // Please select which new game you wish to start:
    MENUPAGE_MISSIONPACK_LOADING_ASK = 8, // // Are you sure you want to load a San Andreas Mission Pack? All current game progress will be lost. Proceed?
    MENUPAGE_CHOOSE_LOAD_SLOT = 9, // Select save file to load:
    MENUPAGE_CHOOSE_DELETE_SLOT = 10, // Select save file to delete:
    MENUPAGE_LOAD_GAME_ASK = 11, // All unsaved progress in your current game will be lost. Proceed with loading?
    MENUPAGE_DELETE_GAME_ASK = 12, // Are you sure you wish to delete this save file?
    MENUPAGE_LOAD_FIRST_SAVE = 13,
    MENUPAGE_DELETE_FINISHED = 14,
    MENUPAGE_DELETE_SUCCESSFUL = 15, // // Delete Successful. Select OK to continue.
    MENUPAGE_CHOOSE_SAVE_SLOT = 16, // Select file you wish to save to:
    MENUPAGE_SAVE_WRITE_ASK = 17, // Are you sure you wish to save?
    MENUPAGE_SAVE_DONE_1 = 18,
    MENUPAGE_SAVE_DONE_2 = 19, // Save Successful. Select OK to continue.
    MENUPAGE_GAME_SAVED = 20, // OK
    MENUPAGE_GAME_LOADED = 21, // OK
    MENUPAGE_GAME_WARNING_DONT_SAVE = 22, // Warning! One or more cheats have been activated. This may affect your save game. It is recommended that you do not save this game.
    MENUPAGE_ASK_DISPLAY_DEFAULT_SETS = 23, // Are you sure you want to reset your current settings to default?
    MENUPAGE_ASK_AUDIO_DEFAULT_SETS = 24, // Are you sure you want to reset your current settings to default?
    MENUPAGE_ASK_CONTROLLER_DEFAULT_SETS = 25, // Are you sure you want to reset your current settings to default?
    MENUPAGE_USER_TRACKS_OPTIONS = 26,
    MENUPAGE_DISPLAY_ADVANCED = 27, // DRAW DISTANCE, ...
    MENUPAGE_LANGUAGE_SETTINGS = 28, // English, ...
    MENUPAGE_SAVE_GAME_DONE = 29, // O.K
    MENUPAGE_SAVE_GAME_FAILED = 30, // Save Unsuccessful., O.K.
    MENUPAGE_SAVE_WRITE_FAILED = 31, // Save Unsuccessful.
    MENUPAGE_SAVE_FAILED_FILE_ERROR = 32, // Load Unsuccessful. File Corrupted, Please delete.
    MENUPAGE_OPTIONS = 33, // Controller Setup, Audio Setup ...
    MENUPAGE_MAIN_MENU = 34, // Start Game, Options, Quit Game
    MENUPAGE_EXIT = 35, // Are you sure you want to quit? All progress since the last save game will be lost. Proceed?
    MENUPAGE_CONTROLLER_PC = 36, // CONFIGURATION, Redefine Controls ...
    MENUPAGE_REDEFINE_CONTROLS = 37, // Foot Controls, Vehicle Controls
    MENUPAGE_KEYBOARD_CONTROLS = 38,
    MENUPAGE_MOUSE_SETTINGS = 39,
    MENUPAGE_JOYPAD_SETTINGS = 40,
    MENUPAGE_PAUSE_MENU = 41, // Resume, START NEW GAME ...
    MENUPAGE_QUIT = 42,
    MENUPAGE_EMPTY = 43,
    NUM_MENU_PAGES
};

enum eMenuSprites {
    MENUSPRITE_RADIO_TEXTURES_BEGIN,
    MENUSPRITE_ARROW = MENUSPRITE_RADIO_TEXTURES_BEGIN,
    MENUSPRITE_RADIO_PLAYBACK,
    MENUSPRITE_RADIO_KROSE,
    MENUSPRITE_RADIO_KDST,
    MENUSPRITE_RADIO_BOUNCE,
    MENUSPRITE_RADIO_SFUR,
    MENUSPRITE_RADIO_RLS,
    MENUSPRITE_RADIO_RADIOX,
    MENUSPRITE_RADIO_CSR,
    MENUSPRITE_RADIO_KJAH,
    MENUSPRITE_RADIO_MASTERSOUND,
    MENUSPRITE_RADIO_WCTR,
    MENUSPRITE_RADIO_TPLAYER,
    MENUSPRITE_RADIO_TEXTURES_END,

    MENUSPRITE_BACKGROUND_TEXTURES_BEGIN = MENUSPRITE_RADIO_TEXTURES_END,
    MENUSPRITE_BACK2 = MENUSPRITE_BACKGROUND_TEXTURES_BEGIN,
    MENUSPRITE_BACK3,
    MENUSPRITE_BACK4,
    MENUSPRITE_BACK5,
    MENUSPRITE_BACK6,
    MENUSPRITE_BACK7,
    MENUSPRITE_BACK8,
    MENUSPRITE_MAP,
    MENUSPRITE_BACKGROUND_TEXTURES_END,

    MENUSPRITE_BACK8_TEXTURES_BEGIN = MENUSPRITE_BACKGROUND_TEXTURES_END,
    MENUSPRITE_BACK8_TOP = MENUSPRITE_BACK8_TEXTURES_BEGIN,
    MENUSPRITE_BACK8_RIGHT,
    MENUSPRITE_BACK8_TEXTURES_END,

    MENUSPRITE_MOUSE_TEXTURES_BEGIN = MENUSPRITE_BACK8_TEXTURES_END,
    MENUSPRITE_MOUSE = MENUSPRITE_MOUSE_TEXTURES_BEGIN,
    MENUSPRITE_CROSSHAIR,
    MENUSPRITE_MOUSE_TEXTURES_END,

    MENUSPRITE_TEXTURE_COUNT = MENUSPRITE_MOUSE_TEXTURES_END
};

enum LANGUAGE : Int32 {
    LANGUAGE_ENGLISH = 0x0,
    LANGUAGE_FRENCH = 0x1,
    LANGUAGE_GERMAN = 0x2,
    LANGUAGE_ITALIAN = 0x3,
    LANGUAGE_SPANISH = 0x4,
    LANGUAGE_RUSSIAN = 0x5,
    LANGUAGE_JAPANESE = 0x6,
    LANGUAGE_KOREAN = 0x7,
};

struct PLUGIN_API CMenuEntry {
    Int8 m_Action;
    char m_EntryName[8];
    Int8 m_SaveSlot;
    Int8 m_TargetMenu;
    Int8 pad;
    UInt16 m_X;
    UInt16 m_Y;
    UInt8 m_Align;
};
VALIDATE_OFFSET(CMenuEntry, m_Action, 0x0);
VALIDATE_OFFSET(CMenuEntry, m_EntryName, 0x1);
VALIDATE_OFFSET(CMenuEntry, m_SaveSlot, 0x9);
VALIDATE_OFFSET(CMenuEntry, m_TargetMenu, 0xA);
VALIDATE_OFFSET(CMenuEntry, m_X, 0xC);
VALIDATE_OFFSET(CMenuEntry, m_Y, 0xE);
VALIDATE_OFFSET(CMenuEntry, m_Align, 0x10);
VALIDATE_SIZE(CMenuEntry, 0x12);

struct PLUGIN_API CMenuScreen {
    char m_ScreenName[8];
    Int8 m_PreviousPage;
    Int8 m_ParentEntry;
    CMenuEntry  m_aEntries[NUM_ENTRIES];
};
VALIDATE_OFFSET(CMenuScreen, m_ScreenName, 0x0);
VALIDATE_OFFSET(CMenuScreen, m_PreviousPage, 0x8);
VALIDATE_OFFSET(CMenuScreen, m_ParentEntry, 0x9);
VALIDATE_OFFSET(CMenuScreen, m_aEntries, 0xA);
VALIDATE_SIZE(CMenuScreen, 0xE2);

class PLUGIN_API CMenuManager {
public:
    struct MissionPackStruct {
        UInt8 id;
        char name[260];
    };

    Int8 m_StatsScrollDirection;
    float m_StatsScrollSpeed;
    Int8 field_8;
    Int8 pad_9[2];
    UInt8 m_nSelectedRow;
    Int32 m_CurrentGallerySelected;
    Int32 m_CurrentMaxGalleryImages;
    Int32 m_CurrentMaxRealPhotos;
    Int32 m_CurrentSelectedRealPhoto;
    UInt32 m_ReloadImageTime;
    Bool8 m_PrefsUseVibration;
    Bool8 m_PrefsShowHud;
    Int8 pad_22[2];
    Int32 m_PrefsRadarMode;
    Int32 field_28;
    Int32 waypoint_blip;
    Int8 CurrentMenuSystem;
    Bool8 m_DisplayControllerOnFoot;
    Bool8 m_bShutDownFrontEndRequested;
    Bool8 m_bStartUpFrontEndRequested;
    Bool8 m_bMenuAccessWidescreen;
    Bool8 field_35;
    Int8 pad_36[2];
    Int32 m_KeyPressedCode;
    Int32 m_PrefsBrightness;
    float m_PrefsLOD;
    Bool8 m_PrefsShowSubtitles;
    Bool8 m_PrefsShowLocations;
    Bool8 m_PrefsShowContacts;
    Bool8 m_PrefsShowMission;
    Bool8 m_PrefsShowOther;
    Bool8 m_PrefsShowGangArea;
    Bool8 m_PrefsShowLegend;
    Bool8 m_PrefsUseWideScreen;
    Bool8 m_PrefsFrameLimiter;
    Bool8 m_PrefsAutoRetune;
    Int8 m_PrefsAudioOutputMode;
    Int8 m_PrefsSfxVolume;
    Int8 m_PrefsMusicVolume;
    Bool8 m_PrefsUseBass;
    Int8 m_PrefsRadioStation;
    Int8 recheckNumPhotos;
    Int32 CurrentOption;
    Bool8 ExitToOS;
    Bool8 m_bDrawRadarOrMap;
    Bool8 m_bAllowNavigation;
    Bool8 m_bStreamingDone;
    Bool8 m_bMenuActive;
    Bool8 m_bWantToRestart;
    Bool8 m_bFirstTime;
    Bool8 m_bSaveMenuActive;
    Bool8 m_bWantToLoad;
    Int8 pad_61[3];
    float m_fMapZoom;
    float m_fMapBaseX;
    float m_fMapBaseY;
    CVector2D m_vMousePos;
    Bool8 m_bStandardInput;
    Int8 pad_79[3];
    Int32 OS_Language;
    LANGUAGE m_PrefsKeyboardLanguage;
    Int8 m_PrefsLanguage;
    Int8 m_previousLanguage;
    Int8 pad_86[2];
    LANGUAGE m_SystemLanguage;
    Bool8 LoadedLanguage;
    Int8 pad_8D[3];
    Int32 ListSelection;
    Int32 RenderScreenOnce;
    Int8* gallery_image_buffer;           ///< +0x98  \see JPegCompress file
    RwRaster* gpJpgTex;
    Bool8 m_bStartUpFrontEndRequestedForPads;
    Int8 pad_A1[3];
    Int32 ScreenXOffset;
    Int32 ScreenYOffset;
    UInt32 m_PrefsLastUserTrackID;
    Int8 m_PrefsPlayMode;
    Bool8 m_PrefsJoyLeftXInvert;
    Bool8 m_PrefsJoyLeftYInvert;
    Bool8 m_PrefsJoyRightXInvert;
    Bool8 m_PrefsJoyRightYInvert;
    Bool8 m_PrefsJoyLeftAxisInvert;
    Bool8 m_PrefsJoyRightAxisInvert;
    Bool8 RedefiningControls;
    Bool8 DisplayTheMouse;
    Int8 pad_B9[3];
    Int32 MousePosX;
    Int32 MousePosY;
    Bool8 m_PrefsMipMap;
    Bool8 m_PrefsAutoMediaScan;
    Int8 pad_C6[2];
    Int32 m_PrefsAntiAliasing;
    Int32 m_PrefsAntiAliasingDisp;
    Int8 m_ControlMethod;
    Int8 pad_D1[3];
    Int32 m_PrefsResolution;
    Int32 m_PrefsResolutionDisp;
    Int32 m_PrefsSubSystem;
    Int32 WinMousePosX;
    Int32 WinMousePosY;
    Bool8 m_PrefsSavePhotosToGallery;
    Bool8 m_MainMenu;
    UInt8 CurrentPadInUse;
    Bool8 bFrontEnd_ReloadObrTxtGxt;
    RwInt32* pEditString;
    RwInt32* pControlEdit;
    Bool8 m_bOnlySaveMenu;
    Int8 pad_F5[3];
    CSprite2d FrontEndSprites[25];
    Bool8 TexturesLoaded;
    Int8 CurrentScreen;
    Int8 PreviousScreen;
    Int8 CurrentSaveSlot;
    UInt8 CurrentSelectedMissionPack;
    MissionPackStruct MissionPack[25];
    Bool8 m_ChangeVideoMode;
    Int8 pad_1ADF;
    Int32 MouseButtonJustClicked;
    Int32 JoyButtonJustClicked;
    Int8 DisplayComboButtonErrMsg;
    Bool8 m_bAudioRetuneInProgress;
    Bool8 DisplayWarningScreenForUnboundControls;
    Bool8 DisplayWarningScreenForUserTrackScanning;
    Int32 DefaultsFadeCounter;
    Bool8 key_pressed[5];
    Int8 pad_1AF5[3];
    Int32 oldMousePosX;
    Int32 oldMousePosY;
    Int32 CurrentMouseOption;
    Int32 MouseInBounds;
    Bool8 m_bJustEnteredOption;
    Bool8 m_EditingControlOptions;
    Bool8 m_DeleteAllBoundControls;
    Bool8 m_DeleteAllNextDefine;
    Int32 OptionToChange;
    Int32 OptionProcessing;
    Bool8 CanBeDefined;
    Bool8 JustExitedRedefine;
    Int8 pad_1B16[2];
    Int32 CurrentHelperMessage;
    UInt32 TimeToStopPadShaking;
    UInt8 m_TexturesRound;
    UInt8 m_NumberOfMenuOptions;
    Int16 pad_1B22;
    Int32 m_StatBarPerformanceTimer;
    Bool8 m_UpdateMap;
    Int8 pad_1B29;
    Int16 pad_1B2A;
    Int32 m_MapTimer;
    Int32 m_BriefHistoryTimer;
    Int16 m_SavedPlayerControlsDisabledFlag;
    Int16 pad_1B36;
    UInt32 field_1B38;
    Bool8 m_CurrentlyLoading;
    Bool8 m_CurrentlyDeleting;
    Bool8 m_CurrentlySaving;
    Int8 pad_1B3F;
    UInt32 field_1B40;
    Bool8 m_ExitMenu;
    Int8 pad_1B45;
    Int16 pad_1B46;
    UInt32 field_1B48;
    Int32 field_1B4C;
    Int8 m_BackgroundSprite;
    Bool8 field_1B51;
    Int16 pad_1B52;
    UInt32 field_1B54;
    Int32 m_HelperTextFadingTimer;
    Bool8 field_1B5C;
    Int8 pad_1B5D;
    Int16 pad_1B5E;
    UInt32 field_1B60;
    UInt32 field_1B64;
    Int32 m_TimeSlideLeftMove;
    Int32 m_TimeSlideRightMove;
    Int32 field_1B70;
    Int32 field_1B74;

public:
    static Int32& nLastMenuPage;
    static Bool8& bInvertMouseX;
    static Bool8& bInvertMouseY;

public:
    CMenuManager();
    ~CMenuManager();

    void AdditionalOptionInput(UInt8* upPressed, UInt8* downPressed);
    void CentreMousePointer();
    void CheckCodesForControls(Int32 type);
    Bool8 CheckFrontEndDownInput();
    Bool8 CheckFrontEndLeftInput();
    Bool8 CheckFrontEndRightInput();
    Bool8 CheckFrontEndUpInput();
    Bool8 CheckHover(Int32 x1, Int32 x2, Int32 y1, Int32 y2);
    Bool8 CheckMissionPackValidMenu();
    Bool8 CheckRedefineControlInput();
    void CheckSliderMovement(Int8 direction);
    void DisplayHelperText(char* text);
    Int32 DisplaySlider(float posX, float posY, float beginHeight, float endHeight, float distBetweenRects, float filledAmount, Int32 spacing);
    void DoSettingsBeforeStartingAGame();
    void DrawBackground();
    void DrawContollerScreenExtraText(Int32 unk);
    void DrawControllerBound(UInt16 offset, Bool8 flag);
    void DrawControllerSetupScreen();
    void DrawFrontEnd();
    void DrawQuitGameScreen();
    void DrawStandardMenus(Bool8 header = true);
    void DrawWindow(const CRect& coords, char* key, UInt8 colour, CRGBA backColour, UInt8 unused, UInt8 background);
    static void DrawWindowedText(float x, float y, float width, char* title, char* key, UInt8 align);
    UInt8 GetNumberOfMenuOptions();
    Bool8 HasLanguageChanged();
    void Initialise();
    void InitialiseChangedLanguageSettings(Bool8 remapButtons);
    void JumpToGenericMessageScreen(Int8 screen, const char* header, const char* action);
    void LoadAllTextures();
    void LoadSettings();
    void MessageScreen(char* message, Bool8 blackBackground, Bool8 withinFrame);
    void PrintBrief();
    void PrintMap();
    void PrintRadioStationList();
    void PrintStats();
    void Process();
    void ProcessFileActions();
    void ProcessMenuOptions(Int8 arrows, UInt8* exit, UInt8 enter);
    void ProcessMissionPackNewGame();
    Bool8 ProcessPCMenuOptions(Int8 arrows, UInt8 enter);
    void ProcessStreaming(Bool8 all);
    void ProcessUserInput(UInt8 down, UInt8 up, UInt8 enter, UInt8 exit, Int8 input);
    void RedefineScreenUserInput(UInt8* enter, UInt8* exit);
    void ResetHelperText();
    void SaveLoadFileError_SetUpErrorScreen();
    void SaveSettings();
    void SaveStatsToFile();
    void ScrollRadioStations(Int8 stations);
    void SetDefaultPreferences(Int8 page);
    void SetFrontEndRenderStates();
    void SetHelperText(Int32 index);
    void SmallMessageScreen(const char* message);
    float StretchX(float x);
    float StretchY(float y);
    void SwapTexturesRound(Bool8 force);
    void SwitchMenuOnAndOff();
    void SwitchToNewScreen(Int8 page);
    void UnloadTextures();
    void UserInput();
    void RequestFrontEndShutDown();
    void RequestFrontEndStartUp();

};
VALIDATE_OFFSET(CMenuManager, m_StatsScrollDirection, 0x0);
VALIDATE_OFFSET(CMenuManager, m_StatsScrollSpeed, 0x4);
VALIDATE_OFFSET(CMenuManager, field_8, 0x8);
VALIDATE_OFFSET(CMenuManager, pad_9, 0x9);
VALIDATE_OFFSET(CMenuManager, m_nSelectedRow, 0xB);
VALIDATE_OFFSET(CMenuManager, m_CurrentGallerySelected, 0xC);
VALIDATE_OFFSET(CMenuManager, m_CurrentMaxGalleryImages, 0x10);
VALIDATE_OFFSET(CMenuManager, m_CurrentMaxRealPhotos, 0x14);
VALIDATE_OFFSET(CMenuManager, m_CurrentSelectedRealPhoto, 0x18);
VALIDATE_OFFSET(CMenuManager, m_ReloadImageTime, 0x1C);
VALIDATE_OFFSET(CMenuManager, m_PrefsUseVibration, 0x20);
VALIDATE_OFFSET(CMenuManager, m_PrefsShowHud, 0x21);
VALIDATE_OFFSET(CMenuManager, pad_22, 0x22);
VALIDATE_OFFSET(CMenuManager, m_PrefsRadarMode, 0x24);
VALIDATE_OFFSET(CMenuManager, field_28, 0x28);
VALIDATE_OFFSET(CMenuManager, waypoint_blip, 0x2C);
VALIDATE_OFFSET(CMenuManager, CurrentMenuSystem, 0x30);
VALIDATE_OFFSET(CMenuManager, m_DisplayControllerOnFoot, 0x31);
VALIDATE_OFFSET(CMenuManager, m_bShutDownFrontEndRequested, 0x32);
VALIDATE_OFFSET(CMenuManager, m_bStartUpFrontEndRequested, 0x33);
VALIDATE_OFFSET(CMenuManager, m_bMenuAccessWidescreen, 0x34);
VALIDATE_OFFSET(CMenuManager, field_35, 0x35);
VALIDATE_OFFSET(CMenuManager, pad_36, 0x36);
VALIDATE_OFFSET(CMenuManager, m_KeyPressedCode, 0x38);
VALIDATE_OFFSET(CMenuManager, m_PrefsBrightness, 0x3C);
VALIDATE_OFFSET(CMenuManager, m_PrefsLOD, 0x40);
VALIDATE_OFFSET(CMenuManager, m_PrefsShowSubtitles, 0x44);
VALIDATE_OFFSET(CMenuManager, m_PrefsShowLocations, 0x45);
VALIDATE_OFFSET(CMenuManager, m_PrefsShowContacts, 0x46);
VALIDATE_OFFSET(CMenuManager, m_PrefsShowMission, 0x47);
VALIDATE_OFFSET(CMenuManager, m_PrefsShowOther, 0x48);
VALIDATE_OFFSET(CMenuManager, m_PrefsShowGangArea, 0x49);
VALIDATE_OFFSET(CMenuManager, m_PrefsShowLegend, 0x4A);
VALIDATE_OFFSET(CMenuManager, m_PrefsUseWideScreen, 0x4B);
VALIDATE_OFFSET(CMenuManager, m_PrefsFrameLimiter, 0x4C);
VALIDATE_OFFSET(CMenuManager, m_PrefsAutoRetune, 0x4D);
VALIDATE_OFFSET(CMenuManager, m_PrefsAudioOutputMode, 0x4E);
VALIDATE_OFFSET(CMenuManager, m_PrefsSfxVolume, 0x4F);
VALIDATE_OFFSET(CMenuManager, m_PrefsMusicVolume, 0x50);
VALIDATE_OFFSET(CMenuManager, m_PrefsUseBass, 0x51);
VALIDATE_OFFSET(CMenuManager, m_PrefsRadioStation, 0x52);
VALIDATE_OFFSET(CMenuManager, recheckNumPhotos, 0x53);
VALIDATE_OFFSET(CMenuManager, CurrentOption, 0x54);
VALIDATE_OFFSET(CMenuManager, ExitToOS, 0x58);
VALIDATE_OFFSET(CMenuManager, m_bDrawRadarOrMap, 0x59);
VALIDATE_OFFSET(CMenuManager, m_bAllowNavigation, 0x5A);
VALIDATE_OFFSET(CMenuManager, m_bStreamingDone, 0x5B);
VALIDATE_OFFSET(CMenuManager, m_bMenuActive, 0x5C);
VALIDATE_OFFSET(CMenuManager, m_bWantToRestart, 0x5D);
VALIDATE_OFFSET(CMenuManager, m_bFirstTime, 0x5E);
VALIDATE_OFFSET(CMenuManager, m_bSaveMenuActive, 0x5F);
VALIDATE_OFFSET(CMenuManager, m_bWantToLoad, 0x60);
VALIDATE_OFFSET(CMenuManager, pad_61, 0x61);
VALIDATE_OFFSET(CMenuManager, m_fMapZoom, 0x64);
VALIDATE_OFFSET(CMenuManager, m_fMapBaseX, 0x68);
VALIDATE_OFFSET(CMenuManager, m_fMapBaseY, 0x6C);
VALIDATE_OFFSET(CMenuManager, m_vMousePos, 0x70);
VALIDATE_OFFSET(CMenuManager, m_bStandardInput, 0x78);
VALIDATE_OFFSET(CMenuManager, pad_79, 0x79);
VALIDATE_OFFSET(CMenuManager, OS_Language, 0x7C);
VALIDATE_OFFSET(CMenuManager, m_PrefsKeyboardLanguage, 0x80);
VALIDATE_OFFSET(CMenuManager, m_PrefsLanguage, 0x84);
VALIDATE_OFFSET(CMenuManager, m_previousLanguage, 0x85);
VALIDATE_OFFSET(CMenuManager, pad_86, 0x86);
VALIDATE_OFFSET(CMenuManager, m_SystemLanguage, 0x88);
VALIDATE_OFFSET(CMenuManager, LoadedLanguage, 0x8C);
VALIDATE_OFFSET(CMenuManager, pad_8D, 0x8D);
VALIDATE_OFFSET(CMenuManager, ListSelection, 0x90);
VALIDATE_OFFSET(CMenuManager, RenderScreenOnce, 0x94);
VALIDATE_OFFSET(CMenuManager, gallery_image_buffer, 0x98);
VALIDATE_OFFSET(CMenuManager, gpJpgTex, 0x9C);
VALIDATE_OFFSET(CMenuManager, m_bStartUpFrontEndRequestedForPads, 0xA0);
VALIDATE_OFFSET(CMenuManager, pad_A1, 0xA1);
VALIDATE_OFFSET(CMenuManager, ScreenXOffset, 0xA4);
VALIDATE_OFFSET(CMenuManager, ScreenYOffset, 0xA8);
VALIDATE_OFFSET(CMenuManager, m_PrefsLastUserTrackID, 0xAC);
VALIDATE_OFFSET(CMenuManager, m_PrefsPlayMode, 0xB0);
VALIDATE_OFFSET(CMenuManager, m_PrefsJoyLeftXInvert, 0xB1);
VALIDATE_OFFSET(CMenuManager, m_PrefsJoyLeftYInvert, 0xB2);
VALIDATE_OFFSET(CMenuManager, m_PrefsJoyRightXInvert, 0xB3);
VALIDATE_OFFSET(CMenuManager, m_PrefsJoyRightYInvert, 0xB4);
VALIDATE_OFFSET(CMenuManager, m_PrefsJoyLeftAxisInvert, 0xB5);
VALIDATE_OFFSET(CMenuManager, m_PrefsJoyRightAxisInvert, 0xB6);
VALIDATE_OFFSET(CMenuManager, RedefiningControls, 0xB7);
VALIDATE_OFFSET(CMenuManager, DisplayTheMouse, 0xB8);
VALIDATE_OFFSET(CMenuManager, pad_B9, 0xB9);
VALIDATE_OFFSET(CMenuManager, MousePosX, 0xBC);
VALIDATE_OFFSET(CMenuManager, MousePosY, 0xC0);
VALIDATE_OFFSET(CMenuManager, m_PrefsMipMap, 0xC4);
VALIDATE_OFFSET(CMenuManager, m_PrefsAutoMediaScan, 0xC5);
VALIDATE_OFFSET(CMenuManager, pad_C6, 0xC6);
VALIDATE_OFFSET(CMenuManager, m_PrefsAntiAliasing, 0xC8);
VALIDATE_OFFSET(CMenuManager, m_PrefsAntiAliasingDisp, 0xCC);
VALIDATE_OFFSET(CMenuManager, m_ControlMethod, 0xD0);
VALIDATE_OFFSET(CMenuManager, pad_D1, 0xD1);
VALIDATE_OFFSET(CMenuManager, m_PrefsResolution, 0xD4);
VALIDATE_OFFSET(CMenuManager, m_PrefsResolutionDisp, 0xD8);
VALIDATE_OFFSET(CMenuManager, m_PrefsSubSystem, 0xDC);
VALIDATE_OFFSET(CMenuManager, WinMousePosX, 0xE0);
VALIDATE_OFFSET(CMenuManager, WinMousePosY, 0xE4);
VALIDATE_OFFSET(CMenuManager, m_PrefsSavePhotosToGallery, 0xE8);
VALIDATE_OFFSET(CMenuManager, m_MainMenu, 0xE9);
VALIDATE_OFFSET(CMenuManager, CurrentPadInUse, 0xEA);
VALIDATE_OFFSET(CMenuManager, bFrontEnd_ReloadObrTxtGxt, 0xEB);
VALIDATE_OFFSET(CMenuManager, pEditString, 0xEC);
VALIDATE_OFFSET(CMenuManager, pControlEdit, 0xF0);
VALIDATE_OFFSET(CMenuManager, m_bOnlySaveMenu, 0xF4);
VALIDATE_OFFSET(CMenuManager, pad_F5, 0xF5);
VALIDATE_OFFSET(CMenuManager, FrontEndSprites, 0xF8);
VALIDATE_OFFSET(CMenuManager, TexturesLoaded, 0x15C);
VALIDATE_OFFSET(CMenuManager, CurrentScreen, 0x15D);
VALIDATE_OFFSET(CMenuManager, PreviousScreen, 0x15E);
VALIDATE_OFFSET(CMenuManager, CurrentSaveSlot, 0x15F);
VALIDATE_OFFSET(CMenuManager, CurrentSelectedMissionPack, 0x160);
VALIDATE_OFFSET(CMenuManager, MissionPack, 0x161);
VALIDATE_OFFSET(CMenuManager, m_ChangeVideoMode, 0x1ADE);
VALIDATE_OFFSET(CMenuManager, pad_1ADF, 0x1ADF);
VALIDATE_OFFSET(CMenuManager, MouseButtonJustClicked, 0x1AE0);
VALIDATE_OFFSET(CMenuManager, JoyButtonJustClicked, 0x1AE4);
VALIDATE_OFFSET(CMenuManager, DisplayComboButtonErrMsg, 0x1AE8);
VALIDATE_OFFSET(CMenuManager, m_bAudioRetuneInProgress, 0x1AE9);
VALIDATE_OFFSET(CMenuManager, DisplayWarningScreenForUnboundControls, 0x1AEA);
VALIDATE_OFFSET(CMenuManager, DisplayWarningScreenForUserTrackScanning, 0x1AEB);
VALIDATE_OFFSET(CMenuManager, DefaultsFadeCounter, 0x1AEC);
VALIDATE_OFFSET(CMenuManager, key_pressed, 0x1AF0);
VALIDATE_OFFSET(CMenuManager, pad_1AF5, 0x1AF5);
VALIDATE_OFFSET(CMenuManager, oldMousePosX, 0x1AF8);
VALIDATE_OFFSET(CMenuManager, oldMousePosY, 0x1AFC);
VALIDATE_OFFSET(CMenuManager, CurrentMouseOption, 0x1B00);
VALIDATE_OFFSET(CMenuManager, MouseInBounds, 0x1B04);
VALIDATE_OFFSET(CMenuManager, m_bJustEnteredOption, 0x1B08);
VALIDATE_OFFSET(CMenuManager, m_EditingControlOptions, 0x1B09);
VALIDATE_OFFSET(CMenuManager, m_DeleteAllBoundControls, 0x1B0A);
VALIDATE_OFFSET(CMenuManager, m_DeleteAllNextDefine, 0x1B0B);
VALIDATE_OFFSET(CMenuManager, OptionToChange, 0x1B0C);
VALIDATE_OFFSET(CMenuManager, OptionProcessing, 0x1B10);
VALIDATE_OFFSET(CMenuManager, CanBeDefined, 0x1B14);
VALIDATE_OFFSET(CMenuManager, JustExitedRedefine, 0x1B15);
VALIDATE_OFFSET(CMenuManager, pad_1B16, 0x1B16);
VALIDATE_OFFSET(CMenuManager, CurrentHelperMessage, 0x1B18);
VALIDATE_OFFSET(CMenuManager, TimeToStopPadShaking, 0x1B1C);
VALIDATE_OFFSET(CMenuManager, m_TexturesRound, 0x1B20);
VALIDATE_OFFSET(CMenuManager, m_NumberOfMenuOptions, 0x1B21);
VALIDATE_OFFSET(CMenuManager, pad_1B22, 0x1B22);
VALIDATE_OFFSET(CMenuManager, m_StatBarPerformanceTimer, 0x1B24);
VALIDATE_OFFSET(CMenuManager, m_UpdateMap, 0x1B28);
VALIDATE_OFFSET(CMenuManager, pad_1B29, 0x1B29);
VALIDATE_OFFSET(CMenuManager, pad_1B2A, 0x1B2A);
VALIDATE_OFFSET(CMenuManager, m_MapTimer, 0x1B2C);
VALIDATE_OFFSET(CMenuManager, m_BriefHistoryTimer, 0x1B30);
VALIDATE_OFFSET(CMenuManager, m_SavedPlayerControlsDisabledFlag, 0x1B34);
VALIDATE_OFFSET(CMenuManager, pad_1B36, 0x1B36);
VALIDATE_OFFSET(CMenuManager, field_1B38, 0x1B38);
VALIDATE_OFFSET(CMenuManager, m_CurrentlyLoading, 0x1B3C);
VALIDATE_OFFSET(CMenuManager, m_CurrentlyDeleting, 0x1B3D);
VALIDATE_OFFSET(CMenuManager, m_CurrentlySaving, 0x1B3E);
VALIDATE_OFFSET(CMenuManager, pad_1B3F, 0x1B3F);
VALIDATE_OFFSET(CMenuManager, field_1B40, 0x1B40);
VALIDATE_OFFSET(CMenuManager, m_ExitMenu, 0x1B44);
VALIDATE_OFFSET(CMenuManager, pad_1B45, 0x1B45);
VALIDATE_OFFSET(CMenuManager, pad_1B46, 0x1B46);
VALIDATE_OFFSET(CMenuManager, field_1B48, 0x1B48);
VALIDATE_OFFSET(CMenuManager, field_1B4C, 0x1B4C);
VALIDATE_OFFSET(CMenuManager, m_BackgroundSprite, 0x1B50);
VALIDATE_OFFSET(CMenuManager, field_1B51, 0x1B51);
VALIDATE_OFFSET(CMenuManager, pad_1B52, 0x1B52);
VALIDATE_OFFSET(CMenuManager, field_1B54, 0x1B54);
VALIDATE_OFFSET(CMenuManager, m_HelperTextFadingTimer, 0x1B58);
VALIDATE_OFFSET(CMenuManager, field_1B5C, 0x1B5C);
VALIDATE_OFFSET(CMenuManager, pad_1B5D, 0x1B5D);
VALIDATE_OFFSET(CMenuManager, pad_1B5E, 0x1B5E);
VALIDATE_OFFSET(CMenuManager, field_1B60, 0x1B60);
VALIDATE_OFFSET(CMenuManager, field_1B64, 0x1B64);
VALIDATE_OFFSET(CMenuManager, m_TimeSlideLeftMove, 0x1B68);
VALIDATE_OFFSET(CMenuManager, m_TimeSlideRightMove, 0x1B6C);
VALIDATE_OFFSET(CMenuManager, field_1B70, 0x1B70);
VALIDATE_OFFSET(CMenuManager, field_1B74, 0x1B74);
VALIDATE_SIZE(CMenuManager, 0x1B78);

extern CMenuManager& FrontEndMenuManager;

extern char** frontend1TexNames;
extern char** frontend2TexNames;
extern char** frontend3TexNames;
extern char** frontend4TexNames;
extern Bool8& bBriefHistoryAllowedToUpdate;
extern CMenuScreen* aScreens;
