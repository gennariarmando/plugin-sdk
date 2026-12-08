/*
    Plugin-SDK (Grand Theft Auto 3) header file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#pragma once

#include "PluginBase.h"

struct CQueuedMessage {
    wchar_t        *pMessage;
    UInt16  Colour;
private:
    char _pad6[2];
public:
    UInt32    Duration;
    UInt32    WhenStarted;
    Int32 NumberToInsert;
    Int32 NumberToInsert2;
    Int32 NumberToInsert3;
    Int32 NumberToInsert4;
    Int32 NumberToInsert5;
    Int32 NumberToInsert6;
    wchar_t        *pShortMessage;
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
VALIDATE_SIZE(CQueuedMessage, 0x2C);

struct tBigMessage {
    CQueuedMessage m_Current;
    CQueuedMessage m_Stack[3];
};
VALIDATE_OFFSET(tBigMessage, m_Current, 0x0);
VALIDATE_OFFSET(tBigMessage, m_Stack, 0x2C);
VALIDATE_SIZE(tBigMessage, 0xB0);

struct CPreviousMessage {
    wchar_t *pMessage;
    Int32 NumberToInsert;
    Int32 NumberToInsert2;
    Int32 NumberToInsert3;
    Int32 NumberToInsert4;
    Int32 NumberToInsert5;
    Int32 NumberToInsert6;
    wchar_t *pShortMessage;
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

class CMessages {
public:
    static CPreviousMessage *PreviousBriefs; // static PreviousBrief PreviousBriefs[5]
    static CQueuedMessage *BriefMessages; // static Message BriefMessages[8];
    static tBigMessage *BIGMessages; // static BigMessage BIGMessages[6];

    static void Init();
    static Int32 GetGxtStringLength(const wchar_t* str);
    static Int32 GxtStringCopy(wchar_t* dst, const wchar_t* src, UInt16 size);
    static Bool8 GxtStringCompare(const wchar_t* str1, const wchar_t* str2, UInt16 size);
    static void Process();
    static void Display();
    static void AddMessage(const wchar_t* text, UInt32 time, UInt16 flag);
    static void AddMessageJumpQ(const wchar_t* text, UInt32 time, UInt16 flag);
    static void AddMessageSoon(const wchar_t* text, UInt32 time, UInt16 flag);
    static void ClearMessages();
    static void ClearSmallMessagesOnly();
    static void AddBigMessage(const wchar_t* text, UInt32 time, UInt16 flag);
    static void AddBigMessageQ(const wchar_t* text, UInt32 time, UInt16 flag);
    static void AddToPreviousBriefArray(const wchar_t* text, Int32 n1, Int32 n2, Int32 n3, Int32 n4, Int32 n5, Int32 n6, const wchar_t* str);
    static void InsertNumberInString(const wchar_t* src, Int32 n1, Int32 n2, Int32 n3, Int32 n4, Int32 n5, Int32 n6, wchar_t* dst);
    static void InsertStringInString(wchar_t* text, const wchar_t* str);
    static void InsertPlayerControlKeysInString(wchar_t* text);
    static void AddMessageWithNumber(const wchar_t* text, UInt32 time, UInt16 flag, Int32 n1, Int32 n2, Int32 n3, Int32 n4, Int32 n5, Int32 n6);
    static void AddMessageJumpQWithNumber(const wchar_t* text, UInt32 time, UInt16 flag, Int32 n1, Int32 n2, Int32 n3, Int32 n4, Int32 n5, Int32 n6);
    static void AddMessageSoonWithNumber(const wchar_t* text, UInt32 time, UInt16 flag, Int32 n1, Int32 n2, Int32 n3, Int32 n4, Int32 n5, Int32 n6);
    static void AddBigMessageWithNumber(const wchar_t* text, UInt32 time, UInt16 flag, Int32 n1, Int32 n2, Int32 n3, Int32 n4, Int32 n5, Int32 n6);
    static void AddBigMessageWithNumberQ(const wchar_t* text, UInt32 time, UInt16 flag, Int32 n1, Int32 n2, Int32 n3, Int32 n4, Int32 n5, Int32 n6);
    static void AddMessageWithString(const wchar_t* text, UInt32 time, UInt16 flag, const wchar_t* str);
    static void AddMessageJumpQWithString(const wchar_t* text, UInt32 time, UInt16 flag, const wchar_t* str);
    static void ClearThisPrint(const wchar_t* text);
    static void ClearThisBigPrint(const wchar_t* text);
    static void ClearAllMessagesDisplayedByGame();

    // automatic conversion to wide characters
    static void AddMessage(const char* text, UInt32 time, UInt16 flag);
    static void AddMessageJumpQ(const char* text, UInt32 time, UInt16 flag);
    static void AddMessageSoon(const char* text, UInt32 time, UInt16 flag);
    static void AddBigMessage(const char* text, UInt32 time, UInt16 flag);
    static void AddBigMessageQ(const char* text, UInt32 time, UInt16 flag);
    static void AddToPreviousBriefArray(const char* text, Int32 n1, Int32 n2, Int32 n3, Int32 n4, Int32 n5, Int32 n6, const char* str);
    static void InsertNumberInString(const char* src, Int32 n1, Int32 n2, Int32 n3, Int32 n4, Int32 n5, Int32 n6, char* dst);
    static void InsertStringInString(char* text, const char* str);
    static void InsertPlayerControlKeysInString(char* text);
    static void AddMessageWithNumber(const char* text, UInt32 time, UInt16 flag, Int32 n1, Int32 n2, Int32 n3, Int32 n4, Int32 n5, Int32 n6);
    static void AddMessageJumpQWithNumber(const char* text, UInt32 time, UInt16 flag, Int32 n1, Int32 n2, Int32 n3, Int32 n4, Int32 n5, Int32 n6);
    static void AddMessageSoonWithNumber(const char* text, UInt32 time, UInt16 flag, Int32 n1, Int32 n2, Int32 n3, Int32 n4, Int32 n5, Int32 n6);
    static void AddBigMessageWithNumber(const char* text, UInt32 time, UInt16 flag, Int32 n1, Int32 n2, Int32 n3, Int32 n4, Int32 n5, Int32 n6);
    static void AddBigMessageWithNumberQ(const char* text, UInt32 time, UInt16 flag, Int32 n1, Int32 n2, Int32 n3, Int32 n4, Int32 n5, Int32 n6);
    static void AddMessageWithString(const char* text, UInt32 time, UInt16 flag, const char* str);
    static void AddMessageJumpQWithString(const char* text, UInt32 time, UInt16 flag, const char* str);
    static void ClearThisPrint(const char* text);
    static void ClearThisBigPrint(const char* text);
};
VALIDATE_SIZE(CMessages, 0x1);