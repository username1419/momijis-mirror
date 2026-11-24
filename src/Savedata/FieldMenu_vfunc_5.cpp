// Savedata::FieldMenu::CopyPayload @ 0x0045bab4 (12-byte retail span,
// 0x0045bab4..0x0045bac0).
//
// Save interface slot +0x14: copies the 0x4c-byte menu payload in from the
// caller's buffer.
//
// Image symbol: _ZN8Savedata9FieldMenu11CopyPayloadEPv
//
// The pin now carries the source pointer retail reads in r1.
#include <string.h>

#include <Savedata/FieldMenu.h>

void Savedata::FieldMenu::CopyPayload(void* pSrc)
{
    memcpy(m_payload04, pSrc, kPayloadSize);
}
