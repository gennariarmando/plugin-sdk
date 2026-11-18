/*
    Plugin-SDK (Grand Theft Auto San Andreas) header file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#pragma once

#include "PluginBase.h"

class PLUGIN_API ListItem_c {
public:
	ListItem_c* m_prev;
	ListItem_c* m_next;

protected:
	ListItem_c();
	~ListItem_c();
};
VALIDATE_OFFSET(ListItem_c, m_prev, 0x0);
VALIDATE_OFFSET(ListItem_c, m_next, 0x4);
VALIDATE_SIZE(ListItem_c, 0x8);
