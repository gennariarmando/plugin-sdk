/*
    Plugin-SDK (Grand Theft Auto San Andreas) source file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#include "CHudColours.h"

CHudColours &HudColour = *(CHudColours *)0xBAB22C;

CHudColours::CHudColours()
{
	((void (__thiscall *)(CHudColours *))0x58FDA0)(this);
}

CHudColours::~CHudColours()
{
    ((void (__thiscall *)(CHudColours *))0x58FD90)(this);
}

void CHudColours::SetRGBAValue(UInt8 color, UInt8 red, UInt8 green, 
							   UInt8 blue, UInt8 alpha)
{
	((void (__thiscall *)(CHudColours *, UInt8, UInt8, UInt8, UInt8, 
		UInt8))0x58FD20)(this, color, red, green, blue, alpha);
}

UInt32 CHudColours::GetIntColour(UInt8 color)
{
	return ((UInt32 (__thiscall *)(CHudColours *, UInt8))0x58FD50)(this, color);
}

CRGBA CHudColours::GetRGB(UInt8 color, UInt8 alpha)
{
	CRGBA result;
	((void (__thiscall *)(CHudColours *, CRGBA *, UInt8, UInt8))0x58FEE0)(this,
		&result, color, alpha);
	return result;
}

CRGBA CHudColours::GetRGBA(UInt8 color)
{
	CRGBA result;
	((void (__thiscall *)(CHudColours *, CRGBA *, UInt8))0x58FEA0)(this, &result, color);
	return result;
}