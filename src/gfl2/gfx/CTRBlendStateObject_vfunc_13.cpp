// gfl2::gfx::ctr::CTRBlendStateObject::vfunc_13 @ 0x003513e0 (380-byte retail
// span, 0x003513e0..0x0035155c; the last word is the singleton literal).
// vtable slot 13. Rebuilds the cached backend blend object from the live
// descriptor: copies the 34 state bytes at +0x08 into the cache at +0x2c, and
// when the state was not invalidated only clears the manager's pending word and
// dwStateIsDefault. Otherwise it lays the raw blender command into the manager's
// command buffer, records the blend factor pointer and marks the buffer dirty.
//
// Image symbol: _ZN4gfl23gfx3ctr19CTRBlendStateObject8vfunc_13Ev
//
// Lane: asm. Two command-buffer range checks compile their GFL_ASSERT out, which
// leaves the four-zeroed-argument setup plus the `mov r0,r0` interworking
// barrier in the section, and the buffer align call is followed by a `nop` armcc
// pads a branch with here. No source form emits either sequence, so the body
// stays byte-identical.
extern "C"
{
__asm void _ZN4gfl23gfx3ctr19CTRBlendStateObject8vfunc_13Ev()
{
    IMPORT __aeabi_memcpy4
    IMPORT func_0016ede0
    IMPORT func_0016ed9c
    IMPORT func_0035167c
    IMPORT func_004927dc
    IMPORT AlignCommandBuffer16
    IMPORT func_0016f1f4
    push {r4, r5, r6, lr}
    mov r4, r0
    add r1, r0, #8
    sub sp, sp, #32
    mov r2, #34
    add r0, r0, #44
    bl __aeabi_memcpy4
    ldr r0, [r4, #84]
    cmp r0, #0
    beq L_00351420
    ldr r0, [r4, #80]
    mov r1, #0
    str r1, [r0, #80]
    str r1, [r4, #84]
    add sp, sp, #32
    pop {r4, r5, r6, pc}
L_00351420
    ldr r0, [r4, #80]
    ldr r6, [pc, #300]
    ldr r1, [r0, #12]
    add r1, r0, r1, lsl #5
    add r1, r1, #16
    add r2, r1, #16
    str r2, [r1, #8]
    ldr r1, [r0, #80]
    bic r1, r1, #2
    str r1, [r0, #80]
    ldr r0, [r4, #80]
    ldr r1, [r0, #12]
    add r0, r0, r1, lsl #5
    ldr r5, [r0, #24]
    ldr r0, [r6]
    add r1, r0, #340
    add r0, sp, #16
    bl func_0016ede0
    ldr r0, [r6]
    add r1, r0, #340
    mov r0, sp
    bl func_0016ed9c
    add r3, sp, #24
    mov r2, sp
    add r1, sp, #16
    mov r0, r4
    bl func_0035167c
    mov r2, #0
    mov r1, r5
    add r0, sp, #16
    bl func_004927dc
    ldr r5, [r4, #80]
    ldr r1, [r5, #12]
    add r1, r5, r1, lsl #5
    add r1, r1, #16
    sub r2, r0, r1
    sub r2, r2, #16
    bic r2, r2, #3
    cmp r2, #16
    strls r0, [r1, #8]
    bls L_003514d8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_003514d8
    ldr r0, [r5, #80]
    orr r0, r0, #2
    str r0, [r5, #80]
    ldr r4, [r4, #80]
    ldr r0, [r4, #12]
    add r0, r4, r0, lsl #5
    add r5, r0, #16
    ldr r0, [r0, #24]
    add r1, r5, #16
    sub r1, r0, r1
    bic r1, r1, #3
    add r1, r1, #8
    bl AlignCommandBuffer16
    mov r1, #1
    nop
    bl func_0016f1f4
    sub r1, r0, r5
    sub r1, r1, #16
    bic r1, r1, #3
    cmp r1, #16
    strls r0, [r5, #8]
    bls L_00351544
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00351544
    ldr r0, [r4, #80]
    orr r0, r0, #2
    str r0, [r4, #80]
    add sp, sp, #32
    pop {r4, r5, r6, pc}
    DCD 0x0066ed30
}
}
