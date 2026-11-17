/*
    Plugin-SDK (Grand Theft Auto San Andreas) header file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#pragma once
#include <stdio.h>

#include "PluginBase.h"


struct PLUGIN_API CData
{
	char* pBuffer;
	Int32 Count;

	// Reads TABL block from GXT file
	Bool8 read(size_t TABLblockSize, FILE *file, Int32 *pFileOffset, Bool8 skipRead);
};
VALIDATE_OFFSET(CData, pBuffer, 0x0);
VALIDATE_OFFSET(CData, Count, 0x4);
VALIDATE_SIZE(CData, 0x8);


struct PLUGIN_API MissionTextOffset
{
  UInt8 KeyStem[8];
  UInt32 Offset;
};
VALIDATE_OFFSET(MissionTextOffset, KeyStem, 0x0);
VALIDATE_OFFSET(MissionTextOffset, Offset, 0x8);
VALIDATE_SIZE(MissionTextOffset, 0xC);


struct PLUGIN_API CMissionTextOffsets
{
	MissionTextOffset OffsetEntries[200];
	UInt16 NumberOfEntries;

	// Constructor
	CMissionTextOffsets();

	// Reads TABL block from GXT file
	void read(size_t TABLblockSize, FILE *file, Int32 *pFileOffset, Int32 maxReadSize);
};
VALIDATE_OFFSET(CMissionTextOffsets, OffsetEntries, 0x0);
VALIDATE_OFFSET(CMissionTextOffsets, NumberOfEntries, 0x960);
VALIDATE_SIZE(CMissionTextOffsets, 0x964);


struct PLUGIN_API tGXT_VERSION_2_TKEY_item
{
	UInt32 Position;		// TDAT + 8 offset
	UInt32 KeyHash;
};
VALIDATE_OFFSET(tGXT_VERSION_2_TKEY_item, Position, 0x0);
VALIDATE_OFFSET(tGXT_VERSION_2_TKEY_item, KeyHash, 0x4);
VALIDATE_SIZE(tGXT_VERSION_2_TKEY_item, 0x8);



struct PLUGIN_API CKeyArray
{
	tGXT_VERSION_2_TKEY_item* pBuffer;
	Int16 Count;
	

	// Reads TKEY block from GXT file
	Bool8 read(size_t TKEYblockSize, FILE *file, Int32 *pFileOffset, Bool8 skipReading);

	// Patches offsets - adds specified integer value to every position member of TKEY item
	void patchOffsets(Int32 PosOffsetMovement);

	// Performs a binary search for a specified key and returns pointer if found, otherwise NULL.
	tGXT_VERSION_2_TKEY_item* bsearch(UInt32 key, tGXT_VERSION_2_TKEY_item *data, Int16 firstIndex, Int16 lastIndex);

	// Returns pointer to string by GXT key name (label)
	const char* GetTextByLabel(const char* keyName, Bool8* bFound);

	// Destructor
	~CKeyArray();
};
VALIDATE_OFFSET(CKeyArray, pBuffer, 0x0);
VALIDATE_OFFSET(CKeyArray, Count, 0x4);
VALIDATE_SIZE(CKeyArray, 0x8);



class PLUGIN_API CText
{
public:
	CKeyArray KeyArray;
	CData Data;
	CKeyArray MissionTextKeyArray;
	CData MissionTextData;
	Int8 LanguageCode;
	Bool8 bUsesMultipleTextChunks;
	Bool8 bTextIsLoaded;
	Bool8 bMissionTextIsLoaded;
	char LoadedMissionTextName[8];
	char LoadedCDErrorText[255];
	Int8 pad_12B;
	CMissionTextOffsets MissionTextOffsets;

	// Constructor
	CText();

	// Destructor
	~CText();

	// Returns text pointer by GXT key
	SUPPORTED_10US_10EU_11EU_SR2 const char* Get(const char* key);

	// Reads MPACK tag
	static void __stdcall readTag(char *buf, FILE *file, Int32 *pFileOffset, Bool8 dontRead);

	// Loads mission table from GXT file
	void LoadMissionText(char *tableName);

	// Loads MPACK
	void LoadMissionPackText();

	// Loads GXT file
	void Load(UInt8 flag);

	// Unloads GXT file
	void Unload(Bool8 unloadMissionData);

	// Writes a mission table name into buffer
	void GetNameOfLoadedMissionText(char *outStr);
};
VALIDATE_OFFSET(CText, KeyArray, 0x0);
VALIDATE_OFFSET(CText, Data, 0x8);
VALIDATE_OFFSET(CText, MissionTextKeyArray, 0x10);
VALIDATE_OFFSET(CText, MissionTextData, 0x18);
VALIDATE_OFFSET(CText, LanguageCode, 0x20);
VALIDATE_OFFSET(CText, bUsesMultipleTextChunks, 0x21);
VALIDATE_OFFSET(CText, bTextIsLoaded, 0x22);
VALIDATE_OFFSET(CText, bMissionTextIsLoaded, 0x23);
VALIDATE_OFFSET(CText, LoadedMissionTextName, 0x24);
VALIDATE_OFFSET(CText, LoadedCDErrorText, 0x2C);
VALIDATE_OFFSET(CText, MissionTextOffsets, 0x12C);
VALIDATE_SIZE(CText, 0xA90);

extern PLUGIN_API CText& TheText;

#include "meta/meta.CText.h"