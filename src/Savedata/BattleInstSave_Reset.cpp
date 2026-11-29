// Savedata::BattleInstSave::Reset @ 0x00450a10 (retail span
// 0x00450a10..0x00450a78, 104 bytes; the word at 0x00450a74 is the 0xffff fill
// value in the literal pool).
// Primary vtable slot +0x10: resets the battle-institution payload. It asks the
// slot +0x0c override for the payload size, clears that many bytes from +0x4,
// stores -1 in the battle BGM id at +0x1c and fills the five 50-entry scout
// trainer tables at +0x28/+0x8c/+0xf0 (u16, 0xffff) and +0x158/+0x18a (u8, 0),
// so a reused save record starts from the empty state.
//
// Image symbol: _ZN8Savedata14BattleInstSave5ResetEv
//
// Lane: semantic. Same trip count in the same order, but armcc gives the loop a
// down-counted induction variable (`mov r2,#50; ... subs r2,r2,#1; bne`) where
// retail compares the index (`cmp r0,#50; bcc`), and the r2 that frees moves the
// u16 table base off retail's register; the 0xffff fill also comes out as
// `mvn` + `lsr #16` because armcc derives it from the -1 store instead of
// loading the pool word retail uses. Spellings tried: the count inline in the
// `for` header and in a do-while, a hoisted declaration, s32/u32 index,
// `i != 50`, named u16 and u32 fill locals, and the -1 store moved after the
// loop (notes/asm_to_cpp.md, "register-allocation mismatches").
#include <Savedata/BattleInstSave.h>

#include <string.h>

namespace Savedata
{
void BattleInstSave::Reset()
{
    s32 payloadSize = GetPayloadSize();
    memset(&m_payload04, 0, payloadSize);
    m_payload04.battleBgmId = -1;

    // Declared outside the loop header: with the declaration inline armcc
    // schedules one word more and the section no longer fits the 104-byte span.
    u32 i;
    for (i = 0; i < BattleInstSavePayload::kScoutTrainerCount; i++)
    {
        m_payload04.awScoutTrainerTableA[i] = 0xffff;
        m_payload04.awScoutTrainerTableB[i] = 0xffff;
        m_payload04.awScoutTrainerTableC[i] = 0xffff;
        m_payload04.abScoutTrainerTableD[i] = 0;
        m_payload04.abScoutTrainerTableE[i] = 0;
    }
}
} // namespace Savedata
