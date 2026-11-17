// App::PokeList::PokeListUpperDraw::vfunc_13 @ 0x002ea098 (retail span
// 0x002ea098..0x002ea110, 120 bytes).
// Vtable slot 0x34: runs app::ui::UIView's update, then advances the open/close
// fade state machine in the byte at +0x8c one step per frame. The two fade
// states wait on FadeManager progress; every other state returns untouched.
//
// Image symbol: _ZN3App8PokeList17PokeListUpperDraw8vfunc_13Ev
//
// Lane: asm-regalloc. Three source forms (if/else chain, switch with a `next`
// temporary, switch with per-case stores) all give the same 120 bytes but a
// different block order: armcc places the merged `strb r0,[r4,#0x8c]` at +0x38
// and branches forward to it, while retail keeps it at +0x54, after the case-2
// body it shares the epilogue with. No statement order moves that block.
//
// C++ shape:
//   s32 state = m_bUnk8C;                       // u8 at +0x8c
//   if (state == 1) m_bUnk8C = 2;
//   else if (state == 2) { if (FadeManager::IsEnd(m_pUnk88, 0)) m_bUnk8C = 3; }
//   else if (state == 4) { if (FadeManager::IsEnd(m_pUnk88, 0)) m_bUnk8C = 5; }
//   else if (state == 5) m_bUnk8C = 6;
extern "C"
{
__asm void _ZN3App8PokeList17PokeListUpperDraw8vfunc_13Ev()
{
    IMPORT _ZN3app2ui6UIView6UpdateEv
    IMPORT func_0035f81c
    push {r4, lr}
    mov r4, r0
    bl _ZN3app2ui6UIView6UpdateEv
    ldrb r0, [r4, #140]
    cmp r0, #1
    moveq r0, #2
    beq L_002ea0ec
    cmp r0, #2
    beq L_002ea0d4
    cmp r0, #4
    beq L_002ea0f4
    cmp r0, #5
    moveq r0, #6
    bne L_002ea0f0
    b L_002ea0ec
L_002ea0d4
    ldr r0, [r4, #136]
    mov r1, #0
    bl func_0035f81c
    cmp r0, #0
    movne r0, #3
    beq L_002ea0f0
L_002ea0ec
    strb r0, [r4, #140]
L_002ea0f0
    pop {r4, pc}
L_002ea0f4
    ldr r0, [r4, #136]
    mov r1, #0
    bl func_0035f81c
    cmp r0, #0
    movne r0, #5
    bne L_002ea0ec
    pop {r4, pc}
}
}
