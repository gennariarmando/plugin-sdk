/*
    Plugin-SDK (Grand Theft Auto San Andreas) header file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#pragma once

#include "PluginBase.h"

enum eMessageStyle : UInt16
{
    STYLE_MIDDLE,                 // InTheMiddle
    STYLE_BOTTOM_RIGHT,           // AtTheBottomRight
    STYLE_WHITE_MIDDLE,           // WhiteText_InTheMiddle
    STYLE_MIDDLE_SMALLER,         // InTheMiddle_Smaller
    STYLE_MIDDLE_SMALLER_HIGHER,  // InTheMiddle_Smaller_ABitHigherOnTheScreen
    STYLE_WHITE_MIDDLE_SMALLER,   // SmallWhiteText_InTheMiddleOfTheScreen
    STYLE_LIGHTBLUE_TOP,          // LightBlueText_OnTopOfTheScreen
	STYLE_COUNT                   // total number of styles
};

struct CQueuedMessage {
	char*   pMessage;
	UInt16  Colour;
	UInt32  Duration;
	UInt32  WhenStarted;
	Int32   NumberToInsert;
	Int32   NumberToInsert2;
	Int32   NumberToInsert3;
	Int32   NumberToInsert4;
	Int32   NumberToInsert5;
	Int32   NumberToInsert6;
	char*   pShortMessage;
	Bool8   bAddToPreviousBriefs;
};
VALIDATE_OFFSET(CQueuedMessage, pMessage, 0x0);
VALIDATE_OFFSET(CQueuedMessage, Colour, 0x4);
VALIDATE_OFFSET(CQueuedMessage, Duration, 0x8);
VALIDATE_OFFSET(CQueuedMessage, WhenStarted, 0xC);
VALIDATE_OFFSET(CQueuedMessage, NumberToInsert, 0x10);
VALIDATE_OFFSET(CQueuedMessage, NumberToInsert2, 0x14);
VALIDATE_OFFSET(CQueuedMessage, NumberToInsert3, 0x18);
VALIDATE_OFFSET(CQueuedMessage, NumberToInsert4, 0x1C);
VALIDATE_OFFSET(CQueuedMessage, NumberToInsert5, 0x20);
VALIDATE_OFFSET(CQueuedMessage, NumberToInsert6, 0x24);
VALIDATE_OFFSET(CQueuedMessage, pShortMessage, 0x28);
VALIDATE_OFFSET(CQueuedMessage, bAddToPreviousBriefs, 0x2C);
VALIDATE_SIZE(CQueuedMessage, 0x30);

struct tBigMessage {
	CQueuedMessage m_Current;
	CQueuedMessage m_Stack[3];
};
VALIDATE_OFFSET(tBigMessage, m_Current, 0x0);
VALIDATE_OFFSET(tBigMessage, m_Stack, 0x30);
VALIDATE_SIZE(tBigMessage, 0xC0);

struct CPreviousMessage {
	char*  pMessage;
	Int32  NumberToInsert;
	Int32  NumberToInsert2;
	Int32  NumberToInsert3;
	Int32  NumberToInsert4;
	Int32  NumberToInsert5;
	Int32  NumberToInsert6;
	char*  pShortMessage;
};
VALIDATE_OFFSET(CPreviousMessage, pMessage, 0x0);
VALIDATE_OFFSET(CPreviousMessage, NumberToInsert, 0x4);
VALIDATE_OFFSET(CPreviousMessage, NumberToInsert2, 0x8);
VALIDATE_OFFSET(CPreviousMessage, NumberToInsert3, 0xC);
VALIDATE_OFFSET(CPreviousMessage, NumberToInsert4, 0x10);
VALIDATE_OFFSET(CPreviousMessage, NumberToInsert5, 0x14);
VALIDATE_OFFSET(CPreviousMessage, NumberToInsert6, 0x18);
VALIDATE_OFFSET(CPreviousMessage, pShortMessage, 0x1C);
VALIDATE_SIZE(CPreviousMessage, 0x20);

class PLUGIN_API CMessages {
public:
	enum {
		MAX_NUM_BIG_MESSAGES = 4,
		MAX_NUM_BRIEF_MESSAGES = 8,
		MAX_NUM_PREVIOUS_BRIEFS = 20
	};

	static inline std::array<CPreviousMessage, MAX_NUM_PREVIOUS_BRIEFS>& PreviousBriefs = *(std::array<CPreviousMessage, MAX_NUM_PREVIOUS_BRIEFS>*)0xC1A570;
	static inline std::array<CQueuedMessage, MAX_NUM_BRIEF_MESSAGES>& BriefMessages = *(std::array<CQueuedMessage, MAX_NUM_BRIEF_MESSAGES>*)0xC1A7F0;
	static inline std::array<tBigMessage, eMessageStyle::STYLE_COUNT>& BIGMessages = *(std::array<tBigMessage, eMessageStyle::STYLE_COUNT>*)0xC1A970;

	static UInt32 GetGxtStringLength(const char* string);
	static void GxtStringCopy(char* dest, const char* src, UInt16 len);
	static Bool8 GxtStringCompare(const char* str1, const char* str2, UInt16 len);
	static Int16 CutString(Int16 count, const char* str, char** dest);
	static void ClearMessages(Bool8 flag);
	static void ClearSmallMessagesOnly();
	static void AddToPreviousBriefArray(const char* text, Int32 n1, Int32 n2, Int32 n3, Int32 n4, Int32 n5, Int32 n6, const char* string);
	static void ClearPreviousBriefArray();
	static void InsertNumberInString(const char* src, Int32 n1, Int32 n2, Int32 n3, Int32 n4, Int32 n5, Int32 n6, char* dest);
	static void InsertStringInString(char* text, const char* string);
	static void InsertPlayerControlKeysInString(char* string);
	static void AddMessageWithNumber(const char* text, UInt32 time, UInt16 flag, Int32 n1, Int32 n2, Int32 n3, Int32 n4, Int32 n5, Int32 n6, Bool8 addToPreviousBriefs = true);
	static void AddMessageJumpQWithNumber(const char* text, UInt32 time, UInt16 flag, Int32 n1, Int32 n2, Int32 n3, Int32 n4, Int32 n5, Int32 n6, Bool8 addToPreviousBriefs = true);
	static void AddBigMessageWithNumber(const char* text, UInt32 time, UInt16 style, Int32 n1, Int32 n2, Int32 n3, Int32 n4, Int32 n5, Int32 n6);
	static void AddBigMessageWithNumberQ(const char* text, UInt32 time, UInt16 style, Int32 n1, Int32 n2, Int32 n3, Int32 n4, Int32 n5, Int32 n6);
	static void AddMessageWithString(const char* text, UInt32 time, UInt16 flag, const char* string, Bool8 addToPreviousBriefs = true);
	static void AddMessageJumpQWithString(const char* text, UInt32 time, UInt16 flag, const char* string, Bool8 addToPreviousBriefs = true);
	static void ClearThisPrint(const char* text);
	static void ClearThisBigPrint(const char* text);
	static void ClearThisBigPrintNow(UInt32 style);
	static void ClearAllMessagesDisplayedByGame(Bool8 flag);
	static void Init();
	static void Process();
	static void Display(Bool8 flag);
	static void AddMessage(const char* text, UInt32 time, UInt16 flag, Bool8 addToPreviousBriefs = true);
	static void AddMessageJumpQ(const char* text, UInt32 time, UInt16 flag, Bool8 addToPreviousBriefs = true);
	static void AddBigMessage(const char* text, UInt32 time, UInt16 style);
	static void AddBigMessageQ(const char* text, UInt32 time, UInt16 style);
};
VALIDATE_SIZE(CMessages, 0x1);
