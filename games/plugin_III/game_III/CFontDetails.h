/*
    Plugin-SDK (Grand Theft Auto 3) header file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#pragma once
#include "PluginBase.h"
#include "CRGBA.h"
#include "CVector2D.h"


class CFontDetails {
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
private:
    char _pad1E[2]; 
public:
    float AlphaFade; 
    CRGBA BGColor; 
    float WrapEnd; 
    float Centrex; 
    float RightJustifyWrap; 
    short Style; 
private:
    char _pad36[2]; 
public:
    int field_38; 
    short DropAmount;
    CRGBA DropColor; 

public:
    //funcs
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
VALIDATE_OFFSET(CFontDetails, AlphaFade, 0x20);
VALIDATE_OFFSET(CFontDetails, BGColor, 0x24);
VALIDATE_OFFSET(CFontDetails, WrapEnd, 0x28);
VALIDATE_OFFSET(CFontDetails, Centrex, 0x2C);
VALIDATE_OFFSET(CFontDetails, RightJustifyWrap, 0x30);
VALIDATE_OFFSET(CFontDetails, Style, 0x34);
VALIDATE_OFFSET(CFontDetails, field_38, 0x38);
VALIDATE_OFFSET(CFontDetails, DropAmount, 0x3C);
VALIDATE_OFFSET(CFontDetails, DropColor, 0x3E);
VALIDATE_SIZE(CFontDetails, 0x44);