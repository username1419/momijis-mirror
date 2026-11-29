// Savedata::ConfigSave::CopyPayload @ 0x0044bba0 (retail span 0x0044bba0..0x0044bbac,
// 12 bytes).
// Vtable slot +0x14, the copy-in side of the configuration block: it installs the
// caller's 4-byte config word at +0x4, whose bits 4..7 hold the language id and
// whose upper bits hold the region flags. The reset slot +0x10 rebuilds that word
// from the system language, and the constructor at 0x0044bbac inlines the same
// rebuild.
//
// Image symbol: _ZN8Savedata10ConfigSave11CopyPayloadEPKv
//
// The pin now carries the source parameter (`EPKv`) that retail reads in r1, so
// the body is the class member the header declares.
#include <string.h>

#include <Savedata/ConfigSave.h>

void Savedata::ConfigSave::CopyPayload(const void* pSrc)
{
    // Four bytes, so armcc inlines the copy as the single ldr/str pair retail has
    // instead of calling the memcpy helper.
    memcpy(m_payload04, pSrc, kPayloadSize);
}
