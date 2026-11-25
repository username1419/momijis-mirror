// Savedata::Footer::Reset @ 0x004579f4 (48-byte retail span,
// 0x004579f4..0x00457a24): clears the 0x150-byte footer payload and seeds the
// two 64-bit words it starts with, which every save written after this call
// starts from.
//
// Image symbol: _ZN8Savedata6Footer5ResetEv
#include <string.h>

#include <Savedata/Footer.h>

namespace Savedata
{
// Resets the payload to the state a fresh save starts from. The pinned symbol
// takes no parameters, so the slot is declared without one.
void Footer::Reset()
{
    memset(&m_payload, 0, kPayloadSize);

    // Seed the two revision tokens. Retail stores the pair with one `stm`; a
    // `u64*` local moves the base out of r4 and breaks that schedule.
    m_payload.m_currentRevision = 1;
    m_payload.m_previousRevision = 1;
}
} // namespace Savedata
