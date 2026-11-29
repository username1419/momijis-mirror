// Savedata::FinderStudioSave::Reset @ 0x0045364c (308-byte retail span,
// 0x0045364c..0x00453780; the compiled section is zero-padded to fit).
//
// Save interface slot +0x10: initialises the Poke Finder studio album. It fills
// the 0x80-byte studio flag block at +0x40 with 1, clears the leading payload
// word, builds the default heroine dress-up parameter on the stack and assigns
// it to the three 0x10-byte icon records at +0x08, clears the photo-studio slot
// record at +0x34 and marks the usable-photo pages and the unlocked-slot table
// as free. The save interface runs this slot when a studio block is created or
// reset, before anything reads the album.
//
// Image symbol: _ZN8Savedata16FinderStudioSave5ResetEv
//
// Lane: semantic. Retail carries a `mov r0, r0` interworking barrier in front of
// the icon-record loop (0x004536dc..0x004536ec: four `mov r0..r3,#0` argument
// setup words with no call behind them, then the barrier, i.e. a compiled-out
// assert), which no source form emits - notes/asm_to_cpp.md lists the barrier
// under "What blocks the rest", and src/Savedata/WeatherSave_vfunc_4.cpp is the
// same dead block on the semantic lane. The dress-up fill is the second
// deviation: retail peels five halfword stores and unrolls the remaining
// fourteen with recomputed addresses, while armcc emits one pre-store and a
// nine-iteration loop that writes back through its address register. Splitting
// the source into five stores plus a fourteen-iteration loop reproduces the
// peeled stores and still not the loop, so the body writes the fill as one loop.
#include <string.h>

#include <nn/types.h>

#include <Savedata/FinderStudioSave.h>

// Callees and types the image carries without a C++ symbol. The two dress-up
// helpers work on classes that are not ported, so they take the storage
// generically.
extern "C" void func_003ffa54(void* pParam);                // System::DressUp::GetDressUpParamDefaultHeroine
extern "C" void func_003f87d0(void* pRecord, void* pParam); // Savedata::MyStatus::ICON_DATA::SetDressUpParam
extern "C" void func_004d1c50(void* pSlot);                 // clears the 7-byte record at +0x34: u32, u16, u8

namespace
{
enum
{
    // System::DressUp::GetDressUpParamDefaultHeroine writes the nineteen halfword
    // fields of poke_3d::model::DressUpParam (0x26 bytes, one field per halfword
    // at +0x00..+0x24). The class itself is not ported, so the stack form is
    // declared here together with the two flag bytes
    // Savedata::MyStatus::ICON_DATA::SetDressUpParam reads at +0x26/+0x27.
    DRESSUP_PARAM_FIELD_COUNT = 19,
    ICON_RECORD_COUNT = 3,
};

struct DressUpParamBuffer
{
    s16 aField[DRESSUP_PARAM_FIELD_COUNT]; // +0x00
    u8 bUnk26;                             // +0x26
    u8 bUnk27;                             // +0x27
};
} // namespace

void Savedata::FinderStudioSave::Reset()
{
    memset(m_block.m_aUnk03c, 1, sizeof(m_block.m_aUnk03c));
    m_block.m_dwUnk000 = 0;

    // ---- default heroine dress-up parameter: every field starts as "no
    // override", the two flag bytes start clear ----
    DressUpParamBuffer param;
    for (u32 i = 0; i < DRESSUP_PARAM_FIELD_COUNT; i++)
    {
        param.aField[i] = -1;
    }
    param.bUnk26 = 0;
    param.bUnk27 = 0;
    func_003ffa54(&param);

    // ---- the three icon records at +0x08, in retail's order ----
    for (u8 i = 0; i < ICON_RECORD_COUNT; i++)
    {
        func_003f87d0(m_block.m_aIcon004[i], &param);
    }

    // ---- photo-studio slot record, then its three flags ----
    func_004d1c50(m_block.m_aUnk034);
    m_block.m_aUnk034[4] = 1; // +0x38
    m_block.m_aUnk034[5] = 1; // +0x39
    m_block.m_aUnk034[6] = 1; // +0x3a

    // ---- the four usable-photo pages and the unlocked-slot table ----
    memset(m_block.m_aPages0bc[0], 1, 0x40);
    memset(m_block.m_aPages0bc[1], 1, 0x40);
    memset(m_block.m_aPages0bc[2], 1, 0x40);
    memset(m_block.m_aPages0bc[3], 1, 0x40);
    memset(m_block.m_aUnk1bc, 1, sizeof(m_block.m_aUnk1bc));
}
