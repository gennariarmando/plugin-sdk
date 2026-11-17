/*
    Plugin-SDK (Grand Theft Auto San Andreas) header file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#pragma once
#include "PluginBase.h"
#include "RenderWare.h"

#define DIRECTINPUT_VERSION 0x0800
#include "dinput.h"

enum PLUGIN_API e_ControllerAction {
    PED_FIREWEAPON,
    PED_FIREWEAPON_ALT,
    PED_CYCLE_WEAPON_RIGHT,
    PED_CYCLE_WEAPON_LEFT,
    GO_FORWARD,
    GO_BACK,
    GO_LEFT,
    GO_RIGHT,
    PED_SNIPER_ZOOM_IN,
    PED_SNIPER_ZOOM_OUT,
    VEHICLE_ENTER_EXIT,
    CAMERA_CHANGE_VIEW_ALL_SITUATIONS,
    PED_JUMPING,
    PED_SPRINT,
    PED_LOOKBEHIND,
    PED_DUCK,
    PED_ANSWER_PHONE,
    SNEAK_ABOUT,
    VEHICLE_FIREWEAPON,
    VEHICLE_FIREWEAPON_ALT,
    VEHICLE_STEERLEFT,
    VEHICLE_STEERRIGHT,
    VEHICLE_STEERUP,
    VEHICLE_STEERDOWN,
    VEHICLE_ACCELERATE,
    VEHICLE_BRAKE,
    VEHICLE_RADIO_STATION_UP,
    VEHICLE_RADIO_STATION_DOWN,
    VEHICLE_HORN = 29,
    TOGGLE_SUBMISSIONS,
    VEHICLE_HANDBRAKE,
    PED_1RST_PERSON_LOOK_LEFT,
    PED_1RST_PERSON_LOOK_RIGHT,
    VEHICLE_LOOKLEFT,
    VEHICLE_LOOKRIGHT,
    VEHICLE_LOOKBEHIND,
    VEHICLE_MOUSELOOK,
    VEHICLE_TURRETLEFT,
    VEHICLE_TURRETRIGHT,
    VEHICLE_TURRETUP,
    VEHICLE_TURRETDOWN,
    PED_CYCLE_TARGET_LEFT,
    PED_CYCLE_TARGET_RIGHT,
    PED_CENTER_CAMERA_BEHIND_PLAYER,
    PED_LOCK_TARGET,
    NETWORK_TALK,
    CONVERSATION_YES,
    CONVERSATION_NO,
    GROUP_CONTROL_FWD,
    GROUP_CONTROL_BWD,
    PED_1RST_PERSON_LOOK_UP,
    PED_1RST_PERSON_LOOK_DOWN,
    TOGGLE_DPAD = 54,
    SWITCH_DEBUG_CAM_ON,
    TAKE_SCREEN_SHOT,
    SHOW_MOUSE_POINTER_TOGGLE
};

enum PLUGIN_API eControllerType {
    CONTROLLER_KEYBOARD1 = 0,
    CONTROLLER_KEYBOARD2 = 1,
    CONTROLLER_MOUSE = 2,
    CONTROLLER_PAD = 3,
};

class PLUGIN_API CControllerConfig {
public:
    UInt32 m_uiActionInitiator;
    UInt32 m_uiSetOrder;
};
VALIDATE_OFFSET(CControllerConfig, m_uiActionInitiator, 0x0);
VALIDATE_OFFSET(CControllerConfig, m_uiSetOrder, 0x4);
VALIDATE_SIZE(CControllerConfig, 0x8);

class PLUGIN_API CControllerAction {
public:
    CControllerConfig keys[4];
};
VALIDATE_OFFSET(CControllerAction, keys, 0x0);
VALIDATE_SIZE(CControllerAction, 0x20);

class PLUGIN_API CControllerConfigManager {
public:
    Bool8             m_bJoyJustInitialised;
    Int8              pad_1[3];
    DIJOYSTATE2       m_OldJoyState;
    DIJOYSTATE2       m_NewJoyState;
    char              m_arrControllerActionName[59][40];
    Bool8             m_arrJoyButtonState[17];
    Int8              pad_B6D[3];
    CControllerAction ConfigurationForAction[59];
    Bool8             m_bStickL_X_Rgh_Lft_MovementBothDown[4];
    Bool8             m_bStickL_Up_Dwn_MovementBothDown[4];
    Bool8             m_bStickR_X_Rgh_Lft_MovementBothDown[4];
    Bool8             m_bStickR_Up_Dwn_MovementBothDown[4];
    Bool8             MouseFoundInitSet;
    Int8              pad_12E1[3];

    void SaveSettings(Int32 file);
    Bool8 LoadSettings(Int32 file);
    Bool8 GetIsKeyboardKeyDown(RsKeyCodes key);
    Bool8 GetIsKeyboardKeyJustDown(RsKeyCodes key);
    void ResetSettingOrder(e_ControllerAction action);
};
VALIDATE_OFFSET(CControllerConfigManager, m_bJoyJustInitialised, 0x0);
VALIDATE_OFFSET(CControllerConfigManager, pad_1, 0x1);
VALIDATE_OFFSET(CControllerConfigManager, m_OldJoyState, 0x4);
VALIDATE_OFFSET(CControllerConfigManager, m_NewJoyState, 0x114);
VALIDATE_OFFSET(CControllerConfigManager, m_arrControllerActionName, 0x224);
VALIDATE_OFFSET(CControllerConfigManager, m_arrJoyButtonState, 0xB5C);
VALIDATE_OFFSET(CControllerConfigManager, pad_B6D, 0xB6D);
VALIDATE_OFFSET(CControllerConfigManager, ConfigurationForAction, 0xB70);
VALIDATE_OFFSET(CControllerConfigManager, m_bStickL_X_Rgh_Lft_MovementBothDown, 0x12D0);
VALIDATE_OFFSET(CControllerConfigManager, m_bStickL_Up_Dwn_MovementBothDown, 0x12D4);
VALIDATE_OFFSET(CControllerConfigManager, m_bStickR_X_Rgh_Lft_MovementBothDown, 0x12D8);
VALIDATE_OFFSET(CControllerConfigManager, m_bStickR_Up_Dwn_MovementBothDown, 0x12DC);
VALIDATE_OFFSET(CControllerConfigManager, MouseFoundInitSet, 0x12E0);
VALIDATE_OFFSET(CControllerConfigManager, pad_12E1, 0x12E1);
VALIDATE_SIZE(CControllerConfigManager, 0x12E4);

extern PLUGIN_API CControllerConfigManager &ControlsManager;
