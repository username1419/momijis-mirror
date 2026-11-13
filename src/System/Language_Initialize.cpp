// System::Language::Initialize @ 0x003ffd9c (240-byte retail span,
// 0x003ffd9c..0x003ffe8c).
// Publishes the caller's (1-byte) Language object as the process-wide one, then
// derives its language byte from the console's cfg:u language id and mirrors the
// derived code through Set. A second call is an internal inconsistency: retail
// reports it through GFLassertStop and still overwrites the pointer, so the
// store is not guarded here either.
//
// Image symbol: _ZN6System8Language10InitializeEPS0_
//
// The published pointer is the 0x006a3980 word of the retail data tail
// (var_006a3980, typed by include/static_variables.h as the generated UNK_TYPE).
// Both callees are still raw stubs in this tree, so they are called through their
// stub symbols: ctr::cfgu::GetLanguage (0x00173eb4) and System::Language::Set
// (0x003d1278).
//
// Lane: semantic. Statements, literals and the missing early return after
// GFLassertStop are retail's. What does not reproduce is the switch dispatch:
// retail copies the cfg:u id into r1 and keeps 0 in r0 for the language byte,
// this source dispatches on r0 itself, so the section is 236 of 240 bytes and
// the literal-pool displacements differ from +0x8 on. Retail also holds a
// compiled-out GFL_ASSERT ({0,0,0,0} argument setup, `mov r0,r0` barrier) in the
// switch's default arm; spelling it out as GFL_ASSERT(language) compiles to a real
// call here and overruns the span at 264 bytes, so it stays out.
#include <gfl2/debug/Debug.h>

#include <System/Language.h>

#include <static_variables.h>

// Language codes. The byte is a bitmask of the text languages a build carries,
// which is why the German/Italian/... console settings land on combinations.
enum
{
    kLanguageJapanese = 1,
    kLanguageEnglish = 2,
};

extern "C" u32 _ZN3ctr4cfgu11GetLanguageEv(void);
extern "C" void _ZN6System8Language3SetEj(u32 language);

namespace System
{
void Language::Initialize(Language* pLanguage)
{
    if (var_006a3980 != 0)
    {
        gfl2::debug::GFLassertStop(NULL, 0, NULL);
    }
    var_006a3980 = (u32)pLanguage;

    // Console (cfg:u) language id -> the text languages this build carries.
    u32 consoleLanguage = _ZN3ctr4cfgu11GetLanguageEv();
    u8 language = 0;
    switch (consoleLanguage)
    {
    case 0:
        language = kLanguageJapanese;
        break;
    case 1:
    case 8:
    case 9:
    case 10:
        language = kLanguageEnglish;
        break;
    case 2:
        language = kLanguageJapanese | kLanguageEnglish;
        break;
    case 3:
        language = 5;
        break;
    case 4:
        language = 4;
        break;
    case 5:
        language = 7;
        break;
    case 6:
        language = 9;
        break;
    case 7:
        language = 8;
        break;
    case 11:
        language = 10;
        break;
    default:
        language = kLanguageEnglish;
        break;
    }
    *(u8*)pLanguage = language;

    // The code handed to Set is one below the language bitmask, except for the
    // codes that read as English.
    u32 setting;
    switch (language)
    {
    case 1:
        setting = 0;
        break;
    case 0:
    case 2:
    case 6:
        setting = 2;
        break;
    default:
        setting = language - 1;
        break;
    }
    _ZN6System8Language3SetEj(setting);
}
} // namespace System
