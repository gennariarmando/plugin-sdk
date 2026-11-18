/*
    Plugin-SDK (Grand Theft Auto San Andreas) source file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#include "ListItem_c.h"

ListItem_c::ListItem_c() {
	plugin::CallMethod<0x4A8DB0>(this);
}

ListItem_c::~ListItem_c() {
	plugin::CallMethod<0x4A8DC0>(this);
}
