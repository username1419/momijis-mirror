// System::GetLanguageIndex @ 0x004bf434 (132-byte retail span,
// 0x004bf434..0x004bf4b8).
// Maps the language bitmask byte carried by Language to the dense text-language
// index the game indexes its per-language tables with. Retail compiles the switch
// into a jump table over 0..10; 0, 2 and 6 fall through to the default, index 2.
//
// Image symbol: _ZN6System16GetLanguageIndexEPNS_8LanguageE
#include <System/Language.h>

namespace System
{
u32 GetLanguageIndex(Language* pLanguage)
{
    // +0x00 holds the language bitmask; the class has no other data. The case
    // blocks sit in source order in the tail, so `default` stays between case 1
    // and case 3 the way retail laid them out.
    switch (pLanguage->GetLanguageCode())
    {
    case 1:
        return 0;
    default:
        return 2;
    case 3:
        return 3;
    case 4:
        return 4;
    case 5:
        return 5;
    case 7:
        return 6;
    case 8:
        return 7;
    case 9:
        return 8;
    case 10:
        return 9;
    }
}
} // namespace System
