/*
    Plugin-SDK (Grand Theft Auto 3) header file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#pragma once

#include "PluginBase.h"
#include "CRGBA.h"
#include "CRect.h"
#include "CFontDetails.h"
#include "CSprite2d.h"

struct tFontTable {
    UInt16 prop[191];
    UInt16 space;
    UInt16 unprop;
};
VALIDATE_OFFSET(tFontTable, prop, 0x0);
VALIDATE_OFFSET(tFontTable, space, 0x17E);
VALIDATE_OFFSET(tFontTable, unprop, 0x180);
VALIDATE_SIZE(tFontTable, 0x182);

struct tFontSize {
    tFontTable fonts[3];
    UInt16 ftable[338];
};
VALIDATE_OFFSET(tFontSize, fonts, 0x0);
VALIDATE_OFFSET(tFontSize, ftable, 0x486);
VALIDATE_SIZE(tFontSize, 0x72A);

enum eFontAlignment : UInt8 {
    ALIGN_CENTER,
    ALIGN_LEFT,
    ALIGN_RIGHT
};

enum eFontStyle : UInt8 {
    FONT_BANK,
    FONT_PAGER,
    FONT_HEADING,

    FONT_SUBTITLES = FONT_BANK,
};

class CFont {
public:
    // variables
    static CFontDetails &Details;
    static CSprite2d *Sprite; 
    static Int16 &NewLine;
    static tFontSize& Size;

    // funcs

    static void DrawFonts();
    // get next ' ' character in a string
    static float GetCharacterSize(const wchar_t c);
    static wchar_t* GetNextSpace(const wchar_t* str);
    static Int32 GetNumberLines(float x, float y, const wchar_t* text);
    static float GetStringWidth(const wchar_t* str, Bool8 sentence);
    static CRect* GetTextRect(CRect* rect_out, float x, float y, const wchar_t* text);
    static void InitPerFrame();
    // CFont initialisation
    static void Initialise();
    static wchar_t* ParseToken(const wchar_t* str);
    // this adds a single character into rendering buffer
    static void PrintChar(float x, float y, Int16 character);
    static void PrintString(float x, float y, const wchar_t* text);
    static void PrintString(float x, float y, const wchar_t* start, const wchar_t* end, float arg4);
    // like a 'global' font alpha, multiplied with each text alpha (from SetColor)
    static void SetAlphaFade(float alpha);
    static void SetBackGroundOnlyTextOff();
    static void SetBackGroundOnlyTextOn();
    // sets background color
    static void SetBackgroundColor(CRGBA color);
    static void SetBackgroundOff();
    static void SetBackgroundOn();
    static void SetCentreOff();
    static void SetCentreOn();
    // set line width at center
    static void SetCentreSize(float size);
    // set text color
    static void SetColor(CRGBA color);
    // drop color is used for text shadow and text outline
    static void SetDropColor(CRGBA color);
    // set shadow size
    static void SetDropShadowPosition(Int16 value);
    // set text style
    static void SetFontStyle(Int16 style);
    static void SetJustifyOff();
    static void SetJustifyOn();
    static void SetPropOff();
    static void SetPropOn();
    static void SetRightJustifyOff();
    static void SetRightJustifyOn();
    static void SetRightJustifyWrap(float value);
    // text scaling
    static void SetScale(float width, float height);
    // set text rotation angle
    static void SetSlant(float value);
    // set text rotation point
    static void SetSlantRefPoint(float x, float y);
    // set line width at right
    static void SetWrapx(float value);
    // CFont closing
    static void Shutdown();
    static Int16 character_code(UInt8 character);

    static char* GetNextSpace(const char* str);
    static Int32 GetNumberLines(float x, float y, const char* text);
    static float GetStringWidth(const char* str, Bool8 sentence);
    static CRect* GetTextRect(CRect* rect_out, float x, float y, const char* text);
    static char* ParseToken(const char* str);
    // this adds a single character into rendering buffer
    static void PrintChar(float x, float y, char character);
    static void PrintString(float x, float y, const char* text);
    static void PrintString(float x, float y, const char* start, const char* end, float arg4);

    static inline void SetOrientation(eFontAlignment alignment) {
        if (alignment == ALIGN_CENTER)
            SetCentreOn();
        else if (alignment == ALIGN_LEFT)
            SetJustifyOn();
        else if (alignment == ALIGN_RIGHT)
            SetRightJustifyOn();
    }

    static inline void SetProportional(Bool8 on) {
        if (on)
            SetPropOn();
        else
            SetPropOff();
    }

    static inline void SetBackground(Bool8 on) {
        if (on)
            SetBackgroundOn();
        else
            SetBackgroundOff();
    }
};
VALIDATE_SIZE(CFont, 0x1);

void AsciiToUnicode(char const* str_ascii, wchar_t* str_unicode);
Int32 UnicodeStrlen(wchar_t const* str);
extern char *aStr;
