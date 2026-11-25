// gfl2::ui::CTR_Gyroscope::vfunc_29 @ 0x0034dc30 (retail span
// 0x0034dc30..0x0034dd48, 280 bytes; the last four words are the pool).
// Composes a 4x4 orientation matrix from the nine f32 the gyroscope entry at +0x8
// holds (+0x18..+0x38) on top of a shared identity matrix, then dispatches to
// virtual slot 0x6c with the result. That callee turns the orientation into the
// sample the device exposes.
//
// Image symbol: _ZN4gfl22ui13CTR_Gyroscope15UpdateTransformEv
//
// Lane: asm, register allocation. Retail expands the function-local identity
// matrix (0x006d3e94, once flag 0x006a3a18) inline: an `__cxa_guard_acquire`
// call, its `mov r0, r0` barrier, then nine interleaved `vstr`s. A C++ static
// local emits the same guard but a different store schedule and no barrier, so
// the section cannot fill the span.
//
// C++ sketch: fill the matrix rows from pEntry at +0x18..+0x38, multiply in the
// guarded identity matrix, and call the slot 0x6c entry with it.

extern "C"
{
__asm void _ZN4gfl22ui13CTR_Gyroscope15UpdateTransformEv()
{
    IMPORT __cxa_guard_acquire
    IMPORT func_00109038
    push {r4, r5, lr}
    mov r4, r0
    ldr r0, [pc, #248]
    sub sp, sp, #52
    mov r5, sp
    ldr r0, [r0]
    tst r0, #1
    bne L_0034dca4
    ldr r0, [pc, #224]
    blx __cxa_guard_acquire
    cmp r0, #0
    beq L_0034dca4
    ldr r0, [pc, #220]
    vldr s1, [pc, #208]
    vldr s0, [pc, #208]
    add r1, r0, #16
    vstr s1, [r0]
    vstr s0, [r0, #4]
    vstr s0, [r0, #8]
    vstr s0, [r0, #12]
    vstmia r1, {s0-s1}
    add r1, r0, #36
    vstr s0, [r0, #24]
    vstr s0, [r0, #28]
    vstr s0, [r0, #32]
    vstmia r1, {s0-s1}
    vstr s0, [r0, #44]
    ldr r0, [pc, #148]
    mov r0, r0
L_0034dca4
    ldr r1, [pc, #152]
    mov r0, r5
    bl func_00109038
    ldr r0, [r4, #8]
    mov r1, sp
    ldr r0, [r0, #24]
    str r0, [sp]
    ldr r0, [r4, #8]
    ldr r0, [r0, #28]
    str r0, [sp, #16]
    ldr r0, [r4, #8]
    ldr r0, [r0, #32]
    str r0, [sp, #32]
    ldr r0, [r4, #8]
    ldr r0, [r0, #36]
    str r0, [sp, #4]
    ldr r0, [r4, #8]
    ldr r0, [r0, #40]
    str r0, [sp, #20]
    ldr r0, [r4, #8]
    ldr r0, [r0, #44]
    str r0, [sp, #36]
    ldr r0, [r4, #8]
    ldr r0, [r0, #48]
    str r0, [sp, #8]
    ldr r0, [r4, #8]
    ldr r0, [r0, #52]
    str r0, [sp, #24]
    ldr r0, [r4, #8]
    ldr r0, [r0, #56]
    str r0, [sp, #40]
    ldr r0, [r4]
    ldr r2, [r0, #108]
    mov r0, r4
    blx r2
    add sp, sp, #52
    pop {r4, r5, pc}
 DCD 0x006a3a18
 DCD 0x3f800000
 DCD 0x00000000
 DCD 0x006d3e94
}
}
