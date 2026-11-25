// App::Tool::NewPaneList::vfunc_3 @ 0x004c92f8 (retail span 0x004c92f8..
// 0x004c933c, 68 bytes).
// app::ui::UIInputListener sub-vtable slot 2: forwards the stick/repeat input to
// the scroll control's slot 7 with the list widget, the input parameter and the
// integer scroll position plus the selected index, then clears the input
// swallowed flag at +0x12f and returns 2.
//
// Image symbol: _ZN3App4Tool11NewPaneList18ScrollRequestThunkEi
//
// Lane: asm-regalloc. The body is written against the +0x80 listener sub-object,
// so the list object sits 0x80 bytes before `this`. C++ folds that adjustment
// into every member offset (a 72-byte section: `this + 0x10`/`+0x20` instead of
// `sub r4, r0, #0x80` plus `[r4, #0x90]`/`[r4, #0xa0]`), and its register
// allocation keeps the scroll control in `ip` and the slot in `r5` where retail
// uses `r0`/`ip`.
//
// C++ shape:
//   NewPaneList* pList = (NewPaneList*)((u8*)this - 0x80);
//   pScrollCtrl->vfunc_7(pList->m_pWidget, param, (s32)pList->m_scroll + pList->m_index);
//   pList->m_unk12F = 0;
//   return 2;
#include <App/Tool/NewPaneList.h>

extern "C"
{
__asm s32 _ZN3App4Tool11NewPaneList18ScrollRequestThunkEi()
{
    push {r4, r5, r6, lr}
    sub r4, r0, #0x80
    ldr r0, [r0, #56]
    vldr s0, [r4, #160]
    ldr r5, [r4, #156]
    mov r2, r1
    vcvt.s32.f32 s0, s0
    ldr r3, [r0]
    ldr r1, [r4, #144]
    ldr ip, [r3, #28]
    vmov r3, s0
    add r3, r3, r5
    blx ip
    mov r1, #0
    mov r0, #2
    strb r1, [r4, #303]
    pop {r4, r5, r6, pc}
}
}
