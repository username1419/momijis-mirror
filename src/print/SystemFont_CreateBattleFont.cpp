// print::SystemFont_CreateBattleFont @ 0x003d1a00 (28-byte retail span,
// 0x003d1a00..0x003d1a1c: 24 bytes of code plus the literal-pool word
// 0x003d1a18 = 0x006a3964, then the `bx lr` word the image splits off as
// FUN_003d1a1c).
// Loads the battle font resource into the print singleton. The work happens in
// the battle-font loader at 0x003ceef0; the two heap arguments are the font
// object heap and the font data heap.
//
// Image symbol: _ZN5print27SystemFont_CreateBattleFontEPN4gfl24heap11CtrHeapBaseES3_
#include <nn/types.h>
#include <gfl2/heap/CtrHeapBase.h>
#include <print/SystemFont.h>
#include <static_variables.h>

// 0x003ceef0: loads the battle font into the SystemFont at pSystemFont
// (src/print/SystemFont_CreateBattleFontImpl.cpp).
extern "C" void func_003ceef0(void* pSystemFont, gfl2::heap::CtrHeapBase* pFontHeap,
                              gfl2::heap::CtrHeapBase* pDataHeap);

namespace print
{
void SystemFont_CreateBattleFont(gfl2::heap::CtrHeapBase* pFontHeap, gfl2::heap::CtrHeapBase* pDataHeap)
{
    print::SystemFont* pSystemFont = var_006a3964;
    func_003ceef0(pSystemFont, pFontHeap, pDataHeap);
}
} // namespace print
