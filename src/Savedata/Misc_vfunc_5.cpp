// Savedata::Misc::CopyPayload @ 0x004578b4 (12-byte retail span,
// 0x004578b4..0x004578c0).
// Copy-in slot (+0x14) of the miscellaneous option block: overwrites the
// 0x1fc-byte payload at +0x4 with the caller's block through a tail call to
// __aeabi_memcpy.
//
// Image symbol: _ZN8Savedata4Misc11CopyPayloadEPv
//
// The pin now carries the source pointer retail reads in r1; the codegen is the
// memcpy tail call the converted sibling slots use.
#include <string.h>

#include <Savedata/Misc.h>

void Savedata::Misc::CopyPayload(void* pSrc)
{
    memcpy(m_payload04, pSrc, kPayloadSize);
}
