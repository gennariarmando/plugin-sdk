/*
    Plugin-SDK (Grand Theft Auto San Andreas) header file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#pragma once

#include "PluginBase.h"
#include "CTaskComplex.h"
#include "CVector.h"

class PLUGIN_API CTaskComplexGoToPointAndStandStill : public CTaskComplex {
protected:
    CTaskComplexGoToPointAndStandStill(plugin::dummy_func_t a) : CTaskComplex(a) {}
public:
    int           m_nMoveState;
    CVector       m_vecTargetPoint;
    float         m_fTargetRadius;
    float         m_fSlowDownDistance;
    unsigned char m_bMustOverShootTarget : 1;
    unsigned char m_bStopExactly : 1;
    unsigned char m_bNewTarget : 1;
    unsigned char m_bTrackingEntity : 1;
    unsigned char m_bWasSuccessful : 1;
private:
    char          _pad25[3];
public:

    CTaskComplexGoToPointAndStandStill(int moveState, CVector const& targetPoint, float targetRadius,
        float slowDownDistance, bool mustOverShootTarget, bool stopExactly);
};
VALIDATE_OFFSET(CTaskComplexGoToPointAndStandStill, m_nMoveState, 0xC);
VALIDATE_OFFSET(CTaskComplexGoToPointAndStandStill, m_vecTargetPoint, 0x10);
VALIDATE_OFFSET(CTaskComplexGoToPointAndStandStill, m_fTargetRadius, 0x1C);
VALIDATE_OFFSET(CTaskComplexGoToPointAndStandStill, m_fSlowDownDistance, 0x20);
VALIDATE_SIZE(CTaskComplexGoToPointAndStandStill, 0x28);
