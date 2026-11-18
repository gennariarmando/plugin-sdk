/*
    Plugin-SDK (Grand Theft Auto San Andreas) header file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#pragma once

#include "PluginBase.h"
#include "CTaskComplex.h"
#include "CTaskTimer.h"
#include "CVector.h"

class PLUGIN_API CTaskComplexSmartFleePoint : public CTaskComplex {
protected:
    CTaskComplexSmartFleePoint(plugin::dummy_func_t a) : CTaskComplex(a), m_timer(a) {}
public:
    CVector       m_vecStartPosition;
    CVector       m_vecFleePosition;
    bool          m_bPedScream;
private:
    char          _pad25[3];
public:
    int           m_nFleeTime;
    float         m_fSafeDistance;
    int           m_nMoveState;
    CTaskTimer    m_timer;
    unsigned char m_nFleeDirection;
    bool          m_bNewFleePoint;
private:
    char          _pad42[2];
public:

    CTaskComplexSmartFleePoint(CVector const& fleePoint, bool pedScream, float safeDistance, int fleeTime);
};
VALIDATE_OFFSET(CTaskComplexSmartFleePoint, m_vecStartPosition, 0xC);
VALIDATE_OFFSET(CTaskComplexSmartFleePoint, m_vecFleePosition, 0x18);
VALIDATE_OFFSET(CTaskComplexSmartFleePoint, m_bPedScream, 0x24);
VALIDATE_OFFSET(CTaskComplexSmartFleePoint, m_nFleeTime, 0x28);
VALIDATE_OFFSET(CTaskComplexSmartFleePoint, m_fSafeDistance, 0x2C);
VALIDATE_OFFSET(CTaskComplexSmartFleePoint, m_nMoveState, 0x30);
VALIDATE_OFFSET(CTaskComplexSmartFleePoint, m_timer, 0x34);
VALIDATE_OFFSET(CTaskComplexSmartFleePoint, m_nFleeDirection, 0x40);
VALIDATE_OFFSET(CTaskComplexSmartFleePoint, m_bNewFleePoint, 0x41);
VALIDATE_SIZE(CTaskComplexSmartFleePoint, 0x44);
