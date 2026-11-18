/*
    Plugin-SDK (Grand Theft Auto San Andreas) header file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#pragma once

#include "PluginBase.h"
#include "CAEAudioEntity.h"
#include "CAESound.h"
#include "CAETwinLoopSoundEntity.h"

class CPed;

class PLUGIN_API CAEPedAudioEntity : public CAEAudioEntity {
public:
    Bool8 m_bInitialised;
    Int16 m_nLastSwimSplashSoundID;
    UInt32 m_nLastSwimWakeTriggerTimeMs;
    float m_fCurrentJetPackThrustVolume;
    float m_fCurrentJetPackGasVolume;
    float m_fCurrentJetPackRoarVolume;
    float m_fCurrentJetPackRoarFrequency;
    CPed* m_pParentPed;
    Bool8 m_bJetPackOn;
    CAESound* m_pJetPackThrustSound;
    CAESound* m_pJetPackGasSound;
    CAESound* m_pJetPackRoarSound;
    CAETwinLoopSoundEntity m_ShirtFlapTwinLoopSound;
    CAESound* m_pWindRushSound;
    float m_fCurrentWindRushVolume;
    float m_fCurrentShirtFlapVolume;
};
VALIDATE_OFFSET(CAEPedAudioEntity, m_bInitialised, 0x7C);
VALIDATE_OFFSET(CAEPedAudioEntity, m_nLastSwimSplashSoundID, 0x7E);
VALIDATE_OFFSET(CAEPedAudioEntity, m_nLastSwimWakeTriggerTimeMs, 0x80);
VALIDATE_OFFSET(CAEPedAudioEntity, m_fCurrentJetPackThrustVolume, 0x84);
VALIDATE_OFFSET(CAEPedAudioEntity, m_fCurrentJetPackGasVolume, 0x88);
VALIDATE_OFFSET(CAEPedAudioEntity, m_fCurrentJetPackRoarVolume, 0x8C);
VALIDATE_OFFSET(CAEPedAudioEntity, m_pParentPed, 0x94);
VALIDATE_OFFSET(CAEPedAudioEntity, m_bJetPackOn, 0x98);
VALIDATE_OFFSET(CAEPedAudioEntity, m_pJetPackThrustSound, 0x9C);
VALIDATE_OFFSET(CAEPedAudioEntity, m_pJetPackGasSound, 0xA0);
VALIDATE_OFFSET(CAEPedAudioEntity, m_pJetPackRoarSound, 0xA4);
VALIDATE_OFFSET(CAEPedAudioEntity, m_ShirtFlapTwinLoopSound, 0xA8);
VALIDATE_OFFSET(CAEPedAudioEntity, m_pWindRushSound, 0x150);
VALIDATE_OFFSET(CAEPedAudioEntity, m_fCurrentWindRushVolume, 0x154);
VALIDATE_OFFSET(CAEPedAudioEntity, m_fCurrentShirtFlapVolume, 0x158);
VALIDATE_SIZE(CAEPedAudioEntity, 0x15C);
