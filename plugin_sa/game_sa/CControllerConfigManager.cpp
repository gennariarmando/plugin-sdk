/*
    Plugin-SDK (Grand Theft Auto San Andreas) source file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#include "CControllerConfigManager.h"

CControllerConfigManager &ControlsManager = *(CControllerConfigManager *)0xB70198;

void CControllerConfigManager::SaveSettings(Int32 file)
{
    plugin::CallMethod <0x52D200, CControllerConfigManager*, Int32> ( this, file );
}

Bool8 CControllerConfigManager::LoadSettings(Int32 file)
{
    return plugin::CallMethodAndReturn <Bool8, 0x530530, CControllerConfigManager*, Int32> ( this, file );
}

// Converted from thiscall Bool8 CControllerConfigManager::GetIsKeyboardKeyDown(RsKeyCodes key) 0x52DDB0
Bool8 CControllerConfigManager::GetIsKeyboardKeyDown(RsKeyCodes key) {
    return plugin::CallMethodAndReturn<Bool8, 0x52DDB0, CControllerConfigManager *, RsKeyCodes>(this, key);
}

// Converted from thiscall Bool8 CControllerConfigManager::GetIsKeyboardKeyJustDown(RsKeyCodes key) 0x52E450
Bool8 CControllerConfigManager::GetIsKeyboardKeyJustDown(RsKeyCodes key) {
    return plugin::CallMethodAndReturn<Bool8, 0x52E450, CControllerConfigManager *, RsKeyCodes>(this, key);
}

void CControllerConfigManager::ResetSettingOrder(e_ControllerAction action) {
    plugin::CallMethod<0x52F5F0, CControllerConfigManager*, e_ControllerAction>(this, action);
}
