/*
    Plugin-SDK (Grand Theft Auto Vice City) header file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#pragma once

#include "PluginBase.h"
#include "CRGBA.h"
#include "CVector2D.h"

class CFontDetails
{
public:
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
	Bool8 m_bForcedColor;
	char field_1F;
	char field_20;
	char _pad0[3];
	float AlphaFade;
	CRGBA BGColor;
	float WrapEnd;
	float Centrex;
	float RightJustifyWrap;
	short Style;
	Bool8 m_bFontHalfTexture;
	char _unk[5];
	short DropAmount;
	CRGBA DropColor;
	char field_46;
	char field_47;
	int field_48;
	char field_4C;
	char _pad1[3];
	float field_50;
	
	~CFontDetails();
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
VALIDATE_OFFSET(CFontDetails, m_bForcedColor, 0x1E);
VALIDATE_OFFSET(CFontDetails, field_1F, 0x1F);
VALIDATE_OFFSET(CFontDetails, field_20, 0x20);
VALIDATE_OFFSET(CFontDetails, _pad0, 0x21);
VALIDATE_OFFSET(CFontDetails, AlphaFade, 0x24);
VALIDATE_OFFSET(CFontDetails, BGColor, 0x28);
VALIDATE_OFFSET(CFontDetails, WrapEnd, 0x2C);
VALIDATE_OFFSET(CFontDetails, Centrex, 0x30);
VALIDATE_OFFSET(CFontDetails, RightJustifyWrap, 0x34);
VALIDATE_OFFSET(CFontDetails, Style, 0x38);
VALIDATE_OFFSET(CFontDetails, m_bFontHalfTexture, 0x3A);
VALIDATE_OFFSET(CFontDetails, _unk, 0x3B);
VALIDATE_OFFSET(CFontDetails, DropAmount, 0x40);
VALIDATE_OFFSET(CFontDetails, DropColor, 0x42);
VALIDATE_OFFSET(CFontDetails, field_46, 0x46);
VALIDATE_OFFSET(CFontDetails, field_47, 0x47);
VALIDATE_OFFSET(CFontDetails, field_48, 0x48);
VALIDATE_OFFSET(CFontDetails, field_4C, 0x4C);
VALIDATE_OFFSET(CFontDetails, _pad1, 0x4D);
VALIDATE_OFFSET(CFontDetails, field_50, 0x50);
VALIDATE_SIZE(CFontDetails, 0x54);

//VALIDATE_SIZE(CFontDetails, 0x54);