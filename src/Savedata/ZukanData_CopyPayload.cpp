// Savedata::ZukanData @ 0x0045cea4 (16-byte retail span, 0x0045cea4..0x0045ceb4:
// 12 of code plus the 0xf78 size pool word).
// Vtable slot +0x14: the copy-in half of the save interface, replacing the whole
// 0xf78-byte dex payload at +0x4 with the caller's block. The loader calls it
// after the block has been read back from the cartridge.
//
// Image symbol: _ZN8Savedata9ZukanData11CopyPayloadEPv
//
// The pin now carries the source pointer retail reads in r1, so the body is the
// class member the header declares.
#include <string.h>

#include <Savedata/ZukanData.h>

void Savedata::ZukanData::CopyPayload(void* pSrc)
{
    memcpy(m_payload04, pSrc, kPayloadSize);
}
