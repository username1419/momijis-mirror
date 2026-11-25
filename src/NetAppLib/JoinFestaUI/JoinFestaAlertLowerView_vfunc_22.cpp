// NetAppLib::JoinFestaUI::JoinFestaAlertLowerView::vfunc_22 @ 0x00461cc0
// (retail span 0x00461cc0..0x00461d98, 216 bytes).
//
// Alert-pane animation slot +0x58: stores the animation state (0, 1 or 2) into
// the animation object at +0xa8, and for state 0 also its float parameter from
// +0xac into +0x08. An unknown group leaves everything untouched and answers 1.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI23JoinFestaAlertLowerView17OnLayoutPaneEventEi
//
// Lane: asm. Each arm tests the animation object's current state with `cmn
// r0,#1` and then carries retail's compiled-out assert block (`mov r0,#0` ..
// `mov r0, r0`, and a `nop`/`nop` pair in the state-2 arm). Those pads have no
// C++ statement behind them, and the three arms share one epilogue that the
// compiler would duplicate at -Otime.
//
// C++ equivalent:
//   bool vfunc_22(int group)
//   {
//       Animation* pAnim = m_pAnim;                    // +0xa8
//       bool applied = true;                           // 1 only for an unknown group
//
//       if (group == 0 || group == 1 || group == 2)
//       {
//           if (pAnim != NULL)
//           {
//               pAnim->m_state = group;                // +0x04
//               if (group == 0)
//                   pAnim->m_param = m_param;          // +0x08 from +0xac
//           }
//           applied = false;
//       }
//
//       return applied;
//   }
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI23JoinFestaAlertLowerView17OnLayoutPaneEventEi()
{
    push {r4, r5, r6, lr}
    cmp r1, #0
    mov r2, #1
    vpush {d8}
    beq |L461ce8|
    cmp r1, #1
    beq |L461d28|
    cmp r1, #2
    bne |L461d8c|
    b |L461d4c|
|L461ce8|
    ldr r4, [r0, #0xa8]
    cmp r4, #0
    beq |L461d88|
    vldr s16, [r0, #0xac]
    ldr r0, [r4, #4]
    mov r5, #0
    cmn r0, #1
    beq |L461d1c|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
|L461d1c|
    str r5, [r4, #4]
    vstr s16, [r4, #8]
    b |L461d88|
|L461d28|
    ldr r4, [r0, #0xa8]
    cmp r4, #0
    beq |L461d88|
    ldr r0, [r4, #4]
    mov r5, #1
    cmn r0, #1
    bne |L461d68|
|L461d44|
    str r5, [r4, #4]
    b |L461d88|
|L461d4c|
    ldr r4, [r0, #0xa8]
    cmp r4, #0
    beq |L461d88|
    ldr r0, [r4, #4]
    mov r5, #2
    cmn r0, #1
    beq |L461d44|
|L461d68|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    nop
    nop
    b |L461d44|
|L461d88|
    mov r2, #0
|L461d8c|
    vpop {d8}
    mov r0, r2
    pop {r4, r5, r6, pc}
}
}
