/*
    Plugin-SDK (Grand Theft Auto San Andreas) source file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#include "List_c.h"

List_c::List_c() {
	plugin::CallMethod<0x4A8DD0>(this);
}

List_c::~List_c() {
	plugin::CallMethod<0x4A8DE0>(this);
}

void List_c::AddItem(ListItem_c* item) {
	plugin::CallMethod<0x4A8DF0, List_c*, ListItem_c*>(this, item);
}

void List_c::RemoveItem(ListItem_c* item) {
	plugin::CallMethod<0x4A8E30, List_c*, ListItem_c*>(this, item);
}

ListItem_c* List_c::GetHead() {
	return m_head;
}

ListItem_c* List_c::RemoveHead() {
	return plugin::CallMethodAndReturn<ListItem_c*, 0x4A8E70, List_c*>(this);
}

void List_c::RemoveAll() {
	plugin::CallMethod<0x4A8EB0, List_c*>(this);
}

Int32 List_c::GetNumItems() {
	return plugin::CallMethodAndReturn<Int32, 0x4A8EC0, List_c*>(this);
}

void List_c::AppendItem(ListItem_c* item) {
	plugin::CallMethod<0x4A8ED0, List_c*, ListItem_c*>(this, item);
}

void List_c::InsertAfterItem(ListItem_c* item, ListItem_c* existing) {
	plugin::CallMethod<0x4A8F10, List_c*, ListItem_c*, ListItem_c*>(this, item, existing);
}

void List_c::InsertBeforeItem(ListItem_c* item, ListItem_c* existing) {
	plugin::CallMethod<0x4A8F70, List_c*, ListItem_c*, ListItem_c*>(this, item, existing);
}

ListItem_c* List_c::RemoveTail() {
	return plugin::CallMethodAndReturn<ListItem_c*, 0x4A8FD0, List_c*>(this);
}

ListItem_c* List_c::GetTail() {
	return plugin::CallMethodAndReturn<ListItem_c*, 0x4A8FF0, List_c*>(this);
}

ListItem_c* List_c::GetNext(ListItem_c* item) {
	return item->m_next;
}

ListItem_c* List_c::GetPrev(ListItem_c* item) {
	return plugin::CallMethodAndReturn<ListItem_c*, 0x4A9000, List_c*, ListItem_c*>(this, item);
}

ListItem_c* List_c::GetItemOffset(Bool8 fromHead, Int32 offset) {
	return plugin::CallMethodAndReturn<ListItem_c*, 0x4A9010, List_c*, Bool8, Int32>(this, fromHead, offset);
}
