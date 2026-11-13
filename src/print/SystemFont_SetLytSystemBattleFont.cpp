// print::SystemFont_SetLytSystemBattleFont @ 0x003d1fc8 (48-byte retail span,
// 0x003d1fc8..0x003d1ff8: 24 bytes of code plus the literal-pool word
// 0x003d1fe0 = &var_006a3964, then the inline font name "kujira_battle.bffnt"
// at 0x003d1fe4).
// Registers the battle font the app loaded earlier in font slot 2 of the global
// lyt layout.
//
// Image symbol: _ZN5print33SystemFont_SetLytSystemBattleFontEv
#include <nn/types.h>
#include <print/SystemFont.h>
#include <static_variables.h>

// 0x0035ac2c registers font slot `index` (< 8): it stores pFont in a font table
// and strcpy's pName into the slot's name area.
extern "C" void func_0035ac2c(void* pFont, const char* pName, u32 index);

namespace print
{
void SystemFont_SetLytSystemBattleFont()
{
    print::SystemFont* pSystemFont = var_006a3964;
    func_0035ac2c(pSystemFont->pBattleFont, "kujira_battle.bffnt", 2);
}
} // namespace print
