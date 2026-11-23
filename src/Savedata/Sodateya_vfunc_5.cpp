// Savedata::Sodateya::vfunc_5 @ 0x0045ac54 (12-byte retail span,
// 0x0045ac54..0x0045ac60).
// Copy-in slot (+0x14) of the daycare save block: overwrites the 0x200-byte
// payload at +0x8 with the caller's block, tail-branching into
// __aeabi_memcpy with the byte count staged in r2.
//
// Image symbol: _ZN8Savedata8Sodateya7vfunc_5Ev
//
// The pin spells the slot with no argument, but retail copies from the pointer
// in r1, so the body is defined with C linkage and retail's argument list
// instead of the header's `vfunc_5(void* pSrc)` member declaration, which would
// mangle ...vfunc_5EPv.
#include <string.h>

#include <Savedata/Sodateya.h>

extern "C" void _ZN8Savedata8Sodateya7vfunc_5Ev(Savedata::Sodateya* pThis, void* pSrc)
{
    memcpy(pThis->m_payload08, pSrc, Savedata::Sodateya::kPayloadSize);
}
