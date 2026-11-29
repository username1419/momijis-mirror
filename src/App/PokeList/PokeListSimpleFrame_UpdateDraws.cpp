// App::PokeList::PokeListSimpleFrame::UpdateDraws @ 0x002eb18c (120-byte retail span,
// 0x002eb18c..0x002eb204; no literal pool).
// vtable slot 0x28: the frame's per-frame update. It notifies the draw object at
// +0x68 first, then, once the work at +0x40 reports mode 6, the draw is idle and
// the +0x6c flag is still clear, parks the draw at state 6 through func_002e7f1c
// and raises that flag.
//
// Image symbol: _ZN3App8PokeList19PokeListSimpleFrame11UpdateDrawsEv
//
// Lane: assembly. Retail carries one ARM nop (0xe320f000) at 0x002eb1e0, between
// the result test of func_002e0d50 and the branch that skips the rest of the body;
// armcc emits it as branch-target alignment and no source form reproduces it, so
// the compiled section cannot fill the 120-byte span.
#include <App/PokeList/PokeListBaseFrame.h>

// C++ shape:
//   void PokeListSimpleFrame::UpdateDraws()
//   {
//       if (m_pDraw != NULL) func_002ee27c(m_pDraw);                   // +0x68
//       if (*(u8*)((u8*)m_pUnk40 + 0x28) != 6) return;                   // +0x40
//       if (m_pDraw != NULL && func_004a90f4(m_pDraw) == 0) return;
//       if (m_bUnk6c != 0) return;                                     // +0x6c
//       if (func_002e0d50(m_pUnk40) == 0) return;
//       if (m_pDraw != NULL) func_002e7f1c(m_pDraw, 6);
//       m_bUnk6c = 1;
//   }
extern "C"
{
__asm void _ZN3App8PokeList19PokeListSimpleFrame11UpdateDrawsEv()
{
    IMPORT func_002ee27c
    IMPORT func_004a90f4
    IMPORT func_002e0d50
    IMPORT func_002e7f1c
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #104]
    cmp r0, #0
    blne func_002ee27c
    ldr r0, [r4, #64]
    ldrb r0, [r0, #40]
    cmp r0, #6
    bne L_002eb200
    ldr r0, [r4, #104]
    cmp r0, #0
    beq L_002eb1c8
    bl func_004a90f4
    cmp r0, #0
    beq L_002eb200
L_002eb1c8
    ldrb r0, [r4, #108]
    cmp r0, #0
    bne L_002eb200
    ldr r0, [r4, #64]
    bl func_002e0d50
    cmp r0, #0
    nop
    beq L_002eb200
    ldr r0, [r4, #104]
    cmp r0, #0
    movne r1, #6
    blne func_002e7f1c
    mov r0, #1
    strb r0, [r4, #108]
L_002eb200
    pop {r4, pc}
}
}
