// NetEvent::JoinFestaPlayerDetail::JoinFestaPlayerDetailEvent::vfunc_4 @ 0x00438c98
// (retail span 0x00438c98..0x00438cc4, 44 bytes), vtable slot 0x10.
// Reports whether the pending request has finished: it hands the word at +0x2f0 and
// the +0x14 word of the second argument to 0x004b78e4 and returns true when that test
// answers zero.
//
// Image symbol: _ZN8NetEvent21JoinFestaPlayerDetail26JoinFestaPlayerDetailEvent6UpdateEPN7GameSys14AppInit_UnkownE
//
// Embedded asm: the boolean is the inverted test through a `moveq` on a register that
// starts at zero, with both arguments swapped into place by hand.
//
// C++ shape: return func_004b78e4(pArg->dwUnk14, dwUnk2f0) == 0;

extern "C"
{
__asm void _ZN8NetEvent21JoinFestaPlayerDetail26JoinFestaPlayerDetailEvent6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_004b78e4
    push {r4, lr}
    ldr r0, [r0, #752]
    ldr r2, [r1, #20]
    mov r4, #0
    mov r1, r0
    mov r0, r2
    bl func_004b78e4
    cmp r0, #0
    moveq r4, #1
    mov r0, r4
    pop {r4, pc}
}
}
