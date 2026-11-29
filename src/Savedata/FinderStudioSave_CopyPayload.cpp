// Savedata::FinderStudioSave::CopyPayload @ 0x00453788 (12-byte retail span,
// 0x00453788..0x00453794).
// Copies the 0x400-byte photo-studio payload in from the caller. The loader
// calls it after the block has been read back from the cartridge.
//
// Image symbol: _ZN8Savedata16FinderStudioSave11CopyPayloadEPv
//
// The pin now carries the source pointer retail reads in r1, so the body is the
// class member the header declares.
#include <string.h>

#include <nn/types.h>

#include <Savedata/FinderStudioSave.h>

void Savedata::FinderStudioSave::CopyPayload(void* pSrc)
{
    memcpy(m_payload04, pSrc, kPayloadSize);
}
