/*
    Plugin-SDK (Grand Theft Auto San Andreas) header file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#pragma once

#include "PluginBase.h"
#include "CTaskComplex.h"

class CHeli;

class PLUGIN_API CTaskComplexUseSwatRope : public CTaskComplex {
protected:
    CTaskComplexUseSwatRope(plugin::dummy_func_t a) : CTaskComplex(a) {}
public:
    int           m_nRopeId;
    float         m_fPositionAlongRope;
    unsigned char m_bAbseilingFromHeli : 1;
private:
    char          _pad15[3];
public:
    CHeli*        m_pHeli;

    CTaskComplexUseSwatRope(int ropeId);
};
VALIDATE_OFFSET(CTaskComplexUseSwatRope, m_nRopeId, 0xC);
VALIDATE_OFFSET(CTaskComplexUseSwatRope, m_fPositionAlongRope, 0x10);
VALIDATE_OFFSET(CTaskComplexUseSwatRope, m_pHeli, 0x18);
VALIDATE_SIZE(CTaskComplexUseSwatRope, 0x1C);
