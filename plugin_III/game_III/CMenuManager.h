/*
    Plugin-SDK (Grand Theft Auto 3) header file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#pragma once
#include "PluginBase.h"
#include "CSprite2d.h"
#include "CPlayerSkin.h"

enum {
	NUM_ENTRIES = 18
};

enum eFrontendSprites {
	FE2_MAINPANEL_UL,
	FE2_MAINPANEL_UR,
	FE2_MAINPANEL_DL,
	FE2_MAINPANEL_DR,
	FE2_MAINPANEL_DR2,
	FE2_TABACTIVE,
	FE_ICONBRIEF,
	FE_ICONSTATS,
	FE_ICONCONTROLS,
	FE_ICONSAVE,
	FE_ICONAUDIO,
	FE_ICONDISPLAY,
	FE_ICONLANGUAGE,
	FE_CONTROLLER,
	FE_CONTROLLERSH,
	FE_ARROWS1,
	FE_ARROWS2,
	FE_ARROWS3,
	FE_ARROWS4,
	FE_RADIO1,
	FE_RADIO2,
	FE_RADIO3,
	FE_RADIO4,
	FE_RADIO5,
	FE_RADIO6,
	FE_RADIO7,
	FE_RADIO8,
	FE_RADIO9,
};

enum eMenuSprites {
	MENUSPRITE_CONNECTION,
	MENUSPRITE_FINDGAME,
	MENUSPRITE_HOSTGAME,
	MENUSPRITE_MAINMENU,
	MENUSPRITE_PLAYERSET,
	MENUSPRITE_SINGLEPLAYER,
	MENUSPRITE_MULTIPLAYER,
	MENUSPRITE_DMALOGO,
	MENUSPRITE_GTALOGO,
	MENUSPRITE_RSTARLOGO,
	MENUSPRITE_GAMESPY,
	MENUSPRITE_MOUSE,
	MENUSPRITE_MOUSET,
	MENUSPRITE_MP3LOGO,
	MENUSPRITE_DOWNOFF,
	MENUSPRITE_DOWNON,
	MENUSPRITE_UPOFF,
	MENUSPRITE_UPON,
	MENUSPRITE_GTA3LOGO,
};

enum eMenuScreen {
	MENUPAGE_NONE = 0,
	MENUPAGE_STATS = 1,
	MENUPAGE_NEW_GAME = 2,
	MENUPAGE_BRIEFS = 3,
	MENUPAGE_CONTROLLER_SETTINGS = 4,
	MENUPAGE_SOUND_SETTINGS = 5,
	MENUPAGE_DISPLAY_SETTINGS = 6,
	MENUPAGE_LANGUAGE_SETTINGS = 7,
	MENUPAGE_CHOOSE_LOAD_SLOT = 8,
	MENUPAGE_CHOOSE_DELETE_SLOT = 9,
	MENUPAGE_NEW_GAME_RELOAD = 10,
	MENUPAGE_LOAD_SLOT_CONFIRM = 11,
	MENUPAGE_DELETE_SLOT_CONFIRM = 12,
	MENUPAGE_13 = 13,
	MENUPAGE_LOADING_IN_PROGRESS = 14,
	MENUPAGE_DELETING_IN_PROGRESS = 15,
	MENUPAGE_16 = 16,
	MENUPAGE_DELETE_FAILED = 17,
	MENUPAGE_DEBUG_MENU = 18,
	MENUPAGE_MEMORY_CARD_1 = 19,
	MENUPAGE_MEMORY_CARD_2 = 20,
	MENUPAGE_MULTIPLAYER_MAIN = 21,
	MENUPAGE_SAVE_FAILED_1 = 22,
	MENUPAGE_SAVE_FAILED_2 = 23,
	MENUPAGE_SAVE = 24,
	MENUPAGE_NO_MEMORY_CARD = 25,
	MENUPAGE_CHOOSE_SAVE_SLOT = 26,
	MENUPAGE_SAVE_OVERWRITE_CONFIRM = 27,
	MENUPAGE_MULTIPLAYER_MAP = 28,
	MENUPAGE_MULTIPLAYER_CONNECTION = 29,
	MENUPAGE_MULTIPLAYER_FIND_GAME = 30,
	MENUPAGE_MULTIPLAYER_MODE = 31,
	MENUPAGE_MULTIPLAYER_CREATE = 32,
	MENUPAGE_MULTIPLAYER_START = 33,
	MENUPAGE_SKIN_SELECT_OLD = 34,
	MENUPAGE_CONTROLLER_PC = 35,
	MENUPAGE_CONTROLLER_PC_OLD1 = 36,
	MENUPAGE_CONTROLLER_PC_OLD2 = 37,
	MENUPAGE_CONTROLLER_PC_OLD3 = 38,
	MENUPAGE_CONTROLLER_PC_OLD4 = 39,
	MENUPAGE_CONTROLLER_DEBUG = 40,
	MENUPAGE_OPTIONS = 41,
	MENUPAGE_EXIT = 42,
	MENUPAGE_SAVING_IN_PROGRESS = 43,
	MENUPAGE_SAVE_SUCCESSFUL = 44,
	MENUPAGE_DELETING = 45,
	MENUPAGE_DELETE_SUCCESS = 46,
	MENUPAGE_SAVE_FAILED = 47,
	MENUPAGE_LOAD_FAILED = 48,
	MENUPAGE_LOAD_FAILED_2 = 49,
	MENUPAGE_FILTER_GAME = 50,
	MENUPAGE_START_MENU = 51,
	MENUPAGE_PAUSE_MENU = 52,
	MENUPAGE_CHOOSE_MODE = 53,
	MENUPAGE_SKIN_SELECT = 54,
	MENUPAGE_KEYBOARD_CONTROLS = 55,
	MENUPAGE_MOUSE_SETTINGS = 56,
	MENUPAGE_57 = 57,
	MENUPAGE_58 = 58,
	NUM_MENU_PAGES
};

enum eMenuAction {
	MENUACTION_NOTHING,
	MENUACTION_LABEL,
	MENUACTION_CHANGEMENU,
	MENUACTION_CTRLVIBRATION,
	MENUACTION_CTRLCONFIG,
	MENUACTION_CTRLDISPLAY,
	MENUACTION_FRAMESYNC,
	MENUACTION_FRAMELIMIT,
	MENUACTION_TRAILS,
	MENUACTION_SUBTITLES,
	MENUACTION_WIDESCREEN,
	MENUACTION_BRIGHTNESS,
	MENUACTION_DRAWDIST,
	MENUACTION_MUSICVOLUME,
	MENUACTION_SFXVOLUME,
	MENUACTION_UNK15,
	MENUACTION_RADIO,
	MENUACTION_LANG_ENG,
	MENUACTION_LANG_FRE,
	MENUACTION_LANG_GER,
	MENUACTION_LANG_ITA,
	MENUACTION_LANG_SPA,
	MENUACTION_UPDATESAVE,
	MENUACTION_CHECKSAVE,
	MENUACTION_UNK24,
	MENUACTION_NEWGAME,
	MENUACTION_RELOADIDE,
	MENUACTION_RELOADIPL,
	MENUACTION_SETDBGFLAG,
	MENUACTION_SWITCHBIGWHITEDEBUGLIGHT,
	MENUACTION_PEDROADGROUPS,
	MENUACTION_CARROADGROUPS,
	MENUACTION_COLLISIONPOLYS,
	MENUACTION_REGMEMCARD1,
	MENUACTION_TESTFORMATMEMCARD1,
	MENUACTION_TESTUNFORMATMEMCARD1,
	MENUACTION_CREATEROOTDIR,
	MENUACTION_CREATELOADICONS,
	MENUACTION_FILLWITHGUFF,
	MENUACTION_SAVEONLYTHEGAME,
	MENUACTION_SAVEGAME,
	MENUACTION_SAVEGAMEUNDERGTA,
	MENUACTION_CREATECOPYPROTECTED,
	MENUACTION_TESTSAVE,
	MENUACTION_TESTLOAD,
	MENUACTION_TESTDELETE,
	MENUACTION_PARSEHEAP,
	MENUACTION_SHOWCULL,
	MENUACTION_MEMCARDSAVECONFIRM,
	MENUACTION_RESUME_FROM_SAVEZONE,
	MENUACTION_UNK50,
	MENUACTION_DEBUGSTREAM,
	MENUACTION_MPMAP_LIBERTY,
	MENUACTION_MPMAP_REDLIGHT,
	MENUACTION_MPMAP_CHINATOWN,
	MENUACTION_MPMAP_TOWER,
	MENUACTION_MPMAP_SEWER,
	MENUACTION_MPMAP_INDUSTPARK,
	MENUACTION_MPMAP_DOCKS,
	MENUACTION_MPMAP_STAUNTON,
	MENUACTION_MPMAP_DEATHMATCH1,
	MENUACTION_MPMAP_DEATHMATCH2,
	MENUACTION_MPMAP_TEAMDEATH1,
	MENUACTION_MPMAP_TEAMDEATH2,
	MENUACTION_MPMAP_STASH,
	MENUACTION_MPMAP_CAPTURE,
	MENUACTION_MPMAP_RATRACE,
	MENUACTION_MPMAP_DOMINATION,
	MENUACTION_STARTMP,
	MENUACTION_UNK69,
	MENUACTION_UNK70,
	MENUACTION_FINDMP,
	MENUACTION_REDEFCTRL,
	MENUACTION_UNK73,
	MENUACTION_INITMP,
	MENUACTION_MP_PLAYERCOLOR,
	MENUACTION_MP_PLAYERNAME,
	MENUACTION_MP_GAMENAME,
	MENUACTION_GETKEY,
	MENUACTION_SHOWHEADBOB,
	MENUACTION_UNK80,
	MENUACTION_INVVERT,
	MENUACTION_CANCLEGAME,
	MENUACTION_MP_PLAYERNUMBER,
	MENUACTION_MOUSESENS,
	MENUACTION_CHECKMPGAMES,
	MENUACTION_CHECKMPPING,
	MENUACTION_MP_SERVER,
	MENUACTION_MP_MAP,
	MENUACTION_MP_GAMETYPE,
	MENUACTION_MP_LAN,
	MENUACTION_MP_INTERNET,
	MENUACTION_RESUME,
	MENUACTION_DONTCANCLE,
	MENUACTION_SCREENRES,
	MENUACTION_AUDIOHW,
	MENUACTION_SPEAKERCONF,
	MENUACTION_PLAYERSETUP,
	MENUACTION_RESTOREDEF,
	MENUACTION_CTRLMETHOD,
	MENUACTION_DYNAMICACOUSTIC,
	MENUACTION_LOADRADIO,
	MENUACTION_MOUSESTEER,
	MENUACTION_UNK103,
	MENUACTION_UNK104,
	MENUACTION_UNK105,
	MENUACTION_UNK106,
	MENUACTION_UNK107,
	MENUACTION_UNK108,
	MENUACTION_UNK109,
	MENUACTION_UNK110,
};

struct PLUGIN_API CMenuScreen {
	char m_ScreenName[8];
	Int32 unk;
	Int32 m_nPreviousPage;
	Int32 m_nPreviousGamePage;
	Int32 m_nParentEntry;
	Int32 m_nParentGameEntry;

	struct PLUGIN_API CMenuEntry {
		Int32 m_nAction;
		char m_EntryName[8];
		Int32 m_nSaveSlot;
		Int32 m_nTargetMenu;
	} m_aEntries[NUM_ENTRIES];
};
VALIDATE_OFFSET(CMenuScreen, m_ScreenName, 0x0);
VALIDATE_OFFSET(CMenuScreen, unk, 0x8);
VALIDATE_OFFSET(CMenuScreen, m_nPreviousPage, 0xC);
VALIDATE_OFFSET(CMenuScreen, m_nPreviousGamePage, 0x10);
VALIDATE_OFFSET(CMenuScreen, m_nParentEntry, 0x14);
VALIDATE_OFFSET(CMenuScreen, m_nParentGameEntry, 0x18);
VALIDATE_OFFSET(CMenuScreen, m_aEntries, 0x1C);
VALIDATE_SIZE(CMenuScreen, 0x184);

class PLUGIN_API CMenuManager {
public:
	Int32 m_nPrefsVideoMode;
	Int32 m_nDisplayVideoMode;
	char m_nPrefsAudio3DProviderIndex;
	Bool8 m_bKeyChangeNotProcessed;
	char m_aSkinName[256];
	Int32 m_nHelperTextMsgId;
	Bool8 m_bLanguageLoaded;
	Bool8 m_bMenuActive;
	char m_bMenuStateChanged;
	char m_bWaitingForNewKeyBind;
	Bool8 m_bWantToRestart;
	Bool8 m_bFirstTime;
	Bool8 m_bGameNotLoaded;
	Int32 m_nMousePosX;
	Int32 m_nMousePosY;
	Int32 m_nMouseTempPosX;
	Int32 m_nMouseTempPosY;
	Bool8 m_bShowMouse;
	CPlayerSkinData m_pSkinListHead;
	CPlayerSkinData *m_pSelectedSkin;
	Int32 m_nFirstVisibleRowOnList;
	float m_nScrollbarTopMargin;
	Int32 m_nTotalListRow;
	Int32 m_nSkinsTotal;
	char _unk0[4];
	Int32 m_nSelectedListRow;
	Bool8 m_bSkinsEnumerated;
	Bool8 m_bQuitGameNoCD;
	Bool8 m_bRenderGameInMenu;
	Bool8 m_bSaveMenuActive;
	Bool8 m_bWantToLoad;
	char field_455;
	char m_bStartWaitingForKeyBind;
	Bool8 m_bSpritesLoaded;
	CSprite2d m_aFrontEndSprites[28];
	CSprite2d m_aMenuSprites[20];
	Int32 field_518;
	Int32 m_nMenuFadeAlpha;
	char m_bPressedPgUpOnList;
	char m_bPressedPgDnOnList;
	char m_bPressedUpOnList;
	char m_bPressedDownOnList;
	char m_bPressedScrollButton;
	Int32 m_CurrCntrlAction;
	char _unk1[4];
	Int32 m_nSelectedContSetupColumn;
	char m_bKeyIsOK;
	char field_535;
	char m_nCurrExLayer;
	Int32 m_nHelperTextAlpha;
	Int32 m_nMouseOldPosX;
	Int32 m_nMouseOldPosY;
	Int32 m_nHoverOption;
	Int32 m_nCurrScreen;
	Int32 m_nCurrOption;
	Int32 m_nOptionMouseHovering;
	Int32 m_nPrevScreen;
	Int32 field_558;
	Int32 m_nCurrSaveSlot;
	Int32 m_nScreenChangeDelayTimer;

public:
	static Int32 &OS_Language;
	static Bool8 &m_PrefsUseVibration;
	static Bool8 &m_DisplayControllerOnFoot;
	static Bool8 &m_PrefsUseWideScreen;
	static char &m_PrefsRadioStation;
	static Bool8 &m_PrefsVsync;
	static Bool8 &m_PrefsVsyncDisp;
	static Bool8 &m_PrefsFrameLimiter;
	static Bool8 &m_PrefsShowSubtitles;
	static char &m_PrefsSpeakers;
	static char &m_ControlMethod;
	static Bool8 &m_PrefsDMA;
	static char &m_PrefsLanguage;
	static Bool8 &m_bDisableMouseSteering;
	static Int32 &m_PrefsBrightness;
	static float &m_PrefsLOD;
	static Bool8 &m_bFrontEnd_ReloadObrTxtGxt;
	static Int32 &m_PrefsMusicVolume;
	static Int32 &m_PrefsSfxVolume;
	static char *m_PrefsSkinFile;
	static Int32 &m_KeyPressedCode;

	static Bool8 &m_bStartUpFrontEndRequested;
	static Bool8 &m_bShutDownFrontEndRequested;
	static Bool8 &m_PrefsAllowNastyGame;

public:
	void BuildStatLine(char *text, float *stat, Bool8 aFloat, float* stat2);
	static void CentreMousePointer();
	Int32 CheckCodesForControls(Int32 type);
	Bool8 CheckHover(Int32 x1, Int32 x2, Int32 y1, Int32 y2);
	void CheckSliderMovement(Int32 direction);
	Int32 CostructStatLine(Int32);
	void DisplayHelperText();
	float DisplaySlider(float, float, float, float, float, float);
	void DoSettingsBeforeStartingAGame();
	void Draw();
	void DrawControllerBound(Int32, Int32, Int32, char);
	void DrawControllerScreenExtraText(Int32, Int32, Int32);
	void DrawControllerSetupScreen();
	void DrawFrontEnd();
	void DrawFrontEndNormal();
	void DrawPlayerSetupScreen();
	Int32 FadeIn(Int32 alpha);
	void FilterOutColorMarkersFromString(char, CRGBA &);
	Int32 GetStartOptionsCntrlConfigScreens();
	static void InitialiseChangedLanguageSettings();
	void LoadAllTextures();
	void LoadSettings();
	static void MessageScreen(char *);
	static void PickNewPlayerColour();
	void PrintBriefs();
	static void PrintErrorMessage();
	void PrintStats();
	void Process();
	void ProcessButtonPresses();
	void ProcessOnOffMenuOptions();
	static void RequestFrontEndShutDown();
	static void RequestFrontEndStartUp();
	void ResetHelperText();
	void SaveLoadFileError_SetUpErrorScreen();
	void SaveSettings();
	void SetHelperText(Int32 text);
	void ShutdownJustMenu();
	float StretchX(float);
	float StretchY(float);
	void SwitchMenuOnAndOff();
	void UnloadTextures();
	void WaitForUserCD();
};
VALIDATE_OFFSET(CMenuManager, m_nPrefsVideoMode, 0x0);
VALIDATE_OFFSET(CMenuManager, m_nDisplayVideoMode, 0x4);
VALIDATE_OFFSET(CMenuManager, m_nPrefsAudio3DProviderIndex, 0x8);
VALIDATE_OFFSET(CMenuManager, m_bKeyChangeNotProcessed, 0x9);
VALIDATE_OFFSET(CMenuManager, m_aSkinName, 0xA);
VALIDATE_OFFSET(CMenuManager, m_nHelperTextMsgId, 0x10C);
VALIDATE_OFFSET(CMenuManager, m_bLanguageLoaded, 0x110);
VALIDATE_OFFSET(CMenuManager, m_bMenuActive, 0x111);
VALIDATE_OFFSET(CMenuManager, m_bMenuStateChanged, 0x112);
VALIDATE_OFFSET(CMenuManager, m_bWaitingForNewKeyBind, 0x113);
VALIDATE_OFFSET(CMenuManager, m_bWantToRestart, 0x114);
VALIDATE_OFFSET(CMenuManager, m_bFirstTime, 0x115);
VALIDATE_OFFSET(CMenuManager, m_bGameNotLoaded, 0x116);
VALIDATE_OFFSET(CMenuManager, m_nMousePosX, 0x118);
VALIDATE_OFFSET(CMenuManager, m_nMousePosY, 0x11C);
VALIDATE_OFFSET(CMenuManager, m_nMouseTempPosX, 0x120);
VALIDATE_OFFSET(CMenuManager, m_nMouseTempPosY, 0x124);
VALIDATE_OFFSET(CMenuManager, m_bShowMouse, 0x128);
VALIDATE_OFFSET(CMenuManager, m_pSkinListHead, 0x12C);
VALIDATE_OFFSET(CMenuManager, m_pSelectedSkin, 0x434);
VALIDATE_OFFSET(CMenuManager, m_nFirstVisibleRowOnList, 0x438);
VALIDATE_OFFSET(CMenuManager, m_nScrollbarTopMargin, 0x43C);
VALIDATE_OFFSET(CMenuManager, m_nTotalListRow, 0x440);
VALIDATE_OFFSET(CMenuManager, m_nSkinsTotal, 0x444);
VALIDATE_OFFSET(CMenuManager, _unk0, 0x448);
VALIDATE_OFFSET(CMenuManager, m_nSelectedListRow, 0x44C);
VALIDATE_OFFSET(CMenuManager, m_bSkinsEnumerated, 0x450);
VALIDATE_OFFSET(CMenuManager, m_bQuitGameNoCD, 0x451);
VALIDATE_OFFSET(CMenuManager, m_bRenderGameInMenu, 0x452);
VALIDATE_OFFSET(CMenuManager, m_bSaveMenuActive, 0x453);
VALIDATE_OFFSET(CMenuManager, m_bWantToLoad, 0x454);
VALIDATE_OFFSET(CMenuManager, field_455, 0x455);
VALIDATE_OFFSET(CMenuManager, m_bStartWaitingForKeyBind, 0x456);
VALIDATE_OFFSET(CMenuManager, m_bSpritesLoaded, 0x457);
VALIDATE_OFFSET(CMenuManager, m_aFrontEndSprites, 0x458);
VALIDATE_OFFSET(CMenuManager, m_aMenuSprites, 0x4C8);
VALIDATE_OFFSET(CMenuManager, field_518, 0x518);
VALIDATE_OFFSET(CMenuManager, m_nMenuFadeAlpha, 0x51C);
VALIDATE_OFFSET(CMenuManager, m_bPressedPgUpOnList, 0x520);
VALIDATE_OFFSET(CMenuManager, m_bPressedPgDnOnList, 0x521);
VALIDATE_OFFSET(CMenuManager, m_bPressedUpOnList, 0x522);
VALIDATE_OFFSET(CMenuManager, m_bPressedDownOnList, 0x523);
VALIDATE_OFFSET(CMenuManager, m_bPressedScrollButton, 0x524);
VALIDATE_OFFSET(CMenuManager, m_CurrCntrlAction, 0x528);
VALIDATE_OFFSET(CMenuManager, _unk1, 0x52C);
VALIDATE_OFFSET(CMenuManager, m_nSelectedContSetupColumn, 0x530);
VALIDATE_OFFSET(CMenuManager, m_bKeyIsOK, 0x534);
VALIDATE_OFFSET(CMenuManager, field_535, 0x535);
VALIDATE_OFFSET(CMenuManager, m_nCurrExLayer, 0x536);
VALIDATE_OFFSET(CMenuManager, m_nHelperTextAlpha, 0x538);
VALIDATE_OFFSET(CMenuManager, m_nMouseOldPosX, 0x53C);
VALIDATE_OFFSET(CMenuManager, m_nMouseOldPosY, 0x540);
VALIDATE_OFFSET(CMenuManager, m_nHoverOption, 0x544);
VALIDATE_OFFSET(CMenuManager, m_nCurrScreen, 0x548);
VALIDATE_OFFSET(CMenuManager, m_nCurrOption, 0x54C);
VALIDATE_OFFSET(CMenuManager, m_nOptionMouseHovering, 0x550);
VALIDATE_OFFSET(CMenuManager, m_nPrevScreen, 0x554);
VALIDATE_OFFSET(CMenuManager, field_558, 0x558);
VALIDATE_OFFSET(CMenuManager, m_nCurrSaveSlot, 0x55C);
VALIDATE_OFFSET(CMenuManager, m_nScreenChangeDelayTimer, 0x560);
VALIDATE_SIZE(CMenuManager, 0x564);

extern CMenuManager &FrontEndMenuManager;
extern CMenuScreen* aScreens;
