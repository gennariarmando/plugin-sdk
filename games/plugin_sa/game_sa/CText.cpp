/*
    Plugin-SDK (Grand Theft Auto San Andreas) source file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#include "CText.h"

PLUGIN_SOURCE_FILE

#define VAR_TheText 0xC1B340;

#define FUNC_CText__Constructor 0x6A00F0
#define FUNC_CText__Destructor 0x6A0140
#define FUNC_CText__Load 0x6A01A0
#define FUNC_CText__LoadMissionText 0x69FBF0
#define FUNC_CText__LoadMissionPackText 0x69F9A0
#define FUNC_CText__Unload 0x69FF20
#define FUNC_CText__ReadTag 0x69F940
#define FUNC_CText__GetNameOfLoadedMissionText 0x69FBD0

#define FUNC_CMissionTextOffsets__Constructor 0x69F480
#define FUNC_CMissionTextOffsets__Read 0x69F670

#define FUNC_CKeyArray__Read 0x69F490
#define FUNC_CKeyArray__Destructor 0x69F510
#define FUNC_CKeyArray__PatchOffsets 0x69F540
#define FUNC_CKeyArray__Bsearch 0x69F570
#define FUNC_CKeyArray__GetTextByLabel 0x6A0000

#define FUNC_CData__Read 0x69F5D0

// Reads TABL block from GXT file
Bool8 CData::read(size_t TABLblockSize, FILE *file, Int32 *pFileOffset, Bool8 skipRead)
{
	return ((Bool8 (__thiscall*)(CData*, size_t, FILE *, Int32 *, Bool8)) FUNC_CData__Read )(this, TABLblockSize, file, pFileOffset, skipRead);
}

////// CMissionTextOffsets //////
// Constructor
CMissionTextOffsets::CMissionTextOffsets()
{
	((const char *(__thiscall*)(CMissionTextOffsets*)) FUNC_CMissionTextOffsets__Constructor )(this);
}

// Reads TABL block from GXT file
void CMissionTextOffsets::read(size_t TABLblockSize, FILE *file, Int32 *pFileOffset, Int32 maxReadSize)
{
	((void (__thiscall*)(CMissionTextOffsets*, size_t, FILE *, Int32 *, Int32)) FUNC_CMissionTextOffsets__Read )(this, TABLblockSize, file, pFileOffset, maxReadSize);
}

////// CKeyArray //////
// Reads TKEY block from GXT file
Bool8 CKeyArray::read(size_t TKEYblockSize, FILE *file, Int32 *pFileOffset, Bool8 skipReading)
{
	return ((Bool8 (__thiscall*)(CKeyArray*, size_t, FILE *, Int32*, Bool8)) FUNC_CKeyArray__Read )(this, TKEYblockSize, file, pFileOffset, skipReading);
}

// Patches offsets - adds specified integer value to every position member of TKEY item
void CKeyArray::patchOffsets(Int32 PosOffsetMovement)
{
	((void (__thiscall*)(CKeyArray*, Int32))FUNC_CKeyArray__PatchOffsets)(this, PosOffsetMovement);
}

// Performs a binary search for a specified key and returns pointer if found, otherwise NULL.
tGXT_VERSION_2_TKEY_item* CKeyArray::bsearch(UInt32 key, tGXT_VERSION_2_TKEY_item *pData, Int16 firstIndex, Int16 lastIndex)
{
	return ((tGXT_VERSION_2_TKEY_item* (__thiscall*)(CKeyArray*, UInt32, tGXT_VERSION_2_TKEY_item *, Int16, Int16))FUNC_CKeyArray__Bsearch)(this, key, pData, firstIndex, lastIndex);
}

// Returns pointer to string by GXT key name (label)
const char* CKeyArray::GetTextByLabel(const char* keyName, Bool8* bFound)
{
	return ((const char* (__thiscall*)(CKeyArray*, const char*, Bool8*))FUNC_CKeyArray__GetTextByLabel)(this, keyName, bFound);
}

// Destructor
CKeyArray::~CKeyArray()
{
	((void (__thiscall*)(CKeyArray*))FUNC_CKeyArray__Destructor)(this);
}

//////// CText ////////

// Constructor
CText::CText()
{
	((void (__thiscall*)(CText*)) FUNC_CText__Constructor )(this);
}

// Destructor
CText::~CText()
{
	((void (__thiscall*)(CText*)) FUNC_CText__Destructor )(this);
}

int addrof(CText::Get) = ADDRESS_BY_VERSION(0x6A0050, 0, 0x6A0050, 0x6A0870, 0x6CCCE0, 0);
int gaddrof(CText::Get) = GLOBAL_ADDRESS_BY_VERSION(0x6A0050, 0, 0x6A0050, 0x6A0870, 0x6CCCE0, 0);

// Returns text pointer by GXT key
const char* CText::Get(const char* key) {
	return plugin::CallMethodAndReturnDynGlobal<const char*, CText*, const char*>(gaddrof(CText::Get), this, key);
}

// Reads MPACK tag
void __stdcall CText::readTag(char *buf, FILE *file, Int32 *pFileOffset, Bool8 dontRead)
{
	( (void (__stdcall*)(char *, FILE *, Int32 *, Bool8 )) FUNC_CText__ReadTag)(buf, file, pFileOffset, dontRead);
}

// Loads mission table from GXT file
void CText::LoadMissionText(char *tableName)
{
	( (void (__thiscall*)(CText*, char *)) FUNC_CText__LoadMissionText ) (this, tableName);
}

// Loads MPACK
void CText::LoadMissionPackText()
{
	( (void (__thiscall*)(CText*)) FUNC_CText__LoadMissionPackText ) (this);
}

// Loads GXT file
void CText::Load(UInt8 flag)
{
	( (void (__thiscall*)(CText*)) FUNC_CText__Load ) (this);
}

// Unloads GXT file
void CText::Unload(Bool8 unloadMissionData)
{
	( (void (__thiscall*)(CText*, Bool8)) FUNC_CText__Unload ) (this, unloadMissionData);
}

// Writes a mission table name into buffer
void CText::GetNameOfLoadedMissionText(char *outStr)
{
	( (void (__thiscall*)(CText*, char *)) FUNC_CText__GetNameOfLoadedMissionText ) (this, outStr);
}

CText& TheText = *(CText*)VAR_TheText;