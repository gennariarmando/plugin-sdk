/*
    Plugin-SDK (Grand Theft Auto San Andreas) source file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#include "CTaskComplexGoToPointAndStandStill.h"

CTaskComplexGoToPointAndStandStill::CTaskComplexGoToPointAndStandStill(int moveState, CVector const& targetPoint,
    float targetRadius, float slowDownDistance, bool mustOverShootTarget, bool stopExactly) : CTaskComplex(plugin::dummy)
{
    ((void (__thiscall *)(CTaskComplexGoToPointAndStandStill *, int, CVector const&, float, float, bool, bool))0x668120)
        (this, moveState, targetPoint, targetRadius, slowDownDistance, mustOverShootTarget, stopExactly);
}
