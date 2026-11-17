/*
    Plugin-SDK (Grand Theft Auto San Andreas) source file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#include "CMenuSystem.h"

Bool8 *CMenuSystem::MenuInUse = (Bool8 *)0xBA82E0;
UInt8 &CMenuSystem::CurrentMenuInUse = *(UInt8 *)0xBA82E2;
UInt8 &CMenuSystem::num_menus_in_use = *(UInt8 *)0xBA82E3;
tMenuPanel **MenuNumber = (tMenuPanel **)0xBA82D8;

void CMenuSystem::ActivateItems(UInt8 panelId, Bool8 item1, Bool8 item2, Bool8 item3, Bool8 item4, Bool8 item5, Bool8 item6, Bool8 item7, Bool8 item8, Bool8 item9, Bool8 item10, Bool8 item11, Bool8 item12)
{
	((void (__cdecl *)(UInt8, Bool8, Bool8, Bool8, Bool8, Bool8, Bool8, Bool8, Bool8, Bool8, Bool8, Bool8, Bool8))0x581990)(panelId, item1, item2, item3, item4, item5, item6, item7, item8, item9, item10, item11, item12);
}

UInt8 CMenuSystem::CreateNewMenu(eMenuType type, char *pTitle, float posX, float posY, float width, char columns, Bool8 interactive, Bool8 background, eFontAlignment alignment)
{
	return ((UInt8 (__cdecl *)(eMenuType, char*, float, float, float, char, Bool8, Bool8, eFontAlignment))0x582300)(type, pTitle, posX, posY, width, columns, interactive, background, alignment);
}

char CMenuSystem::CheckForAccept(UInt8 panelId)
{
	return ((char (__cdecl *)(UInt8))0x5807C0)(panelId);
}

char CMenuSystem::CheckForSelected(UInt8 panelId)
{
	return ((char (__cdecl *)(UInt8))0x5807E0)(panelId);
}

void CMenuSystem::Initialise()
{
	((void (__cdecl *)())0x5822D0)();
}

void CMenuSystem::Process(Int8 panelId)
{
	((void (__cdecl *)(Int8))0x582630)(panelId);
}

tMenuPanel* CMenuSystem::InputStandardMenu(UInt8 panelId)
{
	return ((tMenuPanel* (__cdecl *)(UInt8))0x580800)(panelId);
}

tMenuPanel* CMenuSystem::InputGridMenu(UInt8 panelId)
{
	return ((tMenuPanel* (__cdecl *)(UInt8))0x580BD0)(panelId);
}

void CMenuSystem::DisplayStandardMenu(UInt8 panelId, Bool8 bBrightFont)
{
	((void (__cdecl *)(UInt8, Bool8))0x580E00)(panelId, bBrightFont);
}

void CMenuSystem::DisplayGridMenu(UInt8 panelId, Bool8 bBrightFont)
{
	((void (__cdecl *)(UInt8, Bool8))0x5816E0)(panelId, bBrightFont);
}

void CMenuSystem::HighlightOneItem(UInt8 panelId, UInt8 itemId, Bool8 bHighlight)
{
	((void (__cdecl *)(UInt8, UInt8, Bool8))0x581C10)(panelId, itemId, bHighlight);
}

tMenuPanel** CMenuSystem::InsertMenu(UInt8 panelId, UInt8 columnId, char *pTitle, char *str1, char *str2, char *str3, char *str4, char *str5, char *str6, char *str7, char *str8, char *str9, char *str10, char *str11, char *str12)
{
	return ((tMenuPanel** (__cdecl *)(UInt8, UInt8, char*, char*, char*, char*, char*, char*, char*, char*, char*, char*, char*, char*, char*))0x581E00)(panelId, columnId, pTitle, str1, str2, str3, str4, str5, str6, str7, str8, str9, str10, str11, str12);
}

tMenuPanel* CMenuSystem::InsertOneMenuItem(UInt8 panelId, UInt8 columnId, UInt8 rowId, char *str)
{
	return ((tMenuPanel* (__cdecl *)(UInt8, UInt8, UInt8, char*))0x581CE0)(panelId, columnId, rowId, str);
}

tMenuPanel* CMenuSystem::InsertOneMenuItemWithNumber(UInt8 panelId, UInt8 columnId, UInt8 rowId, char *str, Int32 number1, Int32 number2)
{
	return ((tMenuPanel* (__cdecl *)(UInt8, UInt8, UInt8, char*, Int32, Int32))0x581D70)(panelId, columnId, rowId, str, number1, number2);
}

void CMenuSystem::SetActiveMenuItem(UInt8 panelId, char rowId)
{
	((void (__cdecl *)(UInt8, char))0x5820C0)(panelId, rowId);
}

void CMenuSystem::SetColumnHeader(UInt8 panelId, UInt8 columnId, char *str)
{
	((void (__cdecl *)(UInt8, UInt8, char*))0x581C40)(panelId, columnId, str);
}

void CMenuSystem::SetColumnOrientation(UInt8 panelId, UInt8 columnId, eFontAlignment alignment)
{
	((void (__cdecl *)(UInt8, UInt8, eFontAlignment))0x582080)(panelId, columnId, alignment);
}

void CMenuSystem::SetColumnWidth(UInt8 panelId, UInt8 columnId, UInt16 width)
{
	((void (__cdecl *)(UInt8, UInt8, UInt16))0x582050)(panelId, columnId, width);
}

void CMenuSystem::SetDPadInput(UInt8 panelId, Bool8 bEnable)
{
	((void (__cdecl *)(UInt8, Bool8))0x581C90)(panelId, bEnable);
}

void CMenuSystem::SetHeaderOrientation(UInt8 panelId, UInt8 columnId, eFontAlignment alignment)
{
	((void (__cdecl *)(UInt8, UInt8, eFontAlignment))0x5820A0)(panelId, columnId, alignment);
}

void CMenuSystem::SwitchOffMenu(UInt8 panelId)
{
	((void (__cdecl *)(UInt8))0x580750)(panelId);
}