/*
    Plugin-SDK (Grand Theft Auto Vice City) source file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#include "CMessages.h"
#include <string>
#include <string.h>

// Converted from cdecl void CMessages::AddBigMessage(ushort *pString,uint time,ushort style)	0x584050	
void CMessages::AddBigMessage(const wchar_t* text, UInt32 time, UInt16 style) {
    plugin::Call<0x584050, const wchar_t*, UInt32, UInt16>(text, time, style);
}

// Converted from cdecl void CMessages::AddBigMessageQ(ushort *pString,uint time,ushort style)	0x583F40	
void CMessages::AddBigMessageQ(const wchar_t* text, UInt32 time, UInt16 style) {
    plugin::Call<0x583F40, const wchar_t*, UInt32, UInt16>(text, time, style);
}

// Converted from cdecl void CMessages::AddBigMessageWithNumber(ushort *pString, uint time, ushort style, Int32 number, Int32 number2, Int32 number3, Int32 number4, Int32 number5, Int32 number6)	0x583350	
void CMessages::AddBigMessageWithNumber(const wchar_t* text, UInt32 time, UInt16 style, Int32 number, Int32 number2, Int32 number3, Int32 number4, Int32 number5, Int32 number6) {
    plugin::Call<0x583350, const wchar_t*, UInt32, UInt16, Int32, Int32, Int32, Int32, Int32, Int32>(text, time, style, number, number2, number3, number4, number5, number6);
}

// Converted from cdecl void CMessages::AddMessage(ushort *pString, uint time, ushort flag)	00584410	
void CMessages::AddMessage(const wchar_t* text, UInt32 time, UInt16 flag) {
    plugin::Call<0x584410, const wchar_t*, UInt32, UInt16>(text, time, flag);
}

// Converted from cdecl void CMessages::AddMessageJumpQ(ushort *pString, uint time, ushort flag)	00584300	
void CMessages::AddMessageJumpQ(const wchar_t* text, UInt32 time, UInt16 flag) {
    plugin::Call<0x584300, const wchar_t*, UInt32, UInt16>(text, time, flag);
}

// Converted from cdecl void CMessages::AddMessageJumpQWithNumber(ushort *pString, uint time, ushort flag, Int32 number, Int32 number2, Int32 number3, Int32 number4, Int32 number5, Int32 number6)	0x583440	
void CMessages::AddMessageJumpQWithNumber(const wchar_t* text, UInt32 time, UInt16 flag, Int32 number, Int32 number2, Int32 number3, Int32 number4, Int32 number5, Int32 number6) {
    plugin::Call<0x583440, const wchar_t*, UInt32, UInt16, Int32, Int32, Int32, Int32, Int32, Int32>(text, time, flag, number, number2, number3, number4, number5, number6);
}

// Converted from cdecl void CMessages::AddMessageJumpQWithString(ushort *pString1, uint time, ushort flag, ushort *pString2)	0x583220	
void CMessages::AddMessageJumpQWithString(const wchar_t* text, UInt32 time, UInt16 flag, wchar_t* pString2) {
    plugin::Call<0x583220, const wchar_t*, UInt32, UInt16, wchar_t*>(text, time, flag, pString2);
}

// Converted from cdecl void CMessages::AddMessageWithNumber(ushort *pString,uint time,ushort flag,Int32 number,Int32 number1,Int32 number2,Int32 number3,Int32 number4,Int32 number5)	0x583560	
void CMessages::AddMessageWithNumber(const wchar_t* text, UInt32 time, UInt16 flag, Int32 number, Int32 number1, Int32 number2, Int32 number3, Int32 number4, Int32 number5) {
    plugin::Call<0x583560, const wchar_t*, UInt32, UInt16, Int32, Int32, Int32, Int32, Int32, Int32>(text, time, flag, number, number1, number2, number3, number4, number5);
}

// Converted from cdecl void CMessages::AddToPreviousBriefArray(ushort * arg1,Int32 arg2,Int32 arg3,Int32 arg4,Int32 arg5,Int32 arg6,Int32 arg7,ushort *arg8)	0x583DE0	
void CMessages::AddToPreviousBriefArray(wchar_t* arg1, Int32 arg2, Int32 arg3, Int32 arg4, Int32 arg5, Int32 arg6, Int32 arg7, wchar_t* arg8) {
    plugin::Call<0x583DE0, wchar_t*, Int32, Int32, Int32, Int32, Int32, Int32, wchar_t*>(arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8);
}

// Converted from cdecl void CMessages::ClearAllMessagesDisplayedByGame(void)	0x582C70	
void CMessages::ClearAllMessagesDisplayedByGame() {
    plugin::Call<0x582C70>();
}

// Converted from cdecl void CMessages::ClearMessages(void)	0x5841E0	
void CMessages::ClearMessages() {
    plugin::Call<0x5841E0>();
}

// Converted from cdecl void CMessages::ClearSmallMessagesOnly(void)	0x584130	
void CMessages::ClearSmallMessagesOnly() {
    plugin::Call<0x584130>();
}

// Converted from cdecl void CMessages::ClearThisBigPrint(ushort *pString)	0x582CF0	
void CMessages::ClearThisBigPrint(const wchar_t* text) {
    plugin::Call<0x582CF0, const wchar_t*>(text);
}

// Converted from cdecl void CMessages::ClearThisPrint(ushort *pString)	0x582FA0	
void CMessages::ClearThisPrint(const wchar_t* text) {
    plugin::Call<0x582FA0, const wchar_t*>(text);
}

// Converted from cdecl void CMessages::Display(void)	0x584550	
void CMessages::Display() {
    plugin::Call<0x584550>();
}

// Converted from cdecl ushort CMessages::GetGxtStringLength(ushort *pString)	0x5849A0	
UInt16 CMessages::GetGxtStringLength(const wchar_t* text) {
    return plugin::CallAndReturn<UInt16, 0x5849A0, const wchar_t*>(text);
}

// Converted from cdecl void CMessages::Init(void)	0x5849C0
void CMessages::Init() {
    plugin::Call<0x5849C0>();
}

// Converted from cdecl void CMessages::InsertNumberInString(ushort *pString,Int32 number,Int32 number1,Int32 number2,Int32 number3,Int32 number4,Int32 number5,ushort *arg8)	0x583C80	
void CMessages::InsertNumberInString(const wchar_t* text, Int32 number, Int32 number1, Int32 number2, Int32 number3, Int32 number4, Int32 number5, wchar_t* dest) {
    plugin::Call<0x583C80, const wchar_t*, Int32, Int32, Int32, Int32, Int32, Int32, const wchar_t*>(text, number, number1, number2, number3, number4, number5, dest);
}

// Converted from cdecl void CMessages::InsertPlayerControlKeysInString(ushort *pString)	0x5836B0	
void CMessages::InsertPlayerControlKeysInString(wchar_t* text) {
    plugin::Call<0x5836B0, wchar_t*>(text);
}

// Converted from cdecl void CMessages::InsertStringInString(ushort *pString1,ushort *pString2)	0x583AF0	
void CMessages::InsertStringInString(wchar_t* text, const wchar_t* str) {
    plugin::Call<0x583AF0, wchar_t*, const wchar_t*>(text, str);
}

// Converted from cdecl void CMessages::Process(void)	0x584650	
void CMessages::Process() {
    plugin::Call<0x584650>();
}

// Converted from cdecl Bool8 CMessages::GxtStringCompare(ushort *pString1,ushort *pString2,ushort lengthToCompare)	0x5848D0	
Bool8 CMessages::GxtStringCompare(const wchar_t* str1, const wchar_t* str2, UInt16 lengthToCompare) {
    return plugin::CallAndReturn<Bool8, 0x5848D0, const wchar_t*, const wchar_t*, UInt16>(str1, str2, lengthToCompare);
}

// Converted from cdecl void CMessages::GxtStringCopy(ushort *pString1,ushort *pString2,ushort lengthToCopy)	0x584940
void CMessages::GxtStringCopy(wchar_t* dest, const wchar_t* src, UInt16 lengthToCopy) {
    plugin::Call<0x584940, wchar_t*, const wchar_t*, UInt16>(dest, src, lengthToCopy);
}

void CMessages::AddBigMessage(const char* text, UInt32 time, UInt16 flag) {
    _SWSTRING_STATIC_INIT(1); _SWSTRING_STATIC_FROM(1, text);
    AddBigMessage(_SWSTRING_STATIC(1), time, flag);
}

void CMessages::AddBigMessageQ(const char* text, UInt32 time, UInt16 flag) {
    _SWSTRING_STATIC_INIT(1); _SWSTRING_STATIC_FROM(1, text);
    AddBigMessageQ(_SWSTRING_STATIC(1), time, flag);
}

void CMessages::AddBigMessageWithNumber(const char* text, UInt32 time, UInt16 flag, Int32 n1, Int32 n2, Int32 n3, Int32 n4, Int32 n5, Int32 n6) {
    _SWSTRING_STATIC_INIT(1); _SWSTRING_STATIC_FROM(1, text);
    AddBigMessageWithNumber(_SWSTRING_STATIC(1), time, flag, n1, n2, n3, n4, n5, n6);
}

void CMessages::AddMessage(const char* text, UInt32 time, UInt16 flag) {
    _SWSTRING_STATIC_INIT(1); _SWSTRING_STATIC_FROM(1, text);
    AddMessage(_SWSTRING_STATIC(1), time, flag);
}

void CMessages::AddMessageJumpQ(const char* text, UInt32 time, UInt16 flag) {
    _SWSTRING_STATIC_INIT(1); _SWSTRING_STATIC_FROM(1, text);
    AddMessage(_SWSTRING_STATIC(1), time, flag);
}

void CMessages::AddMessageJumpQWithNumber(const char* text, UInt32 time, UInt16 flag, Int32 n1, Int32 n2, Int32 n3, Int32 n4, Int32 n5, Int32 n6) {
    _SWSTRING_STATIC_INIT(1); _SWSTRING_STATIC_FROM(1, text);
    AddMessageJumpQWithNumber(_SWSTRING_STATIC(1), time, flag, n1, n2, n3, n4, n5, n6);
}

void CMessages::AddMessageJumpQWithString(const char* text, UInt32 time, UInt16 flag, const char* str) {
    _SWSTRING_STATIC_INIT(1); _SWSTRING_STATIC_FROM(1, text);
    _SWSTRING_STATIC_INIT(2); _SWSTRING_STATIC_FROM(2, str);
    AddMessageJumpQWithString(_SWSTRING_STATIC(1), time, flag, _SWSTRING_STATIC(2));
}

void CMessages::AddMessageWithNumber(const char* text, UInt32 time, UInt16 flag, Int32 n1, Int32 n2, Int32 n3, Int32 n4, Int32 n5, Int32 n6) {
    _SWSTRING_STATIC_INIT(1); _SWSTRING_STATIC_FROM(1, text);
    AddMessageWithNumber(_SWSTRING_STATIC(1), time, flag, n1, n2, n3, n4, n5, n6);
}

void CMessages::AddToPreviousBriefArray(const char* text, Int32 n1, Int32 n2, Int32 n3, Int32 n4, Int32 n5, Int32 n6, const char* str) {
    _SWSTRING_STATIC_INIT(1); _SWSTRING_STATIC_FROM(1, text);
    _SWSTRING_STATIC_INIT(2); _SWSTRING_STATIC_FROM(2, str);
    AddToPreviousBriefArray(_SWSTRING_STATIC(1), n1, n2, n3, n4, n5, n6, _SWSTRING_STATIC(2));
}

void CMessages::ClearThisPrint(const char* text) {
    _SWSTRING_INIT(text, 1);
    ClearThisPrint(_SWSTRING(1));
}

void CMessages::ClearThisBigPrint(const char* text) {
    _SWSTRING_INIT(text, 1);
    ClearThisBigPrint(_SWSTRING(1));
}

void CMessages::InsertNumberInString(const char* src, Int32 n1, Int32 n2, Int32 n3, Int32 n4, Int32 n5, Int32 n6, char* dst) {
    _SWSTRING_INIT(src, 1);
    _SWSTRING_INIT(dst, 2);
    _SWSTRING_STATIC_INIT(3);
    InsertNumberInString(_SWSTRING(1), n1, n2, n3, n4, n5, n6, _SWSTRING_STATIC(3));
    _SWSTRING_STATIC_TO(3, dst);
}

void CMessages::InsertPlayerControlKeysInString(char* text) {
    _SWSTRING_STATIC_INIT(1); _SWSTRING_STATIC_FROM(1, text);
    InsertPlayerControlKeysInString(_SWSTRING_STATIC(1));
    _SWSTRING_STATIC_TO(1, text);
}

void CMessages::InsertStringInString(char* text, const char* str) {
    _SWSTRING_STATIC_INIT(1); _SWSTRING_STATIC_FROM(1, text);
    _SWSTRING_INIT(str, 2);
    InsertStringInString(_SWSTRING_STATIC(1), _SWSTRING(2));
    _SWSTRING_STATIC_TO(1, text);
}
