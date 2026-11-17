/*
    Plugin-SDK (Grand Theft Auto San Andreas) header file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#pragma once

#include "PluginBase.h"
#include "CRGBA.h"
#include "CRect.h"
#include "CSprite2d.h"

#define MAX_FONT_SPRITES 2
#define MAX_FONT_BUTTON_SPRITES 15

struct PLUGIN_API tFontData {
	char m_propValues[208];
	char m_spaceValue;
	char m_unpropValue;
};
VALIDATE_OFFSET(tFontData, m_propValues, 0x0);
VALIDATE_OFFSET(tFontData, m_spaceValue, 0xD0);
VALIDATE_OFFSET(tFontData, m_unpropValue, 0xD1);
VALIDATE_SIZE(tFontData, 0xD2);

enum PLUGIN_API eFontAlignment : UInt8 {
    ALIGN_CENTER,
    ALIGN_LEFT,
    ALIGN_RIGHT
};

enum PLUGIN_API eFontStyle : UInt8 {
    FONT_GOTHIC,
    FONT_SUBTITLES,
    FONT_MENU,
    FONT_PRICEDOWN
};

class CFontRenderState {
public:
    Int32 id;
    float x;
    float y;
    float ScaleX;
    float ScaleY;
    CRGBA Colour;
    float PixelsToAdd;
    float Slope;
    float SlopeRefX;
    float SlopeRefY;
    UInt8 Shadow;
    UInt8 ExtraFont;
    UInt8 Proportional;
    Int16 Style;
    Int8 EdgeAmount;
};
VALIDATE_OFFSET(CFontRenderState, id, 0x0);
VALIDATE_OFFSET(CFontRenderState, x, 0x4);
VALIDATE_OFFSET(CFontRenderState, y, 0x8);
VALIDATE_OFFSET(CFontRenderState, ScaleX, 0xC);
VALIDATE_OFFSET(CFontRenderState, ScaleY, 0x10);
VALIDATE_OFFSET(CFontRenderState, Colour, 0x14);
VALIDATE_OFFSET(CFontRenderState, PixelsToAdd, 0x18);
VALIDATE_OFFSET(CFontRenderState, Slope, 0x1C);
VALIDATE_OFFSET(CFontRenderState, SlopeRefX, 0x20);
VALIDATE_OFFSET(CFontRenderState, SlopeRefY, 0x24);
VALIDATE_OFFSET(CFontRenderState, Shadow, 0x28);
VALIDATE_OFFSET(CFontRenderState, ExtraFont, 0x29);
VALIDATE_OFFSET(CFontRenderState, Proportional, 0x2A);
VALIDATE_OFFSET(CFontRenderState, Style, 0x2C);
VALIDATE_OFFSET(CFontRenderState, EdgeAmount, 0x2E);
VALIDATE_SIZE(CFontRenderState, 0x30);

struct PLUGIN_API CFontDetails {
    CRGBA Color;
    float ScaleX;
    float ScaleY;
    float Slope;
    float SlopeRefX;
    float SlopeRefY;
    Bool8 Justify;
    Bool8 Centre;
    Bool8 RightJustify;
    Bool8 Background;
    Bool8 BackgroundOutline;
    Bool8 Proportional;
    Bool8 Shadow;
    float AlphaFade;
    CRGBA BGColor;
    float WrapEnd;
    float Centrex;
    float RightJustifyWrap;
    UInt8 ExtraFont;
    UInt8 Style;
    Int8 DropAmount;
    CRGBA DropColor;
    Int8 EdgeAmount;
    Int8 EdgeSpace;
};
VALIDATE_OFFSET(CFontDetails, Color, 0x0);
VALIDATE_OFFSET(CFontDetails, ScaleX, 0x4);
VALIDATE_OFFSET(CFontDetails, ScaleY, 0x8);
VALIDATE_OFFSET(CFontDetails, Slope, 0xC);
VALIDATE_OFFSET(CFontDetails, SlopeRefX, 0x10);
VALIDATE_OFFSET(CFontDetails, SlopeRefY, 0x14);
VALIDATE_OFFSET(CFontDetails, Justify, 0x18);
VALIDATE_OFFSET(CFontDetails, Centre, 0x19);
VALIDATE_OFFSET(CFontDetails, RightJustify, 0x1A);
VALIDATE_OFFSET(CFontDetails, Background, 0x1B);
VALIDATE_OFFSET(CFontDetails, BackgroundOutline, 0x1C);
VALIDATE_OFFSET(CFontDetails, Proportional, 0x1D);
VALIDATE_OFFSET(CFontDetails, Shadow, 0x1E);
VALIDATE_OFFSET(CFontDetails, AlphaFade, 0x20);
VALIDATE_OFFSET(CFontDetails, BGColor, 0x24);
VALIDATE_OFFSET(CFontDetails, WrapEnd, 0x28);
VALIDATE_OFFSET(CFontDetails, Centrex, 0x2C);
VALIDATE_OFFSET(CFontDetails, RightJustifyWrap, 0x30);
VALIDATE_OFFSET(CFontDetails, ExtraFont, 0x34);
VALIDATE_OFFSET(CFontDetails, Style, 0x35);
VALIDATE_OFFSET(CFontDetails, DropAmount, 0x36);
VALIDATE_OFFSET(CFontDetails, DropColor, 0x37);
VALIDATE_OFFSET(CFontDetails, EdgeAmount, 0x3B);
VALIDATE_OFFSET(CFontDetails, EdgeSpace, 0x3C);
VALIDATE_SIZE(CFontDetails, 0x40);

class PLUGIN_API CFont {
public:
    static tFontData *Size;
    static CSprite2d *Sprite;
    static CSprite2d *PS2Sprite;
    static UInt8& PS2Symbol;
    static Bool8& NewLine;
    static CFontDetails& Details;
    static CFontRenderState& RenderState;

    // static functions

    static void Initialise();
    static void LoadFontValues();
    static void Shutdown();
    static void PrintChar(float x, float y, Int16 character);
    static char *GetNextSpace(char *string);
    static char *ParseToken(char *text, CRGBA & color, Bool8 isBlip, char *tag);
    static Int8 FindSubFontCharacter(UInt8 character, Int8 unknown);
    static UInt8 character_code(UInt8 character);
    static void SetScale(float w, float h);
    static void SetScaleLang(float w, float h);
    static void SetSlantRefPoint(float x, float y);
    static void SetSlant(float value);
    static void SetColor(CRGBA color);
    static void SetFontStyle(UInt8 style);
    static void SetWrapx(float value);
    static void SetCentreSize(float value);
    static void SetRightJustifyWrap(float value);
    static void SetAlphaFade(float alpha);
    static void SetDropColor(CRGBA color);
    static void SetDropShadowPosition(Int8 value);
    static void SetEdge(Int8 value);
#ifdef SetProp
#undef SetProp
#endif
    static void SetProportional(Bool8 on);
    static void SetBackground(Bool8 enable, Bool8 includeWrap);
    static void SetBackgroundColor(CRGBA color);
    static void SetJustify(Bool8 on);
    static void SetOrientation(eFontAlignment alignment);
    static UInt8 RemapCharacterWithoutGraphic(UInt8 character);
    static float GetCharacterSize(UInt16 character);
    static void InitPerFrame();
    static void RenderFontBuffer();
    static float GetStringWidth(const char *string, Bool8 spaces, Bool8 scriptValues = false);
    static void DrawFonts();
    static Int16 ProcessCurrentString(Bool8 print, float x, float y, const char *text);
    static Int16 GetNumberLines(float x, float y, const char *text);
    static Int16 ProcessStringToDisplay(float x, float y, const char *text);
    static void GetTextRect(CRect *rect, float x, float y, const char *text);
    static void PrintString(float x, float y, const char *text);
    static void PrintStringFromBottom(float x, float y, const char *text);
};
VALIDATE_SIZE(CFont, 0x1);
