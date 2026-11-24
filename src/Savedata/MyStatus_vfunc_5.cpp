// Savedata::MyStatus::CopyPayload @ 0x00459c6c (12-byte retail span,
// 0x00459c6c..0x00459c78).
// Copy-in slot (+0x14) of the trainer card: overwrites the 0xc0-byte payload at
// +0x8 with the caller's block, the step that fills the card once a save block
// has been read.
//
// Image symbol: _ZN8Savedata8MyStatus11CopyPayloadEPv
#include <string.h>

#include <Savedata/MyStatus.h>

namespace Savedata
{
void MyStatus::CopyPayload(void* pSrc)
{
    memcpy(m_payload08, pSrc, kPayloadSize);
}
} // namespace Savedata
