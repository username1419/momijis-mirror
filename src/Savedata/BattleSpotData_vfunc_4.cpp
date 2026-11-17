// Savedata::BattleSpotData::vfunc_4 @ 0x00450b64 (36-byte retail span,
// 0x00450b64..0x00450b88).
// Slot +0x10, the payload reset: clears the 0x204-byte Battle Spot payload and
// then writes the two 0xff bytes the default record keeps at +0x2b and +0x2e.
//
// Image symbol: _ZN8Savedata14BattleSpotData7vfunc_4Ev
#include <Savedata/BattleSpotData.h>

#include <string.h>

namespace Savedata
{
void BattleSpotData::vfunc_4()
{
    memset(m_payload04, 0, kPayloadSize);
    m_payload04[0x2b] = 0xff;
    m_payload04[0x2e] = 0xff;
}
} // namespace Savedata
