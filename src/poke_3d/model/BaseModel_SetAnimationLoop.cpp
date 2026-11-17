// Sets the loop flag of the slot's animation controller.
// Body transcribed from the retail code at 0x0042a340 (56 bytes); embedded assembly because
// the exact register allocation is not reproducible from C++.

extern "C"
{
__asm void _ZN7poke_3d5model9BaseModel16SetAnimationLoopEv()
{
    IMPORT func_004253ac
    IMPORT func_004255a0
    push {r4, lr}
    mov ip, r0
    sub sp, sp, #16
    mov r4, r1
    ldr r1, [ip, #32]
    mov r0, sp
    bl func_004255a0
    mov r1, r4
    mov r0, sp
    bl func_004253ac
    mov r0, sp
    mov r0, r0
    add sp, sp, #16
    pop {r4, pc}
}
}
