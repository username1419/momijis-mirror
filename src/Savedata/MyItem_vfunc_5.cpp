// Savedata::MyItem::vfunc_5 @ 0x004587f8 (retail span 0x004587f8..0x00458808,
// 16 bytes: three instructions plus the 0xe28 size pool word).
// Vtable slot +0x14: copies the caller's 0xe28-byte payload into the object at
// +0x4. The complete destructor at +0x00 is the class's key function, so this
// slot does not emit the vtable.
//
// Image symbol: _ZN8Savedata6MyItem7vfunc_5Ev
//
// The pin takes no argument, but retail copies from r1, so the body is defined
// with C linkage and retail's argument list instead of the header's
// `vfunc_5(void* pSrc)` member declaration, which would mangle ...vfunc_5EPv.

#include <string.h>

#include <Savedata/MyItem.h>

// Takes the whole 0xe28-byte item pouch from a caller-owned buffer, the write
// side of the save interface's payload slot.
extern "C" void _ZN8Savedata6MyItem7vfunc_5Ev(Savedata::MyItem* pMyItem, void* pSrc)
{
    memcpy(pMyItem->m_payload04, pSrc, Savedata::MyItem::kPayloadSize);
}
