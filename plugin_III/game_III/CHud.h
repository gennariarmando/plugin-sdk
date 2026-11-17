/*
    Plugin-SDK (Grand Theft Auto 3) header file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#pragma once
#include "PluginBase.h"
#include "CSprite2d.h"

enum eItems {
	ITEM_NONE = -1,
	ITEM_ARMOUR = 3,
	ITEM_HEALTH = 4,
	ITEM_RADAR = 8
};

enum eHudSprites {
	HUD_FIST,
	HUD_BAT,
	HUD_PISTOL,
	HUD_UZI,
	HUD_SHOTGUN,
	HUD_AK47,
	HUD_M16,
	HUD_SNIPER,
	HUD_ROCKET,
	HUD_FLAME,
	HUD_MOLOTOV,
	HUD_GRENADE,
	HUD_DETONATOR,
	HUD_RADARDISC = 15,
	HUD_PAGER = 16,
	HUD_SITESNIPER = 20,
	HUD_SITEM16 = 21
};

class PLUGIN_API CHud {
public:
	static Int32 &SpriteBrightness;
	static wchar_t *m_HelpMessage;
	static wchar_t *m_LastHelpMessage;
	static Int32 &m_HelpMessageState;
	static Int32 &m_HelpMessageTimer;
	static Int32 &m_HelpMessageFadeTimer;
	static wchar_t *m_HelpMessageToPrint;
	static float &HelpMessageDisplayTime;
	static float &m_fTextBoxNumLines;
	static float &m_fHelpMessageTime;
	static Bool8	&m_HelpMessageQuick;
	static Int32 &m_ZoneState;
	static Int32 &m_ZoneFadeTimer;
	static Int32 &m_ZoneNameTimer;
	static wchar_t *&m_pZoneName;
	static wchar_t *m_pLastZoneName;
	static wchar_t *m_ZoneToPrint;
	static wchar_t *&m_pVehicleName;
	static wchar_t *m_pLastVehicleName;
	static wchar_t *m_pVehicleNameToPrint;
	static Int32 &m_VehicleState;
	static Int32 &m_VehicleFadeTimer;
	static Int32 &m_VehicleNameTimer;
	static wchar_t *m_Message;
	static wchar_t *m_PagerMessage;
	static Bool8 &m_Wants_To_Draw_Hud;
	static Bool8 &m_Wants_To_Draw_3dMarkers;
	static wchar_t(*m_BigMessage)[128];
	static Int16 &m_ItemToFlash;
	static CSprite2d *Sprites;

public:
	static void Draw();
	static void DrawAfterFade();
	static void GetRidOfAllHudMessages();
	static void Initialise();
	static void ReInitialise();
	static void SetBigMessage(wchar_t *message, char style);
	static void SetHelpMessage(wchar_t *message, Bool8 quick);
	static void SetMessage(wchar_t *message);
	static void SetPagerMessage(wchar_t *message);
	static void SetVehicleName(wchar_t *name);
	static void SetZoneName(wchar_t *name);
	static void Shutdown();
};
VALIDATE_SIZE(CHud, 0x1);

extern float *BigMessageInUse;
extern float *BigMessageAlpha;
extern float *BigMessageX;
extern float &OddJob2OffTimer;
extern Int8 &CounterOnLastFrame;
extern float &OddJob2XOffset;
extern Int8 &CounterFlashTimer;
extern Int8 &OddJob2Timer;
extern Int8 &TimerOnLastFrame;
extern Int8 &OddJob2On;
extern Int8 &TimerFlashTimer;
extern Int8 &PagerSoundPlayed;
extern float &PagerXOffset;
extern Int8 &PagerTimer;
extern Int8 &PagerOn;