/*
    Plugin-SDK (Grand Theft Auto San Andreas) header file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#pragma once
#include "PluginBase.h"
#include "CAutomobile.h"
#include "CAEDoorAudioEntity.h"

struct CGarageFlags {
    unsigned __int8 bClosingEmpty : 1;
    unsigned __int8 bDeActivated : 1;
    unsigned __int8 bResprayHappened : 1;
    unsigned __int8 bRotatyDoor : 1;
    unsigned __int8 bInvertRotation : 1;
    unsigned __int8 bLeaveCameraAlone : 1;
    unsigned __int8 bShouldDoorsHaveCollision : 1;
    unsigned __int8 bFreeResprays : 1;
};

struct CGarage {
    enum eGarageType : Int32 {
        GARAGE_NONE = 0x0,
        GARAGE_MISSION = 0x1,
        GARAGE_BOMBSHOP1 = 0x2,
        GARAGE_BOMBSHOP2 = 0x3,
        GARAGE_BOMBSHOP3 = 0x4,
        GARAGE_RESPRAY = 0x5,
        GARAGE_COLLECTORSITEMS = 0x6,
        GARAGE_COLLECTSPECIFICCARS = 0x7,
        GARAGE_COLLECTCARS_1 = 0x8,
        GARAGE_COLLECTCARS_2 = 0x9,
        GARAGE_COLLECTCARS_3 = 0xA,
        GARAGE_FORCARTOCOMEOUTOF = 0xB,
        GARAGE_60SECONDS = 0xC,
        GARAGE_CRUSHER = 0xD,
        GARAGE_MISSION_KEEPCAR = 0xE,
        GARAGE_FOR_SCRIPT_TO_OPEN = 0xF,
        GARAGE_HIDEOUT_ONE = 0x10,
        GARAGE_HIDEOUT_TWO = 0x11,
        GARAGE_HIDEOUT_THREE = 0x12,
        GARAGE_FOR_SCRIPT_TO_OPEN_AND_CLOSE = 0x13,
        GARAGE_KEEPS_OPENING_FOR_SPECIFIC_CAR = 0x14,
        GARAGE_MISSION_KEEPCAR_REMAINCLOSED = 0x15,
        GARAGE_COLLECTCARS_4 = 0x16,
        GARAGE_FOR_SCRIPT_TO_OPEN_CLOSE_FOR_SPECIFIED_CAR = 0x17,
        GARAGE_HIDEOUT_FOUR = 0x18,
        GARAGE_HIDEOUT_FIVE = 0x19,
        GARAGE_HIDEOUT_SIX = 0x1A,
        GARAGE_HIDEOUT_SEVEN = 0x1B,
        GARAGE_HIDEOUT_EIGHT = 0x1C,
        GARAGE_HIDEOUT_NINE = 0x1D,
        GARAGE_HIDEOUT_TEN = 0x1E,
        GARAGE_HIDEOUT_ELEVEN = 0x1F,
        GARAGE_HIDEOUT_TWELVE = 0x20,
        GARAGE_POLICE_IMPOUND_LA = 0x21,
        GARAGE_POLICE_IMPOUND_SF = 0x22,
        GARAGE_POLICE_IMPOUND_LV = 0x23,
        GARAGE_OPEN_FOR_LOW_RIDERS = 0x24,
        GARAGE_OPEN_FOR_STREET_RACERS = 0x25,
        GARAGE_OPEN_FOR_NORMAL_CARS = 0x26,
        GARAGE_HIDEOUT_THIRTEEN = 0x27,
        GARAGE_HIDEOUT_FOURTEEN = 0x28,
        GARAGE_HIDEOUT_FIFTEEN = 0x29,
        GARAGE_HIDEOUT_SIXTEEN = 0x2A,
        GARAGE_CLOSE_WHEN_EMPTY = 0x2B,
        GARAGE_HIDEOUT_SEVENTEEN = 0x2C,
        GARAGE_HIDEOUT_EIGHTEEN = 0x2D,
    };

    enum eGarageState : Int32 {
        GSTATE_CLOSED = 0x0,
        GSTATE_OPEN = 0x1,
        GSTATE_CLOSING = 0x2,
        GSTATE_OPENING = 0x3,
        GSTATE_OPENEDWAITINGTOBEREACTIVATED = 0x4,
        GSTATE_MISSIONCOMPLETED = 0x5,
        GSTATE_CRUSHING = 0x6,
    };

    float BaseX;
    float BaseY;
    float BaseZ;
    float Delta1X;
    float Delta1Y;
    float Delta2X;
    float Delta2Y;
    float CeilingZ;
    float Delta1Length;
    float Delta2Length;
    float MinX;
    float MaxX;
    float MinY;
    float MaxY;
    float Openness;
    UInt32 TimeOfNextEvent;
    CAutomobile* pCarToCollect;
    char Name[8];
    UInt8 Type;
    UInt8 State;
    CGarageFlags Flags;
    UInt8 OriginalType;
    CAEDoorAudioEntity m_DoorAudioEntity;
};
VALIDATE_OFFSET(CGarage, BaseX, 0x0);
VALIDATE_OFFSET(CGarage, BaseY, 0x4);
VALIDATE_OFFSET(CGarage, BaseZ, 0x8);
VALIDATE_OFFSET(CGarage, Delta1X, 0xC);
VALIDATE_OFFSET(CGarage, Delta1Y, 0x10);
VALIDATE_OFFSET(CGarage, Delta2X, 0x14);
VALIDATE_OFFSET(CGarage, Delta2Y, 0x18);
VALIDATE_OFFSET(CGarage, CeilingZ, 0x1C);
VALIDATE_OFFSET(CGarage, Delta1Length, 0x20);
VALIDATE_OFFSET(CGarage, Delta2Length, 0x24);
VALIDATE_OFFSET(CGarage, MinX, 0x28);
VALIDATE_OFFSET(CGarage, MaxX, 0x2C);
VALIDATE_OFFSET(CGarage, MinY, 0x30);
VALIDATE_OFFSET(CGarage, MaxY, 0x34);
VALIDATE_OFFSET(CGarage, Openness, 0x38);
VALIDATE_OFFSET(CGarage, TimeOfNextEvent, 0x3C);
VALIDATE_OFFSET(CGarage, pCarToCollect, 0x40);
VALIDATE_OFFSET(CGarage, Name, 0x44);
VALIDATE_OFFSET(CGarage, Type, 0x4C);
VALIDATE_OFFSET(CGarage, State, 0x4D);
VALIDATE_OFFSET(CGarage, Flags, 0x4E);
VALIDATE_OFFSET(CGarage, OriginalType, 0x4F);
VALIDATE_OFFSET(CGarage, m_DoorAudioEntity, 0x50);
VALIDATE_SIZE(CGarage, 0xD8);
