// Savedata::ResortSave::CopyPayload @ 0x0044dcf0 (16-byte retail span,
// 0x0044dcf0..0x0044dd00; the word at 0x0044dcfc is the copy size).
//
// Save interface slot +0x14: copies the 0x572c-byte resort payload in from the
// caller's buffer.
//
// Image symbol: _ZN8Savedata10ResortSave11CopyPayloadEPKv
//
// The pin now carries the source pointer retail reads in r1.
#include <string.h>

#include <Savedata/ResortSave.h>

void Savedata::ResortSave::CopyPayload(const void* pSrc)
{
    memcpy(m_payload04, pSrc, kPayloadSize);
}
