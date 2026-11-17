/*
    Plugin-SDK (Grand Theft Auto San Andreas) source file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#include "CMessages.h"

UInt32 CMessages::GetGxtStringLength(const char* string) {
    return plugin::CallAndReturn<UInt32, 0x69DB50, const char*>(string);
}

void CMessages::GxtStringCopy(char* dest, const char* src, UInt16 len) {
    plugin::Call<0x69DB70, char*, const char*, UInt16>(dest, src, len);
}

Bool8 CMessages::GxtStringCompare(const char* str1, const char* str2, UInt16 len) {
    return plugin::CallAndReturn<Bool8, 0x69DBD0, const char*, const char*, UInt16>(str1, str2, len);
}

Int16 CMessages::CutString(Int16 count, const char* str, char** dest) {
    return plugin::CallAndReturn<Int16, 0x69DC50, Int16, const char*, char**>(count, str, dest);
}

void CMessages::ClearMessages(Bool8 flag) {
    plugin::Call<0x69DCD0, Bool8>(flag);
}

void CMessages::ClearSmallMessagesOnly() {
    plugin::Call<0x69DD30>();
}

void CMessages::AddToPreviousBriefArray(const char* text, Int32 n1, Int32 n2, Int32 n3, Int32 n4, Int32 n5, Int32 n6, const char* string) {
    plugin::Call<0x69DD50, const char*, Int32, Int32, Int32, Int32, Int32, Int32, const char*>(text, n1, n2, n3, n4, n5, n6, string);
}

void CMessages::ClearPreviousBriefArray() {
    plugin::Call<0x69DE70>();
}

void CMessages::InsertNumberInString(const char* src, Int32 n1, Int32 n2, Int32 n3, Int32 n4, Int32 n5, Int32 n6, char* dest) {
    plugin::Call<0x69DE90, const char*, Int32, Int32, Int32, Int32, Int32, Int32, char*>(src, n1, n2, n3, n4, n5, n6, dest);
}

void CMessages::InsertStringInString(char* text, const char* string) {
    plugin::Call<0x69E040, char*, const char*>(text, string);
}

void CMessages::InsertPlayerControlKeysInString(char* string) {
    plugin::Call<0x69E160, char*>(string);
}

void CMessages::AddMessageWithNumber(const char* text, UInt32 time, UInt16 flag, Int32 n1, Int32 n2, Int32 n3, Int32 n4, Int32 n5, Int32 n6, Bool8 addToPreviousBriefs) {
    plugin::Call<0x69E360, const char*, UInt32, UInt16, Int32, Int32, Int32, Int32, Int32, Int32, Bool8>(text, time, flag, n1, n2, n3, n4, n5, n6, addToPreviousBriefs);
}

void CMessages::AddMessageJumpQWithNumber(const char* text, UInt32 time, UInt16 flag, Int32 n1, Int32 n2, Int32 n3, Int32 n4, Int32 n5, Int32 n6, Bool8 addToPreviousBriefs) {
    plugin::Call<0x69E4E0, const char*, UInt32, UInt16, Int32, Int32, Int32, Int32, Int32, Int32, Bool8>(text, time, flag, n1, n2, n3, n4, n5, n6, addToPreviousBriefs);
}

void CMessages::AddBigMessageWithNumber(const char* text, UInt32 time, UInt16 style, Int32 n1, Int32 n2, Int32 n3, Int32 n4, Int32 n5, Int32 n6) {
    plugin::Call<0x69E5F0, const char*, UInt32, UInt16, Int32, Int32, Int32, Int32, Int32, Int32>(text, time, style, n1, n2, n3, n4, n5, n6);
}

void CMessages::AddBigMessageWithNumberQ(const char* text, UInt32 time, UInt16 style, Int32 n1, Int32 n2, Int32 n3, Int32 n4, Int32 n5, Int32 n6) {
    plugin::Call<0x69E6E0, const char*, UInt32, UInt16, Int32, Int32, Int32, Int32, Int32, Int32>(text, time, style, n1, n2, n3, n4, n5, n6);
}

void CMessages::AddMessageWithString(const char* text, UInt32 time, UInt16 flag, const char* string, Bool8 addToPreviousBriefs) {
    plugin::Call<0x69E800, const char*, UInt32, UInt16, const char*, Bool8>(text, time, flag, string, addToPreviousBriefs);
}

void CMessages::AddMessageJumpQWithString(const char* text, UInt32 time, UInt16 flag, const char* string, Bool8 addToPreviousBriefs) {
    plugin::Call<0x69E950, const char*, UInt32, UInt16, const char*, Bool8>(text, time, flag, string, addToPreviousBriefs);
}

void CMessages::ClearThisPrint(const char* text) {
    plugin::Call<0x69EA30, const char*>(text);
}

void CMessages::ClearThisBigPrint(const char* text) {
    plugin::Call<0x69EBE0, const char*>(text);
}

void CMessages::ClearThisBigPrintNow(UInt32 style) {
    plugin::Call<0x69ED80, UInt32>(style);
}

void CMessages::ClearAllMessagesDisplayedByGame(Bool8 flag) {
    plugin::Call<0x69EDC0, Bool8>(flag);
}

void CMessages::Init() {
    plugin::Call<0x69EE00>();
}

void CMessages::Process() {
    plugin::Call<0x69EE60>();
}

void CMessages::Display(Bool8 flag) {
    plugin::Call<0x69EFC0, Bool8>(flag);
}

void CMessages::AddMessage(const char* text, UInt32 time, UInt16 flag, Bool8 addToPreviousBriefs) {
    plugin::Call<0x69F0B0, const char*, UInt32, UInt16, Bool8>(text, time, flag, addToPreviousBriefs);
}

void CMessages::AddMessageJumpQ(const char* text, UInt32 time, UInt16 flag, Bool8 addToPreviousBriefs) {
    plugin::Call<0x69F1E0, const char*, UInt32, UInt16, Bool8>(text, time, flag, addToPreviousBriefs);
}

void CMessages::AddBigMessage(const char* text, UInt32 time, UInt16 style) {
    plugin::Call<0x69F2B0, const char*, UInt32, UInt16>(text, time, style);
}

void CMessages::AddBigMessageQ(const char* text, UInt32 time, UInt16 style) {
    plugin::Call<0x69F370, const char*, UInt32, UInt16>(text, time, style);
}
