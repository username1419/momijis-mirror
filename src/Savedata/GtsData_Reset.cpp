// Savedata::GtsData::Reset @ 0x00459484 (44-byte retail span,
// 0x00459484..0x004594b0).
// Clears the 0x228-byte GTS trade payload and then re-seeds the trade-slot
// halfword at +0xf0 and the three trailing state bytes at +0x12c. The slot runs
// when a save block is reset.
//
// Image symbol: _ZN8Savedata7GtsData7ResetEv
#include <string.h>

#include <nn/types.h>

#include <Savedata/GtsData.h>

namespace Savedata
{
void GtsData::Reset()
{
    memset(&payload, 0, sizeof(payload));
    payload.m_n0e8 = 0;
    payload.depositFlag = 0;
    payload.returnTrayNo = 0;
    payload.returnPosNo = 0;
}
} // namespace Savedata
