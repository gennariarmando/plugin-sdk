/*
    Plugin-SDK (Grand Theft Auto San Andreas) source file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#include "CFont.h"

tFontData *CFont::Size = (tFontData *)0xC718B0;
CSprite2d *CFont::Sprite = (CSprite2d *)0xC71AD0;
CSprite2d *CFont::PS2Sprite = (CSprite2d *)0xC71AD8;
UInt8& CFont::PS2Symbol = *(UInt8 *)0xC71A54;
Bool8& CFont::NewLine = *(Bool8 *)0xC71A55;
CFontDetails& CFont::Details = *(CFontDetails *)0xC71A60;
CFontRenderState& CFont::RenderState = *(CFontRenderState*)0xC71AA0;

void CFont::Initialise()
{
	plugin::Call<0x5BA690>();
}

void CFont::LoadFontValues()
{
	plugin::Call<0x7187C0>();
}

void CFont::Shutdown()
{
	plugin::Call<0x7189B0>();
}

void CFont::PrintChar(float x, float y, Int16 character)
{
	plugin::Call<0x718A10, float, float, Int16>(x, y, character);
}

char * CFont::GetNextSpace(char *string)
{
	return plugin::CallAndReturn<char *, 0x718ED0, char*>(string);
}

char * CFont::ParseToken(char *text, CRGBA & color, Bool8 isBlip, char *tag)
{
	return plugin::CallAndReturn<char *, 0x718F00, char*, CRGBA&, Bool8, char*>(text, color, isBlip, tag);
}

Int8 CFont::FindSubFontCharacter(UInt8 character, Int8 unknown)
{
	return plugin::CallAndReturn<Int8, 0x7192C0, UInt8, Int8>(character, unknown);
}

UInt8 CFont::character_code(UInt8 character)
{
	return plugin::CallAndReturn<UInt8, 0x719360, UInt8>(character);
}

void CFont::SetScale(float w, float h)
{
	plugin::Call<0x719380, float, float>(w, h);
}

void CFont::SetScaleLang(float w, float h)
{
	plugin::Call<0x7193A0, float, float>(w, h);
}

void CFont::SetSlantRefPoint(float x, float y)
{
	plugin::Call<0x719400, float, float>(x, y);
}

void CFont::SetSlant(float value)
{
	plugin::Call<0x719420, float>(value);
}

void CFont::SetColor(CRGBA color)
{
	plugin::Call<0x719430, CRGBA>(color);
}

void CFont::SetFontStyle(UInt8 style)
{
	plugin::Call<0x719490, UInt8>(style);
}

void CFont::SetWrapx(float value)
{
	plugin::Call<0x7194D0, float>(value);
}

void CFont::SetCentreSize(float value)
{
	plugin::Call<0x7194E0, float>(value);
}

void CFont::SetRightJustifyWrap(float value)
{
	plugin::Call<0x7194F0, float>(value);
}

void CFont::SetAlphaFade(float alpha)
{
	plugin::Call<0x719500, float>(alpha);
}

void CFont::SetDropColor(CRGBA color)
{
	plugin::Call<0x719510, CRGBA>(color);
}

void CFont::SetDropShadowPosition(Int8 value)
{
	plugin::Call<0x719570, Int8>(value);
}

void CFont::SetEdge(Int8 value)
{
	plugin::Call<0x719590, Int8>(value);
}

#ifdef SetProp
#define SET_PROP_USED
#undef SetProp
#endif
void CFont::SetProportional(Bool8 on)
{
	plugin::Call<0x7195B0, Bool8>(on);
}
#ifdef SET_PROP_USED
#undef SET_PROP_USED
#define SetProp SetPropA
#endif

void CFont::SetBackground(Bool8 enable, Bool8 includeWrap)
{
	plugin::Call<0x7195C0, Bool8, Bool8>(enable, includeWrap);
}

void CFont::SetBackgroundColor(CRGBA color)
{
	plugin::Call<0x7195E0, CRGBA>(color);
}

void CFont::SetJustify(Bool8 on)
{
	plugin::Call<0x719600, Bool8>(on);
}

void CFont::SetOrientation(eFontAlignment alignment)
{
	plugin::Call<0x719610, eFontAlignment>(alignment);
}

UInt8 CFont::RemapCharacterWithoutGraphic(UInt8 character)
{
	return plugin::CallAndReturn<UInt8, 0x719650, UInt8>(character);
}

float CFont::GetCharacterSize(UInt16 character)
{
	return plugin::CallAndReturn<float, 0x719670, UInt16>(character);
}

void CFont::InitPerFrame()
{
	plugin::Call<0x719800>();
}

void CFont::RenderFontBuffer()
{
	plugin::Call<0x719840>();
}

float CFont::GetStringWidth(const char *string, Bool8 spaces, Bool8 scriptValues)
{
	return plugin::CallAndReturn<float, 0x71A0E0, const char*, Bool8, Bool8>(string, spaces, scriptValues);
}

void CFont::DrawFonts()
{
	plugin::Call<0x71A210>();
}

Int16 CFont::ProcessCurrentString(Bool8 print, float x, float y, const char *text)
{
	return plugin::CallAndReturn<Int16, 0x71A220, Bool8, float, float, const char*>(print, x, y, text);
}

Int16 CFont::GetNumberLines(float x, float y, const char *text)
{
	return plugin::CallAndReturn<Int16, 0x71A5E0, float, float, const char*>(x, y, text);
}

Int16 CFont::ProcessStringToDisplay(float x, float y, const char *text)
{
	return plugin::CallAndReturn<Int16, 0x71A600, float, float, const char*>(x, y, text);
}

void CFont::GetTextRect(CRect *rect, float x, float y, const char *text)
{
	plugin::Call<0x71A620, CRect*, float, float, const char*>(rect, x, y, text);
}

void CFont::PrintString(float x, float y, const char *text)
{
	plugin::Call<0x71A700, float, float, const char*>(x, y, text);
}

void CFont::PrintStringFromBottom(float x, float y, const char *text)
{
	plugin::Call<0x71A820, float, float, const char*>(x, y, text);
}
