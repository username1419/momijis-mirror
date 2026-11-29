// Savedata::GameSyncSave::Reset @ 0x0044e550 (68-byte retail span,
// 0x0044e550..0x0044e594; the compiled section is zero-padded to fit).
// Save interface slot +0x10: returns the block to the state a fresh save starts
// from, clearing the 0x200-byte Game Sync payload, zeroing the two words behind
// it, ORing the block flag bits into the halfword at +0x1a8 (inside the payload
// record) and filling the 8-byte tail at +0x210 with ones.
//
// Image symbol: _ZN8Savedata12GameSyncSave5ResetEv
//
// Lane: semantic. Retail builds the -1 pair once (`mvn r2,#0; mov r3,r2`) and
// writes it with `add r4,r4,#0x210; stm r4,{r2,r3}`, which also leaves the flag
// halfword in r1; armcc duplicates the one -1 register into two
// offset-addressed `str` and keeps the halfword in r3, 64 bytes against retail's
// 68. A 64-bit local, the `*(u64*)` member view, two `u32` fields and every
// pointer spelling tested move the pair to r0/r1 or add a frame, so no source
// form reaches retail's allocation (notes/asm_to_cpp.md, "register-allocation
// mismatches"; Savedata::LiveMatchData::Reset carries the same divergence).
#include <string.h>

#include <Savedata/GameSyncSave.h>

namespace Savedata
{
void GameSyncSave::Reset()
{
    memset(m_payload04, 0, kPayloadSize);

    m_unk204 = 0;
    m_unk208 = 0;

    m_payload.m_nFlags1a8 |= kBlockFlags;

    m_unk210 = -1;
}
} // namespace Savedata
