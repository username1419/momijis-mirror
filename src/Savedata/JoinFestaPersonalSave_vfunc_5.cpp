// Savedata::JoinFestaPersonalSave::vfunc_5 @ 0x004569c8 (16-byte retail span,
// 0x004569c8..0x004569d8; the last word is the 0x6408 byte count).
// Primary vtable slot 0x14: installs the Festival Plaza player-list payload at
// +0x8 from the caller's buffer. It is the write half of the block accessor the
// three preceding slots make up - vfunc_2 answers the payload pointer, vfunc_3
// its 0x6408-byte size and vfunc_4 clears it - so a caller sizes its buffer from
// vfunc_3 and passes it here.
//
// Image symbol: _ZN8Savedata21JoinFestaPersonalSave7vfunc_5Ev
//
// The pin spells the slot with no arguments (`...7vfunc_5Ev`) while retail
// forwards the caller's r1 into the copy, so the body is defined with C linkage
// and retail's argument list; a C++ member definition
// (include/Savedata/JoinFestaPersonalSave.h declares `vfunc_5(void* pSrc)`)
// would mangle `...vfunc_5EPv` and no longer fill the pinned region
// (notes/asm_to_cpp.md).
#include <string.h>

#include <Savedata/JoinFestaPersonalSave.h>

extern "C" void _ZN8Savedata21JoinFestaPersonalSave7vfunc_5Ev(void* pThis, void* pSrc)
{
    // The C linkage above is what keeps the pinned name, so `this` arrives as a
    // plain pointer; this is the one conversion at that boundary.
    Savedata::JoinFestaPersonalSave* pSave = (Savedata::JoinFestaPersonalSave*)pThis;

    memcpy(pSave->m_payload08, pSrc, Savedata::JoinFestaPersonalSave::kPayloadSize);
}
