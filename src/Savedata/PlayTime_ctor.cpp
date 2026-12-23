// Savedata::PlayTime::PlayTime @ 0x00459f08 (24-byte retail span,
// 0x00459f08..0x00459f20).
// Constructs the play-time save interface: publishes the class vtable and
// clears the two payload counters at +0x4 and +0x8.
//
// Image symbol: _ZN8Savedata8PlayTimeC1Ev
//
// Lane: semantic. The vptr store is scheduled after the first payload clear and the
// compiler picks a different register for the wrapper constant; the compiled
// section is 28 bytes against the 28-byte span.
#include <Savedata/PlayTime.h>

namespace Savedata
{
PlayTime::PlayTime()
{
    m_payload.dwUnk04 = 0;
    m_payload.dwUnk08 = 0;
}
} // namespace Savedata
