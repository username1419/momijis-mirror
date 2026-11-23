// Savedata::Footer::vfunc_5 @ 0x00457a2c (retail span 0x00457a2c..0x00457a38,
// 12 bytes).
// Vtable slot +0x14: copies the caller's 0x150-byte payload over the footer
// block at +0x8, which vfunc_2 hands back and vfunc_3 sizes.
//
// Image symbol: _ZN8Savedata6Footer7vfunc_5Ev
//
// The pin takes no argument, but retail copies from r1, so the body is defined
// with C linkage and retail's argument list instead of the header's
// `vfunc_5(void* pSrc)` member declaration, which would mangle ...vfunc_5EPv.
// Savedata::BOX::vfunc_5 has the same pinned-empty slot.

#include <string.h>

#include <Savedata/Footer.h>

extern "C" void _ZN8Savedata6Footer7vfunc_5Ev(Savedata::Footer* pFooter, const void* pSrc)
{
    memcpy(pFooter->m_payload08, pSrc, Savedata::Footer::kPayloadSize);
}
