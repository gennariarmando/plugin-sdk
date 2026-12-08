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

class CEntity;

class PLUGIN_API CTaskComplexSmartFleeEntity : public CTaskComplex {
protected:
    CTaskComplexSmartFleeEntity(plugin::dummy_func_t a) : CTaskComplex(a), m_timer(a) {}
public:
    CEntity*   m_pFleeEntity;
    CVector    m_vecFleePosition;
    int        m_nFleeTime;
    float      m_fSafeDistance;
    bool       m_bPedScream;
private:
    char       _pad25[3];
public:
    int        m_nEntityPosCheckPeriod;
    float      m_fEntityPosChangeThreshold;
    int        m_nMoveState;
    CTaskTimer m_timer;

    static int &ms_nEntityPosCheckPeriod;
    static float &ms_fEntityPosChangeThreshold;

    CTaskComplexSmartFleeEntity(CEntity* fleeEntity, bool pedScream, float safeDistance, int fleeTime,
        int entityPosCheckPeriod, float entityPosChangeThreshold);
};
VALIDATE_OFFSET(CTaskComplexSmartFleeEntity, m_pFleeEntity, 0xC);
VALIDATE_OFFSET(CTaskComplexSmartFleeEntity, m_vecFleePosition, 0x10);
VALIDATE_OFFSET(CTaskComplexSmartFleeEntity, m_nFleeTime, 0x1C);
VALIDATE_OFFSET(CTaskComplexSmartFleeEntity, m_fSafeDistance, 0x20);
VALIDATE_OFFSET(CTaskComplexSmartFleeEntity, m_bPedScream, 0x24);
VALIDATE_OFFSET(CTaskComplexSmartFleeEntity, m_nEntityPosCheckPeriod, 0x28);
VALIDATE_OFFSET(CTaskComplexSmartFleeEntity, m_fEntityPosChangeThreshold, 0x2C);
VALIDATE_OFFSET(CTaskComplexSmartFleeEntity, m_nMoveState, 0x30);
VALIDATE_OFFSET(CTaskComplexSmartFleeEntity, m_timer, 0x34);
VALIDATE_SIZE(CTaskComplexSmartFleeEntity, 0x40);
