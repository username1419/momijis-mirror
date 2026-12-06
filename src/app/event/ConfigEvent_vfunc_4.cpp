// app::event::ConfigEvent::vfunc_4 @ 0x00319c74 (retail span 0x00319c74..0x00319cdc, 104
// bytes), vtable slot 0x4. Three-state update over the word at +0x8: state 0 starts the config
// process (func_00402344) and keeps its handle at +0x18; states 0 and 1 poll that handle
// (func_004b78e4) and move to state 2 when it reports done; state 2 returns 1, every other
// state returns 0. The body also reads a context pointer from r1, which the empty parameter
// list of the image symbol does not describe.
//
// Image symbol: _ZN3app5event11ConfigEvent6UpdateEPN7GameSys14AppInit_UnkownE
//
// Embedded asm: the state word is stored in the shared exit block after the call, and the
// state register stays live across both calls; the C++ form assigns the state at each
// transition and lets the register move.

extern "C"
{
// C++ shape: nState (+0x8) selects one of three blocks; only state 2 reports finished.
__asm void _ZN3app5event11ConfigEvent6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_00402344
    IMPORT func_004b78e4
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r6, #0
    ldr r4, [r0, #8]
    ldr r7, [r1, #20]
    cmp r4, #0
    beq L_00319ca4
    cmp r4, #1
    beq L_00319cb4
    cmp r4, #2
    beq L_00319ccc
    b L_00319cd0
L_00319ca4
    nop
    bl func_00402344
    mov r4, #1
    str r0, [r5, #24]
L_00319cb4
    ldr r1, [r5, #24]
    mov r0, r7
    bl func_004b78e4
    cmp r0, #0
    moveq r4, #2
    bne L_00319cd0
L_00319ccc
    mov r6, #1
L_00319cd0
    mov r0, r6
    str r4, [r5, #8]
    pop {r4, r5, r6, r7, r8, pc}
}
}
