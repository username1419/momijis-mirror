// App::PokeList::PokeListDraw::CreateNumFont @ 0x002e4ea4 (40-byte retail span,
// 0x002e4ea4..0x002e4ecc).
//
// Draw slot 0x48: creates the number fonts through the layout system and marks
// the draw ready at +0x98.
//
// Image symbol: _ZN3App8PokeList12PokeListDraw13CreateNumFontEv
//
// Lane: asm. The class header declares `CreateNumFont(int)` while the pin has no
// parameter, so a C++ definition would mangle as ...8CreateNumFontEi; the body also
// reaches +0x84 and +0x98, which the header does not describe.
//
// C++ equivalent:
//   void PokeListDraw::CreateNumFont()
//   {
//       CtrHeapBase* pHeap = *(CtrHeapBase**)(*(void**)((u8*)this + 0x84) + 8);
//       func_003d1938(pHeap, pHeap);   // print::SystemFont::CreateNumFont
//       func_003d1f84();               // print::SystemFont::SetLytSystemNumFont
//       *(u8*)((u8*)this + 0x98) = 1;
//   }

#include <App/PokeList/PokeListDraw.h>

extern "C"
{
__asm void _ZN3App8PokeList12PokeListDraw13CreateNumFontEv()
{
    IMPORT func_003d1938
    IMPORT func_003d1f84
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #132]
    ldr r0, [r0, #8]
    mov r1, r0
    bl func_003d1938
    bl func_003d1f84
    mov r0, #1
    strb r0, [r4, #152]
    pop {r4, pc}
}
}
