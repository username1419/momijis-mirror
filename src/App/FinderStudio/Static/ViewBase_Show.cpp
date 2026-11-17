// App::FinderStudio::Static::ViewBase::Show @ 0x002cc768 (retail span
// 0x002cc768..0x002cc79c, 52 bytes, no literal pool).
//
// Vtable slot 0x5c. Makes the view visible by dispatching the inherited SetVisible
// slot (vtable +0x3c) with `true`, passes the view to the input release at
// 0x002ed9e8 and then sets its own shown flag at +0xa1.
//
// Image symbol: _ZN3App12FinderStudio6Static8ViewBase4ShowEv
//
// Lane: asm. The first call goes through the raw vtable words (`ldr r0,[r0]`,
// `ldr r2,[r0,#60]`, `blx r2`) because app::ui::UIView, which owns slot 0x3c, is
// not ported and cannot be named. The class header is also shared with batch_20 and
// batch_24, so no declaration is added from this batch and the definition stays asm.
//
// C++ equivalent:
//   void App::FinderStudio::Static::ViewBase::Show()    // vtable slot 0x5c
//   {
//       SetVisible(true);                    // inherited slot +0x3c
//       func_002ed9e8(this, true);           // 0x002ed9e8
//       m_bShown = true;                     // +0xa1
//   }

#include <App/FinderStudio/Static/ViewBase.h>

__asm void App::FinderStudio::Static::ViewBase::Show()
{
    IMPORT func_002ed9e8
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0]
    mov r1, #1
    ldr r2, [r0, #60]
    mov r0, r4
    blx r2
    mov r1, #1
    mov r0, r4
    bl func_002ed9e8
    mov r1, #1
    strb r1, [r4, #161]
    pop {r4, pc}
}
