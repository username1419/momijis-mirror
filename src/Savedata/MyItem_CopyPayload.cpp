// Savedata::MyItem::CopyPayload @ 0x004587f8 (retail span 0x004587f8..0x00458808,
// 16 bytes: three instructions plus the 0xe28 size pool word).
// Vtable slot +0x14: copies the caller's 0xe28-byte payload into the object at
// +0x4. The complete destructor at +0x00 is the class's key function, so this
// slot does not emit the vtable.
//
// Image symbol: _ZN8Savedata6MyItem11CopyPayloadEPv
//
// The pin now carries the source pointer retail reads in r1, so the body is the
// class member the header declares.

#include <string.h>

#include <Savedata/MyItem.h>

// Takes the whole 0xe28-byte item pouch from a caller-owned buffer, the write
// side of the save interface's payload slot. It replaces all seven pocket
// arrays (Savedata/MyItem.h); the object's pocket pointers still point inside
// the payload, so they need no fix-up.
void Savedata::MyItem::CopyPayload(void* pSrc)
{
    memcpy(m_payload04, pSrc, kPayloadSize);
}
