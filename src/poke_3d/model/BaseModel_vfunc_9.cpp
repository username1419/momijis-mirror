// Builds an animation controller wrapper for the resource node passed in the
// stack slots and forwards the change to it.
// Body transcribed from the retail code at 0x0042ad0c (76 bytes); embedded assembly because
// the exact register allocation is not reproducible from C++.

extern "C"
{
__asm void _ZN7poke_3d5model9BaseModel35ChangeAnimationSmoothByResourceNodeEPvjS2_jj()
{
    IMPORT func_004254a8
    IMPORT func_004255a0
    push {r4, r5, r6, lr}
    sub sp, sp, #16
    mov ip, r0
    mov r5, r2
    mov r6, r3
    mov r4, r1
    ldrd r2, [sp, #32]
    ldr r1, [ip, #32]
    mov r0, sp
    bl func_004255a0
    mov r3, r6
    mov r2, r5
    mov r1, r4
    mov r0, sp
    bl func_004254a8
    mov r0, sp
    mov r0, r0
    add sp, sp, #16
    pop {r4, r5, r6, pc}
}
}
