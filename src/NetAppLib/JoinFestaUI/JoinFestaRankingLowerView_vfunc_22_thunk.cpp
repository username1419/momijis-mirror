// NetAppLib::JoinFestaUI::JoinFestaRankingLowerView::vfunc_22, +0xc4-adjusted copy @
// 0x004cb9dc (retail span 0x004cb9dc..0x004cba88, 172 bytes).
// Maps modes 0, 1 and 2 onto the cursor record at primary+0xd0, storing the ids 0, 3
// and 4, and returns 1 for any other mode.
//
// Image symbol: _ZThn196_N9NetAppLib11JoinFestaUI25JoinFestaRankingLowerView22OnLayoutPaneEventThunkEi
//
// Embedded asm: adjustor thunk; every access is on `this - 0xc4`, and each mode keeps
// a compiled-out GFL_ASSERT as bare `mov r0..r3,#0` setup with no call plus a
// `mov r0, r0` barrier.
//
// C++ shape: switch (mode) { case 0: id = 0; case 1: id = 3; case 2: id = 4;
// default: return 1; }
extern "C"
{
__asm void _ZThn196_N9NetAppLib11JoinFestaUI25JoinFestaRankingLowerView22OnLayoutPaneEventThunkEi()
{
    sub r2, r0, #196
    push {r4, r5, r6, lr}
    cmp r1, #0
    mov r0, #1
    beq |L4cba20|
    cmp r1, #1
    beq |L4cba64|
    cmp r1, #2
    bne |L4cba60|
    ldr r4, [r2, #0xd0]
    cmp r4, #0
    beq |L4cba5c|
    ldr r0, [r4, #4]
    mov r5, #4
    cmn r0, #1
    beq |L4cba80|
    b |L4cba3c|
|L4cba20|
    ldr r4, [r2, #0xd0]
    cmp r4, #0
    beq |L4cba5c|
    ldr r0, [r4, #4]
    mov r5, #0
    cmn r0, #1
    beq |L4cba80|
|L4cba3c|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    nop
    nop
    b |L4cba80|
|L4cba5c|
    mov r0, #0
|L4cba60|
    pop {r4, r5, r6, pc}
|L4cba64|
    ldr r4, [r2, #0xd0]
    cmp r4, #0
    beq |L4cba5c|
    ldr r0, [r4, #4]
    mov r5, #3
    cmn r0, #1
    bne |L4cba3c|
|L4cba80|
    str r5, [r4, #4]
    b |L4cba5c|
}
}
