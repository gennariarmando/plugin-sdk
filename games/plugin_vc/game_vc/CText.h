/*
    Plugin-SDK (Grand Theft Auto Vice City) header file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#pragma once
#include "PluginBase.h"

struct CKeyEntry {
	wchar_t* value;
	char key[8];
};
VALIDATE_OFFSET(CKeyEntry, value, 0x0);
VALIDATE_OFFSET(CKeyEntry, key, 0x4);
VALIDATE_SIZE(CKeyEntry, 0xC);

class CKeyArray {
public:
	CKeyEntry* pBuffer;
	Int32 Count;
};
VALIDATE_OFFSET(CKeyArray, pBuffer, 0x0);
VALIDATE_OFFSET(CKeyArray, Count, 0x4);
VALIDATE_SIZE(CKeyArray, 0x8);

class CData {
public:
	wchar_t* pBuffer;
	Int32 Count;
};
VALIDATE_OFFSET(CData, pBuffer, 0x0);
VALIDATE_OFFSET(CData, Count, 0x4);
VALIDATE_SIZE(CData, 0x8);

class CMissionTextOffsets {
public:
	struct Entry {
		char KeyStem[8];
		UInt32 Offset;
	};

	static constexpr auto MAX_MISSION_TEXTS = 90;
	Entry OffsetEntries[MAX_MISSION_TEXTS];
	UInt16 NumberOfEntries;
};
VALIDATE_OFFSET(CMissionTextOffsets, OffsetEntries, 0x0);
VALIDATE_OFFSET(CMissionTextOffsets, NumberOfEntries, 0x438);
VALIDATE_SIZE(CMissionTextOffsets, 0x43C);

struct ChunkHeader {
	char magic[4];
	Int32 size;
};
VALIDATE_OFFSET(ChunkHeader, magic, 0x0);
VALIDATE_OFFSET(ChunkHeader, size, 0x4);
VALIDATE_SIZE(ChunkHeader, 0x8);

class CText {
public:
	CKeyArray KeyArray;
	CData Data;
	CKeyArray MissionTextKeyArray;
	CData MissionTextData;
	char LanguageCode;
	Bool8 bUsesMultipleTextChunks;
	Bool8 bMissionTextIsLoaded;
	char LoadedMissionTextName[8];
	CMissionTextOffsets MissionTextOffsets;

public:
    wchar_t* Get(char const* key);

};
VALIDATE_OFFSET(CText, KeyArray, 0x0);
VALIDATE_OFFSET(CText, Data, 0x8);
VALIDATE_OFFSET(CText, MissionTextKeyArray, 0x10);
VALIDATE_OFFSET(CText, MissionTextData, 0x18);
VALIDATE_OFFSET(CText, LanguageCode, 0x20);
VALIDATE_OFFSET(CText, bUsesMultipleTextChunks, 0x21);
VALIDATE_OFFSET(CText, bMissionTextIsLoaded, 0x22);
VALIDATE_OFFSET(CText, LoadedMissionTextName, 0x23);
VALIDATE_OFFSET(CText, MissionTextOffsets, 0x2C);
VALIDATE_SIZE(CText, 0x468);

extern CText& TheText;

extern char* UnicodeToAscii(wchar_t* src);
