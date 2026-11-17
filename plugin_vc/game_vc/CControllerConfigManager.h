/*
    Plugin-SDK (Grand Theft Auto Vice City) header file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#pragma once
#include "PluginBase.h"

#define DIRECTINPUT_VERSION 0x0800
#include "dinput.h"

enum e_ControllerAction {
	PED_FIREWEAPON,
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
	VEHICLE_ACCELERATE,
	VEHICLE_BRAKE,
	VEHICLE_CHANGE_RADIO_STATION,
	VEHICLE_HORN,
	TOGGLE_SUBMISSIONS,
	VEHICLE_HANDBRAKE,
	PED_1RST_PERSON_LOOK_LEFT,
	PED_1RST_PERSON_LOOK_RIGHT,
	VEHICLE_LOOKLEFT,
	VEHICLE_LOOKRIGHT,
	VEHICLE_LOOKBEHIND,
	VEHICLE_TURRETLEFT,
	VEHICLE_TURRETRIGHT,
	VEHICLE_TURRETUP,
	VEHICLE_TURRETDOWN,
	PED_CYCLE_TARGET_LEFT,
	PED_CYCLE_TARGET_RIGHT,
	PED_CENTER_CAMERA_BEHIND_PLAYER,
	PED_LOCK_TARGET,
	NETWORK_TALK,
	PED_1RST_PERSON_LOOK_UP,
	PED_1RST_PERSON_LOOK_DOWN,
	CONTROLLERACTION_36,
	TOGGLE_DPAD,
	SWITCH_DEBUG_CAM_ON,
	TAKE_SCREEN_SHOT,
	SHOW_MOUSE_POINTER_TOGGLE,
	UNKNOWN_ACTION,
	NUM_CONTROLLER_ACTIONS,
};

enum eControllerType {
	CONTROLLER_KEYBOARD1 = 0,
	CONTROLLER_KEYBOARD2 = 1,
	CONTROLLER_MOUSE = 2,
	CONTROLLER_PAD = 3,
};

class CControllerConfig {
public:
	UInt32 m_uiActionInitiator;
	UInt32 m_uiSetOrder;
};
VALIDATE_OFFSET(CControllerConfig, m_uiActionInitiator, 0x0);
VALIDATE_OFFSET(CControllerConfig, m_uiSetOrder, 0x4);
VALIDATE_SIZE(CControllerConfig, 0x8);

class CControllerAction {
public:
	CControllerConfig keys[4];
};
VALIDATE_OFFSET(CControllerAction, keys, 0x0);
VALIDATE_SIZE(CControllerAction, 0x20);

class CControllerConfigManager {
public:
	Bool8 m_bJoyJustInitialised;
	DIJOYSTATE2 m_OldJoyState;
	DIJOYSTATE2 m_NewJoyState;
	wchar_t m_arrControllerActionName[NUM_CONTROLLER_ACTIONS][40];
	Bool8 m_arrJoyButtonState[17];
	CControllerAction ConfigurationForAction[NUM_CONTROLLER_ACTIONS];
	Bool8 m_bStickL_X_Rgh_Lft_MovementBothDown[4];
	Bool8 m_bStickL_Up_Dwn_MovementBothDown[4];
	Bool8 m_bStickR_X_Rgh_Lft_MovementBothDown[4];
	Bool8 m_bStickR_Up_Dwn_MovementBothDown[4];
	Bool8 MouseFoundInitSet;
};
VALIDATE_OFFSET(CControllerConfigManager, m_bJoyJustInitialised, 0x0);
VALIDATE_OFFSET(CControllerConfigManager, m_OldJoyState, 0x4);
VALIDATE_OFFSET(CControllerConfigManager, m_NewJoyState, 0x114);
VALIDATE_OFFSET(CControllerConfigManager, m_arrControllerActionName, 0x224);
VALIDATE_OFFSET(CControllerConfigManager, m_arrJoyButtonState, 0xFE4);   // Real Game: 0xFE4 (instead of 0xEF4)
VALIDATE_OFFSET(CControllerConfigManager, ConfigurationForAction, 0xFF8);          // Real Game: 0xFF8 (instead of 0xF08)
VALIDATE_OFFSET(CControllerConfigManager, m_bStickL_X_Rgh_Lft_MovementBothDown, 0x1578);
VALIDATE_OFFSET(CControllerConfigManager, m_bStickL_Up_Dwn_MovementBothDown, 0x157C);
VALIDATE_OFFSET(CControllerConfigManager, m_bStickR_X_Rgh_Lft_MovementBothDown, 0x1580);
VALIDATE_OFFSET(CControllerConfigManager, m_bStickR_Up_Dwn_MovementBothDown, 0x1584);
VALIDATE_OFFSET(CControllerConfigManager, MouseFoundInitSet, 0x1588); // Real Game: 0x1588 (instead of 0x1438)
VALIDATE_SIZE(CControllerConfigManager, 0x158C);                       // Real Game: 0x158C (instead of 0x143C)

extern CControllerConfigManager& ControlsManager;
