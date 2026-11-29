// Savedata::Sodateya::CopyPayload @ 0x0045ac54 (12-byte retail span,
// 0x0045ac54..0x0045ac60).
// Copy-in slot (+0x14) of the daycare save block: overwrites the 0x200-byte
// payload at +0x8 with the caller's block, tail-branching into
// __aeabi_memcpy with the byte count staged in r2.
//
// Image symbol: _ZN8Savedata8Sodateya11CopyPayloadEPv
//
// The pin now carries the source pointer retail reads in r1, so the body is the
// class member the header declares.
#include <string.h>

#include <Savedata/Sodateya.h>

void Savedata::Sodateya::CopyPayload(void* pSrc)
{
    memcpy(m_payload08, pSrc, kPayloadSize);
}
