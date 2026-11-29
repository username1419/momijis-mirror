// Savedata::FieldMenu::Reset @ 0x0045b9b8 (retail span 0x0045b9b8..0x0045baac,
// 244 bytes, which the compiled section fills exactly): resets the field menu to
// its default configuration. It clears the payload, numbers the two rows of six
// entry ids 0..11, rebuilds the 12-bit selection field from the default entry's
// bit, and clears the ride shortcut, the ride-new flags and the nickname buffer.
//
// Image symbol: _ZN8Savedata9FieldMenu5ResetEv
//
// Lane: semantic. Every word up to +0x84 is retail's, including both rolled
// six-iteration loops (the `#pragma unroll (1)` below is what keeps them rolled
// inside the span: unrolled, the section is 272 bytes). The closing block differs
// only in register naming: armcc materialises -1 and 0xff in r1/r0 and schedules
// the memclr address after the second store, retail uses r2/r1 with the address
// between the two stores. No ordering of the two stores, no local for either
// constant and neither the `^=` nor the read-modify-write spelling moves the
// pair; `notes/asm_to_cpp.md` lists this register-allocation divergence as
// unreachable from source.
#include <string.h>

#include <Savedata/FieldMenu.h>

// The rodata block at 0x005d4228 is exported untyped (rod_005d4228 is an
// UNK_TYPE word); Reset reads its first byte as the entry id the menu starts on
// (`s_defaultMenuEntryId` in the image, 11 here).
extern const u8 rod_005d4228[];

// Savedata::FieldMenu::MoveEntry at 0x0045b2e8, still a raw stub: moves
// `entryId` to (row, col) of the two six-entry rows and updates the selection
// field.
extern "C" void func_0045b2e8(Savedata::FieldMenu* pMenu, u32 row, u32 col, u32 entryId);

// Rebuilds the menu's default configuration: payload cleared, both rows of entry
// ids numbered in order, and the selection field rebuilt around the default
// entry.
void Savedata::FieldMenu::Reset()
{
    memset(m_payload04, 0, kPayloadSize);

    // The cursor opens on row 0.
    payload.flags.cursor = 1;

    // Row 0 is numbered 0..5 and row 1 6..11, and every id selects its own bit.
#pragma unroll(1)
    for (s32 i = 0; i < 6; i++)
    {
        payload.abEntryIdRow0[i] = i;
        payload.flags.selected |= 1u << i;
    }

#pragma unroll(1)
    for (s32 i = 0; i < 6; i++)
    {
        s32 entryId = i + 6;
        payload.abEntryIdRow1[i] = entryId;
        payload.flags.selected |= 1u << entryId;
    }

    // Put the default entry where the menu opens, then toggle its selected bit.
    func_0045b2e8(this, 0, 0, rod_005d4228[0]);
    u32 entryBit = 1u << rod_005d4228[0];
    if (payload.flags.selected & entryBit)
    {
        payload.flags.selected ^= entryBit;
    }

    payload.rideShortcut = -1;
    payload.rideNewFlags = 0xff;
    memset(payload.abNickname, 0, 0x1a);
}
