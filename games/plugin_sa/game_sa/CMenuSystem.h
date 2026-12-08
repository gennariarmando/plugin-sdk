/*
    Plugin-SDK (Grand Theft Auto San Andreas) header file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#pragma once
#include "PluginBase.h"
#include "CFont.h"

enum eMenuType : UInt8
{
    MENU_TYPE_DEFAULT,
    MENU_TYPE_GRID,
};


class PLUGIN_API tMenuPanel
{
public:
    char           m_anUsedCarColors[64];
    UInt8  m_nType; // see eMenuType
    char           m_aaacRowTitles[4][12][10];
private:
    char _pad1[3];
public:
    Int32            m_aadwNumberInRowTitle[4][12];
    Int32            m_aadw2ndNumberInRowTitle[4][12];
    char           m_aacColumnHeaders[4][10];
    char           m_acTitle[10];
    Bool8           m_abRowSelectable[12];
    Bool8           m_abRowAlreadyBought[12];
    UInt8  m_anColumnAlignment[4]; // see eFontAlignment
    UInt8  m_anColumnHeaderAlignment[4]; // see eFontAlignment
    char           m_nNumRows;
    char           m_nNumColumns;
    Bool8           m_abColumnInteractive[4];
    float          m_afColumnWidth[4];
    CVector2D      m_vPosn;
    Bool8           m_bColumnBackground;
    char           m_nSelectedRow;
    char           m_nAcceptedRow;
private:
    char           _pad2;
public:
};
VALIDATE_OFFSET(tMenuPanel, m_anUsedCarColors, 0x0);
VALIDATE_OFFSET(tMenuPanel, m_nType, 0x40);
VALIDATE_OFFSET(tMenuPanel, m_aaacRowTitles, 0x41);
VALIDATE_OFFSET(tMenuPanel, m_aadwNumberInRowTitle, 0x224);
VALIDATE_OFFSET(tMenuPanel, m_aadw2ndNumberInRowTitle, 0x2E4);
VALIDATE_OFFSET(tMenuPanel, m_aacColumnHeaders, 0x3A4);
VALIDATE_OFFSET(tMenuPanel, m_acTitle, 0x3CC);
VALIDATE_OFFSET(tMenuPanel, m_abRowSelectable, 0x3D6);
VALIDATE_OFFSET(tMenuPanel, m_abRowAlreadyBought, 0x3E2);
VALIDATE_OFFSET(tMenuPanel, m_anColumnAlignment, 0x3EE);
VALIDATE_OFFSET(tMenuPanel, m_anColumnHeaderAlignment, 0x3F2);
VALIDATE_OFFSET(tMenuPanel, m_nNumRows, 0x3F6);
VALIDATE_OFFSET(tMenuPanel, m_nNumColumns, 0x3F7);
VALIDATE_OFFSET(tMenuPanel, m_abColumnInteractive, 0x3F8);
VALIDATE_OFFSET(tMenuPanel, m_afColumnWidth, 0x3FC);
VALIDATE_OFFSET(tMenuPanel, m_vPosn, 0x40C);
VALIDATE_OFFSET(tMenuPanel, m_bColumnBackground, 0x414);
VALIDATE_OFFSET(tMenuPanel, m_nSelectedRow, 0x415);
VALIDATE_OFFSET(tMenuPanel, m_nAcceptedRow, 0x416);
VALIDATE_SIZE(tMenuPanel, 0x418);

class PLUGIN_API CMenuSystem
{
public:
	static Bool8 *MenuInUse;
    static UInt8 &CurrentMenuInUse;
	static UInt8 &num_menus_in_use;

	static void ActivateItems(UInt8 panelId, Bool8 item1, Bool8 item2, Bool8 item3, Bool8 item4, Bool8 item5, Bool8 item6, Bool8 item7, Bool8 item8, Bool8 item9, Bool8 item10, Bool8 item11, Bool8 item12);
	
	// Returns panel Id
	static UInt8 CreateNewMenu(eMenuType type, char *pTitle, float posX, float posY, float width, char columns, Bool8 interactive, Bool8 background, eFontAlignment alignment);
	
	static char CheckForAccept(UInt8 panelId);
	static char CheckForSelected(UInt8 panelId);
	static void Initialise();
	static void Process(Int8 panelId);
	static tMenuPanel* InputStandardMenu(UInt8 panelId);
	static tMenuPanel* InputGridMenu(UInt8 panelId);
	static void DisplayStandardMenu(UInt8 panelId, Bool8 bBrightFont);
	static void DisplayGridMenu(UInt8 panelId, Bool8 bBrightFont);
	static void HighlightOneItem(UInt8 panelId, UInt8 itemId, Bool8 bHighlight = true);
	static tMenuPanel** InsertMenu(UInt8 panelId, UInt8 columnId, char *pTitle, char *str1, char *str2, char *str3, char *str4, char *str5, char *str6, char *str7, char *str8, char *str9, char *str10, char *str11, char *str12);
	static tMenuPanel* InsertOneMenuItem(UInt8 panelId, UInt8 columnId, UInt8 rowId, char *str);
	static tMenuPanel* InsertOneMenuItemWithNumber(UInt8 panelId, UInt8 columnId, UInt8 rowId, char *str, Int32 number1, Int32 number2);
	static void SetActiveMenuItem(UInt8 panelId, char rowId);
	static void SetColumnHeader(UInt8 panelId, UInt8 columnId, char *str);
	static void SetColumnOrientation(UInt8 panelId, UInt8 columnId, eFontAlignment alignment);
	static void SetColumnWidth(UInt8 panelId, UInt8 columnId, UInt16 width);
	static void SetDPadInput(UInt8 panelId, Bool8 bEnable);
	static void SetHeaderOrientation(UInt8 panelId, UInt8 columnId, eFontAlignment alignment);
	static void SwitchOffMenu(UInt8 panelId);
};
VALIDATE_SIZE(CMenuSystem, 0x1);

extern tMenuPanel **MenuNumber; // tMenuPanel MenuNumber[2]