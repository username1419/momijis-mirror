// Savedata::Misc::Misc @ 0x00457960 (132-byte retail span,
// 0x00457960..0x004579e4).
// Initialises the miscellaneous option payload: clears the 0x1fc-byte block,
// raises the fresh flag, folds the console language into the language flag,
// seeds the two all-ones words at payload +0x10c, then raises the initialised
// flag and clears the wormhole-shiny byte.
//
// Image symbol: _ZN8Savedata4MiscC1Ev
//
// Lane: semantic. The flag-word OR uses r0 rather than retail's r1, the byte
// index loop uses a different register pair, and the final flag/byte stores are
// reordered; the compiled section is 132 bytes against the 132-byte span.
#include <string.h>

#include <Savedata/Misc.h>

namespace
{
enum
{
    LANGUAGE_JAPANESE = 1,
    LANGUAGE_SECOND_ASIAN = 8,
};
} // namespace

extern "C"
{
    // System::GetLang @ 0x003ffbd0: the console language in effect.
    u32 func_003ffbd0();
}

namespace Savedata
{
Misc::Misc()
{
    memset(m_payload04, 0, kPayloadSize);
    m_payload.m_dwFlags08 |= kFlagReset;

    u32 language = func_003ffbd0();
    if (language == LANGUAGE_JAPANESE || language == LANGUAGE_SECOND_ASIAN)
    {
        m_payload.m_dwFlags08 &= ~kFlagLanguage;
    }
    else
    {
        m_payload.m_dwFlags08 |= kFlagLanguage;
    }

    for (u8 i = 0; i < 2; i++)
    {
        m_payload.aUnk10c[i] = 0xffffffff;
    }

    m_payload.m_dwFlags08 |= kFlagInitialised;
    m_payload.m_bUnk135 = 0;
}
} // namespace Savedata
