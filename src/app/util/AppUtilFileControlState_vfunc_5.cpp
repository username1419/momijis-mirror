// app::util::AppUtilFileControlState::vfunc_5 @ 0x003143f8 (retail span
// 0x003143f8..0x00314488, 144 bytes; vtable slot 5).
// FileLoad: when the load id at +0x8 is valid (not -1) and the sub-state byte at +0x1e is set, it
// releases the old buffer at +0x10 and calls func_0030e440 with the four fields at +0x4..+0xc in
// r0..r3, the flag byte at +0x19, the size at +0x14 and the tag at +0x18 in the stack frame, then
// returns 1. Any other state returns 0 without touching the buffer.
//
// Image symbol: _ZN3app4util23AppUtilFileControlState8FileLoadEv
//
// Embedded asm: the six-argument call builds its stack frame by hand, and the closed path ends in
// a zero-register barrier no source form reproduces.

extern "C"
{
// C++ shape: guard on the load id and the sub-state, free the old buffer, issue the file load,
// then report success.
__asm void _ZN3app4util23AppUtilFileControlState8FileLoadEv()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT func_0030e440
    push {r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    sub sp, sp, #20
    cmn r0, #1
    ldrbne r0, [r4, #30]
    cmpne r0, #0
    beq L_00314468
    ldr r0, [r4, #16]
    mov r5, #0
    cmp r0, #0
    beq L_00314430
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r5, [r4, #16]
L_00314430
    ldrb r1, [r4, #24]
    ldr r0, [r4, #20]
    add r2, sp, #4
    stm r2, {r0, r1, r5}
    add r2, r4, #16
    str r5, [sp, #16]
    ldrsb r0, [r4, #25]
    str r0, [sp]
    add r0, r4, #4
    ldm r0, {r0, r1, r3}
    bl func_0030e440
    add sp, sp, #20
    mov r0, #1
    pop {r4, r5, pc}
L_00314468
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    add sp, sp, #20
    mov r0, #0
    pop {r4, r5, pc}
}
}
