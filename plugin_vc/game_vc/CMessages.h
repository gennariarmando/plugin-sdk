/*
    Plugin-SDK (Grand Theft Auto Vice City) header file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#pragma once

#include "PluginBase.h"

class CMessages {
public:
	static void AddBigMessage(const wchar_t* text, UInt32 time, UInt16 style);
	static void AddBigMessageQ(const wchar_t* text, UInt32 time, UInt16 style);
	static void AddBigMessageWithNumber(const wchar_t* text, UInt32 time, UInt16 style, Int32 number, Int32 number2, Int32 number3, Int32 number4, Int32 number5, Int32 number6);
	static void AddMessage(const wchar_t* text, UInt32 time, UInt16 flag);
	static void AddMessageJumpQ(const wchar_t* text, UInt32 time, UInt16 flag);
	static void AddMessageJumpQWithNumber(const wchar_t* text, UInt32 time, UInt16 flag, Int32 number, Int32 number2, Int32 number3, Int32 number4, Int32 number5, Int32 number6);
	static void AddMessageJumpQWithString(const wchar_t* text, UInt32 time, UInt16 flag, wchar_t* str);
	static void AddMessageWithNumber(const wchar_t* text, UInt32 time, UInt16 flag, Int32 number, Int32 number1, Int32 number2, Int32 number3, Int32 number4, Int32 number5);
	static void AddToPreviousBriefArray(wchar_t* text, Int32 arg2, Int32 arg3, Int32 arg4, Int32 arg5, Int32 arg6, Int32 arg7, wchar_t* str);
	static void ClearAllMessagesDisplayedByGame();
	static void ClearMessages();
	static void ClearSmallMessagesOnly();
	static void ClearThisBigPrint(const wchar_t* text);
	static void ClearThisPrint(const wchar_t* text);
	static void Display();
	static UInt16 GetGxtStringLength(const wchar_t* text);
	static void Init();
	static void InsertNumberInString(const wchar_t* text, Int32 number, Int32 number1, Int32 number2, Int32 number3, Int32 number4, Int32 number5, wchar_t* dest);
	static void InsertPlayerControlKeysInString(wchar_t* text);
	static void InsertStringInString(wchar_t* text, const wchar_t* str);
	static void Process();
	static Bool8 GxtStringCompare(const wchar_t* str1, const wchar_t* str2, UInt16 lengthToCompare);
	static void GxtStringCopy(wchar_t* dest, const wchar_t* src, UInt16 lengthToCopy);

	// automatic conversion to wide characters
	static void AddBigMessage(const char* text, UInt32 time, UInt16 flag);
	static void AddBigMessageQ(const char* text, UInt32 time, UInt16 flag);
	static void AddBigMessageWithNumber(const char* text, UInt32 time, UInt16 flag, Int32 n1, Int32 n2, Int32 n3, Int32 n4, Int32 n5, Int32 n6);
	static void AddMessage(const char* text, UInt32 time, UInt16 flag);
	static void AddMessageJumpQ(const char* text, UInt32 time, UInt16 flag);
	static void AddMessageJumpQWithNumber(const char* text, UInt32 time, UInt16 flag, Int32 n1, Int32 n2, Int32 n3, Int32 n4, Int32 n5, Int32 n6);
	static void AddMessageJumpQWithString(const char* text, UInt32 time, UInt16 flag, const char* str);
	static void AddMessageWithNumber(const char* text, UInt32 time, UInt16 flag, Int32 n1, Int32 n2, Int32 n3, Int32 n4, Int32 n5, Int32 n6);
	static void AddToPreviousBriefArray(const char* text, Int32 n1, Int32 n2, Int32 n3, Int32 n4, Int32 n5, Int32 n6, const char* str);
	static void ClearThisPrint(const char* text);
	static void ClearThisBigPrint(const char* text);
	static void InsertNumberInString(const char* src, Int32 n1, Int32 n2, Int32 n3, Int32 n4, Int32 n5, Int32 n6, char* dst);
	static void InsertPlayerControlKeysInString(char* text);
	static void InsertStringInString(char* text, const char* str);
};
VALIDATE_SIZE(CMessages, 0x1);
