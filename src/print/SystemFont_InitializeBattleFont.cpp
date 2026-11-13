// print::SystemFont::InitializeBattleFont @ 0x003d1ff8 (36-byte retail span,
// 0x003d1ff8..0x003d201c: 7 instructions of code plus the two literal-pool words
// at 0x003d2014 = 0x006a3964 and 0x003d2018 = 0x005e7b8c).
// Registers the font at +0x4 that the SystemFont singleton currently publishes
// as lyt font slot 0, under entry 0 of the font-name table. The registration is
// the last statement, so retail branches to it instead of returning.
//
// Image symbol: _ZN5print10SystemFont20InitializeBattleFontEv
//
// The function is static: both retail call sites leave r0 untouched, so there is
// no `this` and the body reads the singleton slot itself.
#include <nn/types.h>
#include <print/SystemFont.h>

// 0x0035ac2c registers font slot `index` (< 8): it stores pFont in a font table
// and strcpy's pName into the slot's name area.
extern "C" void func_0035ac2c(nw::font::ResFont* pFont, const char* pName, u32 index);

namespace gfl2
{
namespace base
{
    // 0x006a3964, the print::SystemFont singleton instance, exported from the
    // data tail under its image symbol by gen_stubs.py.
    extern print::SystemFont* s_pSystemFont;
} // namespace base
} // namespace gfl2

// 0x005e7b8c, the lyt font-name table: entry 0 is "cbf_std_kujira.bffnt", entry 1
// ("num_font.bffnt") is used by SystemFont_SetLytSystemNumFont. Exported from the
// rodata AREA that owns the address.
extern "C" const char* const s_pLytFontNames[2];

namespace print
{
void SystemFont::InitializeBattleFont()
{
    func_0035ac2c(gfl2::base::s_pSystemFont->pCurrentFont, s_pLytFontNames[0], 0);
}
} // namespace print
