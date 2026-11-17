/*
    Plugin-SDK (Grand Theft Auto San Andreas) header file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#pragma once

#include "PluginBase.h"
#include "CSprite2d.h"

enum DRAW_FADE_STATE {

};

enum eItems {
    ITEM_NONE = -1,
    ITEM_ARMOUR = 3,
    ITEM_HEALTH = 4,
    ITEM_RADAR = 8
};

enum eHudSprites {
    HUDSPRITE_FIST,
    HUDSPRITE_SITEM16,
    HUDSPRITE_SITEROCKET,
    HUDSPRITE_RADARDISC,
    HUDSPRITE_RADARRINGPLANE,
    HUDSPRITE_SKIPICON
};

class CPed;

class PLUGIN_API CHud {
public:
    enum {
        ZONE_OFF,
        ZONE_ON,
        ZONE_FADEIN,
        ZONE_FADEOUT,
        ZONE_FADEOUT_NEW_WAITING,
        ZONE_FORCE_ON
    };

    static char(*m_BigMessage)[128]; // static char m_BigMessage[7][128]
    static Bool8 &bScriptDontDisplayAreaName;
    static Bool8 &bScriptDontDisplayVehicleName;
    static Bool8 &bScriptForceDisplayWithCounters;
    static Bool8 &bScriptDontDisplayRadar;
    static Int32 &m_LastBreathTime;
    static Bool8 &bDrawClock;
    static Int32 &m_WeaponState;
    static Int32 &m_WeaponFadeTimer;
    static Int32 &m_WeaponTimer;
    static Int32 &m_LastWeapon;
    static Int32 &m_WantedState;
    static Int32 &m_WantedFadeTimer;
    static Int32 &m_WantedTimer;
    static Int32 &m_LastWanted;
    static Int32 &m_DisplayScoreState;
    static Int32 &m_DisplayScoreFadeTimer;
    static Int32 &m_DisplayScoreTimer;
    static Int32 &m_LastDisplayScore;
    static Int32 &m_EnergyLostState;
    static Int32 &m_EnergyLostFadeTimer;
    static Int32 &m_EnergyLostTimer;
    static Int32 &m_LastTimeEnergyLost;
    static char *&m_pVehicleNameToPrint;
    static Int32 &m_VehicleState;
    static Int32 &m_VehicleFadeTimer;
    static Int32 &m_VehicleNameTimer;
    static char *&m_pLastVehicleName;
    static char *&m_pVehicleName;
    static Bool8 &m_Wants_To_Draw_3dMarkers;
    static Bool8 &m_Wants_To_Draw_Hud;
    static float &m_fHelpMessageTime; // in seconds
    static float &m_fHelpMessageBoxWidth; // default 200.0
    static Bool8 &m_bHelpMessagePermanent;
    static float &m_fHelpMessageStatUpdateValue;
    static UInt16 &m_nHelpMessageMaxStatValue;
    static UInt16 &m_nHelpMessageStatId;
    static Bool8 &m_bHelpMessageSound;
    static Int32 &m_HelpMessageState;
    static Int32 &m_HelpMessageTimer;
    static Int32 &m_HelpMessageQuick;
    static char *m_HelpMessageToPrint; // static char m_HelpMessageToPrint[400]
    static char *m_LastHelpMessage; // static char m_LastHelpMessage[400]
    static char *m_HelpMessage; // static char m_HelpMessage[400]
    static Int32 &m_ZoneState;
    static Int32 &m_ZoneFadeTimer;
    static Int32 &m_ZoneNameTimer;
    static char *m_Message; // static char m_Message[400]
    static char *&m_ZoneToPrint;
    static char *&m_pLastZoneName;
    static char *&m_pZoneName;
    static Int16 &m_ItemToFlash; // -1 - no item
    static Bool8 &bDrawingVitalStats;
    static CSprite2d *Sprites; // static CSprite2d Sprites[6]

    static void Draw(); // called each frame from Render2dStuff()
    static void DrawAfterFade();
    static void DrawAreaName();
    static void DrawBustedWastedMessage();
    static void DrawCrossHairs();
    static float DrawFadeState(DRAW_FADE_STATE fadeState, Int32 arg1);
    static void DrawHelpText();
    static void DrawMissionTimers();
    static void DrawMissionTitle();
    static void DrawOddJobMessage(UInt8 priority);
    static void DrawRadar();
    static void DrawScriptText(UInt8 priority);
    static void DrawSubtitles();
    static void DrawSuccessFailedMessage();
    static void DrawVehicleName();
    static void DrawVitalStats();
    static void GetRidOfAllHudMessages(UInt8 arg0);
    static float GetYPosBasedOnHealth(UInt8 playerId, float pos, char offset);
    static Bool8 HelpMessageDisplayed();
    static void Initialise();
    static void ReInitialise();
    static void ResetWastedText();
    static void SetBigMessage(char* text, UInt16 style);
    static void SetHelpMessage(const char* text, Bool8 quickMessage, Bool8 permanent, Bool8 addToBrief);
    static void SetHelpMessageStatUpdate(UInt8 state, UInt16 statId, float diff, float max); // for 'state', see enum eStatUpdateState (CStats.h)
    static void SetHelpMessageWithNumber(const char* text, Int32 number, Bool8 quickMessage, Bool8 permanent);
    static void SetMessage(char* text);
    static void SetVehicleName(char* name);
    static void SetZoneName(char* name, UInt8 displayState);
    static void Shutdown();
    static void DrawAmmo(CPed* ped, Int32 x, Int32 y, float alpha);
    static void DrawPlayerInfo();
    static void DrawTripSkip();
    static void DrawWanted();
    static void DrawWeaponIcon(CPed* ped, Int32 x, Int32 y, float alpha);
    static void RenderArmorBar(Int32 playerId, Int32 x, Int32 y);
    static void RenderBreathBar(Int32 playerId, Int32 x, Int32 y);
    static void RenderHealthBar(Int32 playerId, Int32 x, Int32 y);
};
VALIDATE_SIZE(CHud, 0x1);

extern Int16 &TimerMainCounterHideState;
extern Bool8 &TimerMainCounterWasDisplayed;
extern UInt16 *TimerCounterHideState;  // UInt16 TimerCounterHideState[2]
extern Bool8 *TimerCounterWasDisplayed;  // Bool8 TimerCounterWasDisplayed[4]
extern Int32 &OddJob2OffTimer;
extern float &OddJob2XOffset;
extern Int32 &OddJob2Timer;
extern float *BigMessageAlpha;  // float BigMessageAlpha[7]
extern float *BigMessageInUse;  // float BigMessageInUse[7]
extern float *BigMessageX;  // float BigMessageX[7]
extern char *LastBigMessage;  // char LastBigMessage[256]
extern UInt16 &OddJob2On;
extern float &PagerXOffset; // default 150.0