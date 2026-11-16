#ifndef MOMIJIS_SYSTEM_LANGUAGE_H
#define MOMIJIS_SYSTEM_LANGUAGE_H

#include <nn/types.h>

// System::Language (Ghidra /System/Language/Language, 1 byte). Initialize
// (0x003ffd9c) allocates the object and publishes it through SYSTEM_LANGUAGE
// (0x006a3980); the language currently in effect is also mirrored in the static
// byte at 0x0066fa10, which Set writes and the getters read.
namespace System
{
class Language
{
public:
    static void Set(u32 language); // 0x003d1278

    // The process-wide Language object published by Initialize (0x006a3980).
    static Language* GetInstance(); // 0x0035fd60

    // Allocates nothing: publishes `pLanguage` as the global Language and fills
    // its single code byte from the console language.
    static void Initialize(Language* pLanguage); // 0x003ffd9c

    // The text-language bitmask Initialize derives from the console language id.
    u8 GetLanguageCode() const { return m_language; }

private:
    u8 m_language; // 0x00 the only data the object carries
};

typedef char __size_check_Language[(sizeof(Language) == 0x1) ? 1 : -1];

// Maps the language bitmask byte carried by Language to the text-language index
// the game indexes its per-language tables with.
u32 GetLanguageIndex(Language* pLanguage); // 0x004bf434
} // namespace System

#endif // MOMIJIS_SYSTEM_LANGUAGE_H
