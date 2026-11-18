/*
    Plugin-SDK (Grand Theft Auto San Andreas) source file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#include "CTaskComplexSmartFleePoint.h"

CTaskComplexSmartFleePoint::CTaskComplexSmartFleePoint(CVector const& fleePoint, bool pedScream, float safeDistance,
    int fleeTime) : CTaskComplex(plugin::dummy), m_timer(plugin::dummy)
{
    ((void (__thiscall *)(CTaskComplexSmartFleePoint *, CVector const&, bool, float, int))0x65BD20)
        (this, fleePoint, pedScream, safeDistance, fleeTime);
}
