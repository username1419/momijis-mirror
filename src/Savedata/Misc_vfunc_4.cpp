// Savedata::Misc::Reset @ 0x00457740 (220-byte retail span,
// 0x00457740..0x0045781c; the section's trailing literal-pool word is the
// 0x1008-byte console-record size).
// Save interface slot +0x10, the miscellaneous option block's reset: clears the
// 0x1fc-byte payload, sets the "fresh" flag, folds the console language into the
// block's language bit, seeds the two all-ones words at payload +0x10c, then,
// when the caller passes a heap, reads the console's 0x1008-byte cfg record
// through a temporary, publishes the value the lookup at 0x0043e5b4 yields from
// it and releases the temporary. The flag writes follow retail's order: the
// "fresh" bit before the language test, the "initialised" bit and the cleared
// byte last.
//
// Image symbol: _ZN8Savedata4Misc5ResetEPv
//
// Lane: semantic. The section is retail's 220 bytes and differs only in
// instruction order: armcc schedules the published value's zero (`mov r6,#0`)
// ahead of the `operator new` argument setup where retail keeps it behind the
// heap move, and it hoists the closing `strb` into the delay slot of the flags
// load, so retail's `mov r0,#0` / `strb` pair lands after the `orr` / `str` pair
// here. Both are store-scheduling and register-allocation choices, the split the
// "register-allocation mismatches" section of notes/asm_to_cpp.md records;
// declaring the zero before and after the call, writing the tail stores in
// either order and building the flags value in an explicit local leave the same
// five words in the same order.
//
// Three of the callees are raw labels in the image; their identities come from
// their retail bodies. cfgu.h declares neither the console record reader nor the
// console language getter, and 0x0043e5b4 has no name at all.
#include <string.h>

#include <Savedata/Misc.h>

namespace
{
// The 0x1008-byte record ctr::cfgu::GetCountryInfo fills; only the last cfg block
// matters here, as the two halfwords it leaves at +0x1004/+0x1006.
struct CountryInfo
{
    u8 m_unk000[0x1004];
    u16 nUnk1004;
    u16 nUnk1006;
};

// The console language ids this slot tests. 1 is Japanese; retail keeps the
// second Asian id 8 on the same side of the test, leaving the language bit clear
// for both.
enum
{
    LANGUAGE_JAPANESE = 1,
    LANGUAGE_SECOND_ASIAN = 8,
};
} // namespace

extern "C"
{
    // System::GetLang @ 0x003ffbd0: the console language in effect, read from the
    // Language object the boot code publishes.
    u32 func_003ffbd0();

    // gfl2's tagged placement operator new @ 0x004d1b9c
    // (_ZnwjPN4gfl24heap11CtrHeapBaseEi). operators.h declares only the two-argument
    // form the rest of the tree uses, and a `new (pHeap, 1)` array expression reaches
    // operator new[] instead, so the label is called directly. This record is the
    // only thing allocated through it, so the label returns it typed.
    CountryInfo* func_004d1b9c(u32 size, void* pHeap, s32 tag);

    // ctr::cfgu::GetCountryInfo @ 0x0017413c: fills the record from cfg:u blocks
    // 0x000b0000 (4 bytes), 0x000b0001 (0x800), 0x000b0002 (0x800) and 0x000b0003
    // (4), whose two halfwords land at +0x1004 and +0x1006.
    void func_0017413c(void* pInfo);

    // 0x0043e5b4: maps that pair of halfwords to an index in 0..0x11 through a byte
    // table; the image carries no name for it.
    u32 func_0043e5b4(u16 arg0, u16 arg1);
}

namespace Savedata
{
void Misc::Reset(void* pHeap)
{
    memset(m_payload04, 0, kPayloadSize);
    m_payload.m_dwFlags08 |= kFlagReset;

    // ---- console language: clear the language bit for the Japanese ids ----
    u32 language = func_003ffbd0();
    if (language == LANGUAGE_JAPANESE || language == LANGUAGE_SECOND_ASIAN)
    {
        m_payload.m_dwFlags08 &= ~kFlagLanguage;
    }
    else
    {
        m_payload.m_dwFlags08 |= kFlagLanguage;
    }

    // ---- the two all-ones words ----
    // Retail's counter is a byte (it truncates with `and r0, r0, #0xff`) and the
    // loop tests it at the bottom, so the increment comes before the store.
    for (u8 i = 0; i < 2; i++)
    {
        m_payload.aUnk10c[i] = 0xffffffff;
    }

    // ---- console record: the value the payload publishes ----
    if (pHeap != NULL)
    {
        u32 lookup = 0;
        CountryInfo* pInfo = func_004d1b9c(sizeof(CountryInfo), pHeap, 1);
        if (pInfo != NULL)
        {
            memset(pInfo, 0, sizeof(CountryInfo));
            func_0017413c(pInfo);
            // Retail loads the second halfword first, so it stays a named local:
            // as one expression armcc reads +0x1004 before +0x1006.
            u16 nSecond = pInfo->nUnk1006;
            lookup = func_0043e5b4(pInfo->nUnk1004, nSecond);
            delete pInfo;
        }
        m_payload.dwUnk130 = lookup;
    }

    m_payload.m_dwFlags08 |= kFlagInitialised;
    m_payload.m_bUnk135 = 0;
}
} // namespace Savedata
