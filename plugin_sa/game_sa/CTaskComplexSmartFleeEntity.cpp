/*
    Plugin-SDK (Grand Theft Auto San Andreas) source file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#include "CTaskComplexSmartFleeEntity.h"

int &CTaskComplexSmartFleeEntity::ms_nEntityPosCheckPeriod = *(int *)0x86F678;
float &CTaskComplexSmartFleeEntity::ms_fEntityPosChangeThreshold = *(float *)0xC18CF0;

CTaskComplexSmartFleeEntity::CTaskComplexSmartFleeEntity(CEntity* fleeEntity, bool pedScream, float safeDistance,
    int fleeTime, int entityPosCheckPeriod, float entityPosChangeThreshold) : CTaskComplex(plugin::dummy),
    m_timer(plugin::dummy)
{
    ((void (__thiscall *)(CTaskComplexSmartFleeEntity *, CEntity *, bool, float, int, int, float))0x65C430)
        (this, fleeEntity, pedScream, safeDistance, fleeTime, entityPosCheckPeriod, entityPosChangeThreshold);
}
