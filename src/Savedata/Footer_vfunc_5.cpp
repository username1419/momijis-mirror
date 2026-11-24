// Savedata::Footer::CopyPayload @ 0x00457a2c (retail span 0x00457a2c..0x00457a38,
// 12 bytes).
// Vtable slot +0x14: copies the caller's 0x150-byte payload over the footer
// block at +0x8, which vfunc_2 hands back and vfunc_3 sizes.
//
// Image symbol: _ZN8Savedata6Footer11CopyPayloadEPv
//
// The pin now carries the source pointer retail reads in r1, so the body is the
// class member the header declares.

#include <string.h>

#include <Savedata/Footer.h>

void Savedata::Footer::CopyPayload(void* pSrc)
{
    memcpy(m_payload08, pSrc, kPayloadSize);
}
