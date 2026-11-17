/*
    Plugin-SDK (Grand Theft Auto 3) source file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#include "CMessages.h"
#include <string>
#include <string.h>

CPreviousMessage *CMessages::PreviousBriefs = (CPreviousMessage *)0x713C08;
CQueuedMessage *CMessages::BriefMessages = (CQueuedMessage *)0x8786E0;
tBigMessage *CMessages::BIGMessages = (tBigMessage *)0x773628;

// Converted from cdecl void CMessages::Init(void) 0x529310
void CMessages::Init() {
    plugin::Call<0x529310>();
}

// Converted from cdecl Int32 CMessages::GetGxtStringLength(ushort *str) 0x529490
Int32 CMessages::GetGxtStringLength(const wchar_t* str) {
    return plugin::CallAndReturn<Int32, 0x529490, const wchar_t*>(str);
}

// Converted from cdecl Int32 CMessages::GxtStringCopy(ushort *dst,ushort *src,ushort size) 0x5294B0
Int32 CMessages::GxtStringCopy(wchar_t* dst, const wchar_t* src, UInt16 size) {
    return plugin::CallAndReturn<Int32, 0x5294B0, wchar_t*, const wchar_t*, UInt16>(dst, src, size);
}

// Converted from cdecl Bool8 CMessages::GxtStringCompare(ushort *str1,ushort *str2,ushort size) 0x529510
Bool8 CMessages::GxtStringCompare(const wchar_t* str1, const wchar_t* str2, UInt16 size) {
    return plugin::CallAndReturn<Bool8, 0x529510, const wchar_t*, const wchar_t*, UInt16>(str1, str2, size);
}

// Converted from cdecl void CMessages::Process(void) 0x529580
void CMessages::Process() {
    plugin::Call<0x529580>();
}

// Converted from cdecl void CMessages::Display(void) 0x529800
void CMessages::Display() {
    plugin::Call<0x529800>();
}

// Converted from cdecl void CMessages::AddMessage(ushort *text,uint time,ushort flag) 0x529900
void CMessages::AddMessage(const wchar_t* text, UInt32 time, UInt16 flag) {
    plugin::Call<0x529900, const wchar_t*, UInt32, UInt16>(text, time, flag);
}

// Converted from cdecl void CMessages::AddMessageJumpQ(ushort *text,uint time,ushort flag) 0x529A10
void CMessages::AddMessageJumpQ(const wchar_t* text, UInt32 time, UInt16 flag) {
    plugin::Call<0x529A10, const wchar_t*, UInt32, UInt16>(text, time, flag);
}

// Converted from cdecl void CMessages::AddMessageSoon(ushort *text,uint time,ushort flag) 0x529AF0
void CMessages::AddMessageSoon(const wchar_t* text, UInt32 time, UInt16 flag) {
    plugin::Call<0x529AF0, const wchar_t*, UInt32, UInt16>(text, time, flag);
}

// Converted from cdecl void CMessages::ClearMessages(void) 0x529CE0
void CMessages::ClearMessages() {
    plugin::Call<0x529CE0>();
}

// Converted from cdecl void CMessages::ClearSmallMessagesOnly(void) 0x529E00
void CMessages::ClearSmallMessagesOnly() {
    plugin::Call<0x529E00>();
}

// Converted from cdecl void CMessages::AddBigMessage(ushort *text,uint time,ushort flag) 0x529EB0
void CMessages::AddBigMessage(const wchar_t* text, UInt32 time, UInt16 flag) {
    plugin::Call<0x529EB0, const wchar_t*, UInt32, UInt16>(text, time, flag);
}

// Converted from cdecl void CMessages::AddBigMessageQ(ushort *text,uint time,ushort flag) 0x529F60
void CMessages::AddBigMessageQ(const wchar_t* text, UInt32 time, UInt16 flag) {
    plugin::Call<0x529F60, const wchar_t*, UInt32, UInt16>(text, time, flag);
}

// Converted from cdecl void CMessages::AddToPreviousBriefArray(ushort *text, Int32 n1, Int32 n2, Int32 n3, Int32 n4, Int32 n5, Int32 n6,ushort *str) 0x52A040
void CMessages::AddToPreviousBriefArray(const wchar_t* text, Int32 n1, Int32 n2, Int32 n3, Int32 n4, Int32 n5, Int32 n6, const wchar_t* str) {
    plugin::Call<0x52A040, const wchar_t*, Int32, Int32, Int32, Int32, Int32, Int32, const wchar_t*>(text, n1, n2, n3, n4, n5, n6, str);
}

// Converted from cdecl void CMessages::InsertNumberInString(ushort *src, Int32 n1, Int32 n2, Int32 n3, Int32 n4, Int32 n5, Int32 n6,ushort *dst) 0x52A1A0
void CMessages::InsertNumberInString(const wchar_t* src, Int32 n1, Int32 n2, Int32 n3, Int32 n4, Int32 n5, Int32 n6, wchar_t* dst) {
    plugin::Call<0x52A1A0, const wchar_t*, Int32, Int32, Int32, Int32, Int32, Int32, wchar_t*>(src, n1, n2, n3, n4, n5, n6, dst);
}

// Converted from cdecl void CMessages::InsertStringInString(ushort *text,ushort *str) 0x52A300
void CMessages::InsertStringInString(wchar_t* text, const wchar_t* str) {
    plugin::Call<0x52A300, wchar_t*, const wchar_t*>(text, str);
}

// Converted from cdecl void CMessages::InsertPlayerControlKeysInString(ushort *text) 0x52A490
void CMessages::InsertPlayerControlKeysInString(wchar_t* text) {
    plugin::Call<0x52A490, wchar_t*>(text);
}

// Converted from cdecl void CMessages::AddMessageWithNumber(ushort *text,uint time,ushort flag,Int32 n1,Int32 n2,Int32 n3,Int32 n4,Int32 n5,Int32 n6) 0x52A850
void CMessages::AddMessageWithNumber(const wchar_t* text, UInt32 time, UInt16 flag, Int32 n1, Int32 n2, Int32 n3, Int32 n4, Int32 n5, Int32 n6) {
    plugin::Call<0x52A850, const wchar_t*, UInt32, UInt16, Int32, Int32, Int32, Int32, Int32, Int32>(text, time, flag, n1, n2, n3, n4, n5, n6);
}

// Converted from cdecl void CMessages::AddMessageJumpQWithNumber(ushort *text,uint time,ushort flag, Int32 n1, Int32 n2, Int32 n3, Int32 n4, Int32 n5, Int32 n6) 0x52A9A0
void CMessages::AddMessageJumpQWithNumber(const wchar_t* text, UInt32 time, UInt16 flag, Int32 n1, Int32 n2, Int32 n3, Int32 n4, Int32 n5, Int32 n6) {
    plugin::Call<0x52A9A0, const wchar_t*, UInt32, UInt16, Int32, Int32, Int32, Int32, Int32, Int32>(text, time, flag, n1, n2, n3, n4, n5, n6);
}

// Converted from cdecl void CMessages::AddMessageSoonWithNumber(ushort *text,uint time,ushort flag, Int32 n1, Int32 n2, Int32 n3, Int32 n4, Int32 n5, Int32 n6) 0x52AAC0
void CMessages::AddMessageSoonWithNumber(const wchar_t* text, UInt32 time, UInt16 flag, Int32 n1, Int32 n2, Int32 n3, Int32 n4, Int32 n5, Int32 n6) {
    plugin::Call<0x52AAC0, const wchar_t*, UInt32, UInt16, Int32, Int32, Int32, Int32, Int32, Int32>(text, time, flag, n1, n2, n3, n4, n5, n6);
}

// Converted from cdecl void CMessages::AddBigMessageWithNumber(ushort *text,uint time,ushort flag, Int32 n1, Int32 n2, Int32 n3, Int32 n4, Int32 n5, Int32 n6) 0x52AD10
void CMessages::AddBigMessageWithNumber(const wchar_t* text, UInt32 time, UInt16 flag, Int32 n1, Int32 n2, Int32 n3, Int32 n4, Int32 n5, Int32 n6) {
    plugin::Call<0x52AD10, const wchar_t*, UInt32, UInt16, Int32, Int32, Int32, Int32, Int32, Int32>(text, time, flag, n1, n2, n3, n4, n5, n6);
}

// Converted from cdecl void CMessages::AddBigMessageWithNumberQ(ushort *text,uint time,ushort flag, Int32 n1, Int32 n2, Int32 n3, Int32 n4, Int32 n5, Int32 n6) 0x52AE00
void CMessages::AddBigMessageWithNumberQ(const wchar_t* text, UInt32 time, UInt16 flag, Int32 n1, Int32 n2, Int32 n3, Int32 n4, Int32 n5, Int32 n6) {
    plugin::Call<0x52AE00, const wchar_t*, UInt32, UInt16, Int32, Int32, Int32, Int32, Int32, Int32>(text, time, flag, n1, n2, n3, n4, n5, n6);
}

// Converted from cdecl void CMessages::AddMessageWithString(ushort *text,uint time,ushort flag,ushort *str) 0x52AF30
void CMessages::AddMessageWithString(const wchar_t* text, UInt32 time, UInt16 flag, const wchar_t* str) {
    plugin::Call<0x52AF30, const wchar_t*, UInt32, UInt16, const wchar_t*>(text, time, flag, str);
}

// Converted from cdecl void CMessages::AddMessageJumpQWithString(ushort *text,uint time,ushort flag,ushort *str) 0x52B050
void CMessages::AddMessageJumpQWithString(const wchar_t* text, UInt32 time, UInt16 flag, const wchar_t* str) {
    plugin::Call<0x52B050, const wchar_t*, UInt32, UInt16, const wchar_t*>(text, time, flag, str);
}

// Converted from cdecl void CMessages::ClearThisPrint(ushort *text) 0x52B140
void CMessages::ClearThisPrint(const wchar_t* text) {
    plugin::Call<0x52B140, const wchar_t*>(text);
}

// Converted from cdecl void CMessages::ClearThisBigPrint(ushort *text) 0x52B3C0
void CMessages::ClearThisBigPrint(const wchar_t* text) {
    plugin::Call<0x52B3C0, const wchar_t*>(text);
}

// Converted from cdecl void CMessages::ClearAllMessagesDisplayedByGame(void) 0x52B670
void CMessages::ClearAllMessagesDisplayedByGame() {
    plugin::Call<0x52B670>();
}

void CMessages::AddMessage(const char* text, UInt32 time, UInt16 flag) {
    _SWSTRING_STATIC_INIT(1); _SWSTRING_STATIC_FROM(1, text);
    AddMessage(_SWSTRING_STATIC(1), time, flag);
}

void CMessages::AddMessageJumpQ(const char* text, UInt32 time, UInt16 flag) {
    _SWSTRING_STATIC_INIT(1); _SWSTRING_STATIC_FROM(1, text);
    AddMessage(_SWSTRING_STATIC(1), time, flag);
}

void CMessages::AddMessageSoon(const char* text, UInt32 time, UInt16 flag) {
    _SWSTRING_STATIC_INIT(1); _SWSTRING_STATIC_FROM(1, text);
    AddMessageSoon(_SWSTRING_STATIC(1), time, flag);
}

void CMessages::AddBigMessage(const char* text, UInt32 time, UInt16 flag) {
    _SWSTRING_STATIC_INIT(1); _SWSTRING_STATIC_FROM(1, text);
    AddBigMessage(_SWSTRING_STATIC(1), time, flag);
}

void CMessages::AddBigMessageQ(const char* text, UInt32 time, UInt16 flag) {
    _SWSTRING_STATIC_INIT(1); _SWSTRING_STATIC_FROM(1, text);
    AddBigMessageQ(_SWSTRING_STATIC(1), time, flag);
}

void CMessages::AddToPreviousBriefArray(const char* text, Int32 n1, Int32 n2, Int32 n3, Int32 n4, Int32 n5, Int32 n6, const char* str) {
    _SWSTRING_STATIC_INIT(1); _SWSTRING_STATIC_FROM(1, text);
    _SWSTRING_STATIC_INIT(2); _SWSTRING_STATIC_FROM(2, str);
    AddToPreviousBriefArray(_SWSTRING_STATIC(1), n1, n2, n3, n4, n5, n6, _SWSTRING_STATIC(2));
}

void CMessages::InsertNumberInString(const char* src, Int32 n1, Int32 n2, Int32 n3, Int32 n4, Int32 n5, Int32 n6, char* dst) {
    _SWSTRING_INIT(src, 1);
    _SWSTRING_INIT(dst, 2);
    _SWSTRING_STATIC_INIT(3);
    InsertNumberInString(_SWSTRING(1), n1, n2, n3, n4, n5, n6, _SWSTRING_STATIC(3));
    _SWSTRING_STATIC_TO(3, dst);
}

void CMessages::InsertStringInString(char* text, const char* str) {
    _SWSTRING_STATIC_INIT(1); _SWSTRING_STATIC_FROM(1, text);
    _SWSTRING_INIT(str, 2);
    InsertStringInString(_SWSTRING_STATIC(1), _SWSTRING(2));
    _SWSTRING_STATIC_TO(1, text);
}

void CMessages::InsertPlayerControlKeysInString(char* text) {
    _SWSTRING_STATIC_INIT(1); _SWSTRING_STATIC_FROM(1, text);
    InsertPlayerControlKeysInString(_SWSTRING_STATIC(1));
    _SWSTRING_STATIC_TO(1, text);
}

void CMessages::AddMessageWithNumber(const char* text, UInt32 time, UInt16 flag, Int32 n1, Int32 n2, Int32 n3, Int32 n4, Int32 n5, Int32 n6) {
    _SWSTRING_STATIC_INIT(1); _SWSTRING_STATIC_FROM(1, text);
    AddMessageWithNumber(_SWSTRING_STATIC(1), time, flag, n1, n2, n3, n4, n5, n6);
}

void CMessages::AddMessageJumpQWithNumber(const char* text, UInt32 time, UInt16 flag, Int32 n1, Int32 n2, Int32 n3, Int32 n4, Int32 n5, Int32 n6) {
    _SWSTRING_STATIC_INIT(1); _SWSTRING_STATIC_FROM(1, text);
    AddMessageJumpQWithNumber(_SWSTRING_STATIC(1), time, flag, n1, n2, n3, n4, n5, n6);
}

void CMessages::AddMessageSoonWithNumber(const char* text, UInt32 time, UInt16 flag, Int32 n1, Int32 n2, Int32 n3, Int32 n4, Int32 n5, Int32 n6) {
    _SWSTRING_STATIC_INIT(1); _SWSTRING_STATIC_FROM(1, text);
    AddMessageSoonWithNumber(_SWSTRING_STATIC(1), time, flag, n1, n2, n3, n4, n5, n6);
}

void CMessages::AddBigMessageWithNumber(const char* text, UInt32 time, UInt16 flag, Int32 n1, Int32 n2, Int32 n3, Int32 n4, Int32 n5, Int32 n6) {
    _SWSTRING_STATIC_INIT(1); _SWSTRING_STATIC_FROM(1, text);
    AddBigMessageWithNumber(_SWSTRING_STATIC(1), time, flag, n1, n2, n3, n4, n5, n6);
}

void CMessages::AddBigMessageWithNumberQ(const char* text, UInt32 time, UInt16 flag, Int32 n1, Int32 n2, Int32 n3, Int32 n4, Int32 n5, Int32 n6) {
    _SWSTRING_STATIC_INIT(1); _SWSTRING_STATIC_FROM(1, text);
    AddBigMessageWithNumberQ(_SWSTRING_STATIC(1), time, flag, n1, n2, n3, n4, n5, n6);
}

void CMessages::AddMessageJumpQWithString(const char* text, UInt32 time, UInt16 flag, const char* str) {
    _SWSTRING_STATIC_INIT(1); _SWSTRING_STATIC_FROM(1, text);
    _SWSTRING_STATIC_INIT(2); _SWSTRING_STATIC_FROM(2, str);
    AddMessageJumpQWithString(_SWSTRING_STATIC(1), time, flag, _SWSTRING_STATIC(2));
}

void CMessages::ClearThisPrint(const char* text) {
    _SWSTRING_INIT(text, 1);
    ClearThisPrint(_SWSTRING(1));
}

void CMessages::ClearThisBigPrint(const char* text) {
    _SWSTRING_INIT(text, 1);
    ClearThisBigPrint(_SWSTRING(1));
}
