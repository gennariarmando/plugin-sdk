/*
    Plugin-SDK (Grand Theft Auto Vice City) header file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#pragma once

#include "PluginBase.h"
#include "DRAW_FADE_STATE.h"
#include "CSprite2d.h"
#include "RenderWare.h"
#include "StringUtils.h"

enum eItems {
    ITEM_NONE = -1,
    ITEM_ARMOUR = 3,
    ITEM_HEALTH = 4,
    ITEM_RADAR = 8
};

enum eHudSprites {
    HUD_FIST,
    HUD_BRASS,
    HUD_SCREW,
    HUD_GOLF,
    HUD_NIGHTSTICK,
    HUD_KNIFE,
    HUD_BAT,
    HUD_HAMMER,
    HUD_CLEAVER,
    HUD_MACHETE,
    HUD_SWORD,
    HUD_CHAINSAW,
    HUD_GRENADE,
    HUD_DETONATOR_GRENADE,
    HUD_TEARGAS,
    HUD_MOLOTOV,
    HUD_MISSILE ,
    HUD_COLT45,
    HUD_PYTHON,
    HUD_SHOTGUN,
    HUD_SPAS12,
    HUD_STUBBYSHOTGUN,
    HUD_TEC9,
    HUD_UZI,
    HUD_SILENCEDINGRAM,
    HUD_MP5,
    HUD_M4,
    HUD_RUGER,
    HUD_SNIPERRIFLE,
    HUD_LASERSCOPE,
    HUD_ROCKETLAUNCHER,
    HUD_FLAMETHROWER,
    HUD_M60,
    HUD_MINIGUN,
    HUD_BOMB,
    HUD_HELICANNON,
    HUD_CAMERA,
    HUD_SITEROCKET = 41,
    HUD_RADARDISC = 50,
    HUD_SITESNIPER = 63,
    HUD_SITEM16,
    HUD_SITELASER,
    HUD_LASERDOT,
    HUD_VIEWFINDER,
    HUD_BLEEDER,
    NUM_HUD_SPRITES,
};

class PLUGIN_API CHud {
public:
    SUPPORTED_10EN_11EN_STEAM static wchar_t(&m_HelpMessageToPrint)[256]; // static wchar_t m_HelpMessageToPrint[256]
    SUPPORTED_10EN_11EN_STEAM static wchar_t(&m_BigMessage)[6][128]; // static wchar_t m_BigMessage[6][128]
    SUPPORTED_10EN_11EN_STEAM static wchar_t(&m_LastHelpMessage)[256]; // static wchar_t m_LastHelpMessage[256]
    SUPPORTED_10EN_11EN_STEAM static wchar_t(&m_Message)[256]; // static wchar_t m_Message[256]
    SUPPORTED_10EN_11EN_STEAM static wchar_t(&m_HelpMessage)[256]; // static wchar_t m_HelpMessage[256]
    SUPPORTED_10EN_11EN_STEAM static UInt32 &m_WantedState;
    SUPPORTED_10EN_11EN_STEAM static UInt32 &m_HelpMessageState;
    SUPPORTED_10EN_11EN_STEAM static Int32 &m_WantedTimer;
    SUPPORTED_10EN_11EN_STEAM static Int32 &m_HelpMessageTimer;
    SUPPORTED_10EN_11EN_STEAM static Int32 &m_WeaponFadeTimer;
    SUPPORTED_10EN_11EN_STEAM static UInt32 &m_LastTimeEnergyLost;
    SUPPORTED_10EN_11EN_STEAM static wchar_t *&m_pVehicleNameToPrint;
    SUPPORTED_10EN_11EN_STEAM static Int32 &m_DisplayScoreFadeTimer;
    SUPPORTED_10EN_11EN_STEAM static Int32 &m_EnergyLostFadeTimer;
    SUPPORTED_10EN_11EN_STEAM static float &HelpMessageDisplayTime;
    SUPPORTED_10EN_11EN_STEAM static wchar_t *&m_pZoneName;
    SUPPORTED_10EN_11EN_STEAM static wchar_t *&m_pLastVehicleName;
    SUPPORTED_10EN_11EN_STEAM static Int32 &m_ZoneNameTimer;
    SUPPORTED_10EN_11EN_STEAM static Int32 &m_EnergyLostTimer;
    SUPPORTED_10EN_11EN_STEAM static UInt32 &m_EnergyLostState;
    SUPPORTED_10EN_11EN_STEAM static Int32 &m_WeaponTimer;
    SUPPORTED_10EN_11EN_STEAM static UInt32 &m_WeaponState;
    SUPPORTED_10EN_11EN_STEAM static UInt32 &m_ZoneState;
    SUPPORTED_10EN_11EN_STEAM static UInt32 &m_LastWanted;
    SUPPORTED_10EN_11EN_STEAM static UInt32 &m_LastWeapon;
    SUPPORTED_10EN_11EN_STEAM static Int32 &m_VehicleNameTimer;
    SUPPORTED_10EN_11EN_STEAM static wchar_t *&m_pLastZoneName;
    SUPPORTED_10EN_11EN_STEAM static UInt32 &m_ClockState;
    SUPPORTED_10EN_11EN_STEAM static Int32 &m_HelpMessageFadeTimer;
    SUPPORTED_10EN_11EN_STEAM static UInt32 &m_VehicleState;
    SUPPORTED_10EN_11EN_STEAM static Int32 &m_VehicleFadeTimer;
    SUPPORTED_10EN_11EN_STEAM static Int32 &m_WantedFadeTimer;
    SUPPORTED_10EN_11EN_STEAM static wchar_t *&m_pVehicleName;
    SUPPORTED_10EN_11EN_STEAM static Int32 &m_ZoneFadeTimer;
    SUPPORTED_10EN_11EN_STEAM static UInt32 &m_LastDisplayScore;
    SUPPORTED_10EN_11EN_STEAM static Int32 &m_DisplayScoreTimer;
    SUPPORTED_10EN_11EN_STEAM static CSprite2d(&Sprites)[69]; // static CSprite2d Sprites[69]
    SUPPORTED_10EN_11EN_STEAM static UInt32 &m_DisplayScoreState;
    SUPPORTED_10EN_11EN_STEAM static Int16 &SpriteBrightness;
    SUPPORTED_10EN_11EN_STEAM static Int16 &m_ItemToFlash;
    SUPPORTED_10EN_11EN_STEAM static Bool8 &m_HelpMessageQuick;
    SUPPORTED_10EN_11EN_STEAM static Bool8 &bScriptDontDisplayRadar;
    SUPPORTED_10EN_11EN_STEAM static Bool8 &m_Wants_To_Draw_3dMarkers;
    SUPPORTED_10EN_11EN_STEAM static Bool8 &m_HelpMessageDisplayForever;
    SUPPORTED_10EN_11EN_STEAM static Bool8 &m_Wants_To_Draw_Hud;

    SUPPORTED_10EN_11EN_STEAM static void Draw();
    SUPPORTED_10EN_11EN_STEAM static void DrawAfterFade();
    SUPPORTED_10EN_11EN_STEAM static void DrawFadeState(DRAW_FADE_STATE fadeState, Int32 a2);
    SUPPORTED_10EN_11EN_STEAM static void GetRidOfAllHudMessages();
    SUPPORTED_10EN_11EN_STEAM static void Initialise();
    SUPPORTED_10EN_11EN_STEAM static Bool8 IsHelpMessageBeingDisplayed();
    SUPPORTED_10EN_11EN_STEAM static void ReInitialise();
    SUPPORTED_10EN_11EN_STEAM static void ResetWastedText();
    SUPPORTED_10EN_11EN_STEAM static void SetBigMessage(wchar_t const *message, UInt16 style);
    SUPPORTED_10EN_11EN_STEAM static void SetHelpMessage(wchar_t const *message, Bool8 quickMessage, Bool8 permanent = false);
    SUPPORTED_10EN_11EN_STEAM static void SetMessage(wchar_t const *message);
    //! dummy function
    SUPPORTED_10EN_11EN_STEAM static void SetPagerMessage(wchar_t const *message);
    SUPPORTED_10EN_11EN_STEAM static void SetVehicleName(wchar_t const *name);
    SUPPORTED_10EN_11EN_STEAM static void SetZoneName(wchar_t const *name);
    SUPPORTED_10EN_11EN_STEAM static void Shutdown();

    SUPPORTED_10EN_11EN_STEAM static inline void SetBigMessage(char const *message, UInt16 style) {
        static wchar_t wmessage[128];
        StringUtils::atow_static(wmessage, message);
        SetBigMessage(wmessage, style);
    }

    SUPPORTED_10EN_11EN_STEAM static inline void SetHelpMessage(char const *message, Bool8 quickMessage, Bool8 permanent) {
        static wchar_t wmessage[256];
        StringUtils::atow_static(wmessage, message);
        SetHelpMessage(wmessage, quickMessage, permanent);
    }

    SUPPORTED_10EN_11EN_STEAM static inline void SetMessage(char const *message) {
        static wchar_t wmessage[256];
        StringUtils::atow_static(wmessage, message);
        SetMessage(wmessage);
    }

    //! dummy function
    SUPPORTED_10EN_11EN_STEAM static inline void SetPagerMessage(char const *message) {}

    SUPPORTED_10EN_11EN_STEAM static inline void SetVehicleName(char const *name) {
        static wchar_t wname[256];
        StringUtils::atow_static(wname, name);
        SetVehicleName(wname);
    }

    SUPPORTED_10EN_11EN_STEAM static inline void SetZoneName(char const *name) {
        static wchar_t wname[256];
        StringUtils::atow_static(wname, name);
        SetZoneName(wname);
    }
};
VALIDATE_SIZE(CHud, 0x1);

SUPPORTED_10EN_11EN_STEAM extern float(&BigMessageX)[6]; // float BigMessageX[6]
SUPPORTED_10EN_11EN_STEAM extern float(&BigMessageInUse)[6]; // float BigMessageInUse[6]
SUPPORTED_10EN_11EN_STEAM extern wchar_t(&LastBigMessage)[6][128]; // wchar_t LastBigMessage[6][128]
SUPPORTED_10EN_11EN_STEAM extern RwTexture *&gpCameraSightTex;
SUPPORTED_10EN_11EN_STEAM extern RwTexture *&gpLaserDotTex;
SUPPORTED_10EN_11EN_STEAM extern RwTexture *&gpRocketSightTex;
SUPPORTED_10EN_11EN_STEAM extern float &OddJob2XOffset;
SUPPORTED_10EN_11EN_STEAM extern RwTexture *&gpLaserSightTex;
SUPPORTED_10EN_11EN_STEAM extern RwTexture *&gpSniperSightTex;
SUPPORTED_10EN_11EN_STEAM extern float &PagerXOffset;
SUPPORTED_10EN_11EN_STEAM extern float &OddJob2OffTimer;
SUPPORTED_10EN_11EN_STEAM extern Int16(&CounterFlashTimer)[3]; // Int16 CounterFlashTimer[3]
SUPPORTED_10EN_11EN_STEAM extern Int16 &OddJob2Timer;
SUPPORTED_10EN_11EN_STEAM extern Int16 &TimerFlashTimer;
SUPPORTED_10EN_11EN_STEAM extern UInt16 &OddJob2On;
SUPPORTED_10EN_11EN_STEAM extern UInt8(&CounterOnLastFrame)[3]; // UInt8 CounterOnLastFrame[3]
SUPPORTED_10EN_11EN_STEAM extern Bool8 &TimerOnLastFrame;

#include "meta/meta.CHud.h"
