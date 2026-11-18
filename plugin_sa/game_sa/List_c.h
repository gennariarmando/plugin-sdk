/*
    Plugin-SDK (Grand Theft Auto San Andreas) header file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#pragma once

#include "PluginBase.h"
#include "ListItem_c.h"

class PLUGIN_API List_c {
public:
	ListItem_c* m_head;
	ListItem_c* m_tail;
	Int32 m_numItems;

	List_c();
	~List_c();

	void AddItem(ListItem_c* item);
	void RemoveItem(ListItem_c* item);
	ListItem_c* GetHead();
	ListItem_c* RemoveHead();
	void RemoveAll();
	Int32 GetNumItems();
	void AppendItem(ListItem_c* item);
	void InsertAfterItem(ListItem_c* item, ListItem_c* existing);
	void InsertBeforeItem(ListItem_c* item, ListItem_c* existing);
	ListItem_c* RemoveTail();
	ListItem_c* GetTail();
	ListItem_c* GetNext(ListItem_c* item);
	ListItem_c* GetPrev(ListItem_c* item);
	ListItem_c* GetItemOffset(Bool8 fromHead, Int32 offset);
};
VALIDATE_OFFSET(List_c, m_head, 0x0);
VALIDATE_OFFSET(List_c, m_tail, 0x4);
VALIDATE_OFFSET(List_c, m_numItems, 0x8);
VALIDATE_SIZE(List_c, 0xC);

template <typename ItemType>
class TList_c : public List_c {
public:
	ItemType* GetHead() {
		return static_cast<ItemType*>(List_c::GetHead());
	}

	ItemType* RemoveHead() {
		return static_cast<ItemType*>(List_c::RemoveHead());
	}

	ItemType* RemoveTail() {
		return static_cast<ItemType*>(List_c::RemoveTail());
	}

	ItemType* GetTail() {
		return static_cast<ItemType*>(List_c::GetTail());
	}

	ItemType* GetNext(ItemType* item) {
		return static_cast<ItemType*>(List_c::GetNext(item));
	}

	ItemType* GetPrev(ItemType* item) {
		return static_cast<ItemType*>(List_c::GetPrev(item));
	}

	ItemType* GetItemOffset(Bool8 fromHead, Int32 offset) {
		return static_cast<ItemType*>(List_c::GetItemOffset(fromHead, offset));
	}
};
