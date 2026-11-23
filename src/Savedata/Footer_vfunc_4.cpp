// Savedata::Footer::vfunc_4 @ 0x004579f4 (48-byte retail span,
// 0x004579f4..0x00457a24): clears the 0x150-byte footer payload and seeds the
// two 64-bit words it starts with, which every save written after this call
// starts from.
//
// Image symbol: _ZN8Savedata6Footer7vfunc_4Ev
#include <string.h>

#include <Savedata/Footer.h>

namespace Savedata
{
// Resets the payload to the state a fresh save starts from. The pinned symbol
// takes no parameters, so the slot is declared without one.
void Footer::vfunc_4()
{
    memset(m_payload08, 0, kPayloadSize);

    // The payload is a savedata byte block that vfunc_5 mirrors whole, so its
    // two header words are seeded through a 64-bit view of it. Retail stores the
    // pair with one `stm`; only the direct member-array spelling reproduces that
    // schedule, a `u64*` local moves the base out of r4.
    *(u64*)&m_payload08[0] = 1;
    *(u64*)&m_payload08[8] = 1;
}
} // namespace Savedata
