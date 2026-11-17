// imgdb::SdArchiveMounter::~SdArchiveMounter (complete), base view
// @ 0x004ceda0 (16-byte retail span, 0x004ceda0..0x004cedb0; the last word is
// the vptr literal 0x0064ae48).
// Stores the imgdb::Singleton<imgdb::SdArchiveMounter> vptr into the primary
// object. `this` is the +4 base-view subobject, so the store is pre-indexed into
// this-4 and the function returns without touching anything else.
//
// Image symbol: _ZN5imgdb16SdArchiveMounter9vfunc_0_2Ev
//
// C++ equivalent:
//   *((void**)this - 1) = (void*)0x0064ae48;   // this is the object+4 base view
//
// Embedded asm: retail writes the vtable address as a fixed pool literal through
// a pre-indexed `str r1, [r0, #-4]!`; C++ would reference _ZTV for an adjustor
// view it cannot declare, so the three instructions stay written out.
#include <imgdb/SdArchiveMounter.h>

extern "C"
{
__asm void _ZN5imgdb16SdArchiveMounter9vfunc_0_2Ev()
{
    ldr      r1, [pc, #4]
    str      r1, [r0, #-4]!
    bx       lr
    DCD 0x0064ae48
}
}
