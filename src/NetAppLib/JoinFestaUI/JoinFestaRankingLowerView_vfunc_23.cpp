// NetAppLib::JoinFestaUI::JoinFestaRankingLowerView::vfunc_23 @ 0x00462f58
// (188-byte retail span, 0x00462f58..0x00463014).
//
// Vtable slot +0x5c: maps a pressed button mask to one of the three ranking pages
// and starts that page's animation, reporting 0 when a page was selected and 1
// when the press matched nothing (or the view was already busy).
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI25JoinFestaRankingLowerView11OnKeyActionEPN4gfl22ui6ButtonEPvS6_
//
// Lane: asm. Both the pressed mask and the second key object arrive in r1/r2
// (`mov r6, r1`, `mov r7, r2`, then func_004b5064 / func_004b47e0) while the
// pinned symbol mangles no parameters.
//
// C++ equivalent:
//     s32 vfunc_23(void* pKey, void* pMask)      // the pin spells no parameters
//     {
//         s32 result = 1;
//         if (this->vfunc_2() != 0)              // slot +0x20
//         {
//             result = 0;
//         }
//         else if (func_004b5064(pKey, 0x20, 0) != 0)
//         {
//             func_002f326c(m_pUnk10, 0);
//             result = 0;
//         }
//         else if (func_004b47e0(pMask, 1) != 0)
//         {
//             func_002f326c(m_pUnk10, 1);
//             result = 0;
//         }
//         else if (func_004b47e0(pMask, 2) != 0)
//         {
//             func_002f326c(m_pUnk10, 2);
//             result = 0;
//         }
//         return result;
//     }
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI25JoinFestaRankingLowerView11OnKeyActionEPN4gfl22ui6ButtonEPvS6_()
{
    IMPORT func_004b5064
    IMPORT func_002f326c
    IMPORT func_004b47e0
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r6, r1
    ldr r0, [r0]
    mov r7, r2
    mov r4, #1
    ldr r1, [r0, #0x20]
    mov r0, r5
    blx r1
    cmp r0, #0
    movne r4, #0
    bne |L46300c|
    mov r2, #0
    mov r1, #0x20
    mov r0, r6
    bl func_004b5064
    cmp r0, #0
    beq |L462fb4|
    ldr r0, [r5, #0x10]
    mov r1, #0
    bl func_002f326c
    mov r4, #0
    b |L46300c|
|L462fb4|
    mov r1, #1
    mov r0, r7
    bl func_004b47e0
    cmp r0, #0
    nop
    beq |L462fe4|
    ldr r0, [r5, #0x10]
    mov r1, #1
    bl func_002f326c
    mov r4, #0
    nop
    b |L46300c|
|L462fe4|
    mov r1, #2
    mov r0, r7
    bl func_004b47e0
    cmp r0, #0
    nop
    beq |L46300c|
    ldr r0, [r5, #0x10]
    mov r1, #2
    bl func_002f326c
    mov r4, #0
|L46300c|
    mov r0, r4
    pop {r4, r5, r6, r7, r8, pc}
}
}
