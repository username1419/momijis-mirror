// Looks the animation resource node up by id (hi 16 = pack, lo 16 = index)
// and forwards to slot 0x24 with the extra float pair.
// Body transcribed from the retail code at 0x0042a394 (92 bytes); embedded assembly because
// the exact register allocation is not reproducible from C++.

extern "C"
{
__asm void _ZN7poke_3d5model9BaseModel25ChangeAnimationSmoothByIdEP11CtrHeapBasejjjj()
{
    IMPORT func_0036a4f0
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r5, r1
    vpush {d8}
    sub sp, sp, #8
    add r0, sp, #32
    mov r6, r2
    vldmia r0, {s16-s17}
    uxth r2, r3
    ldr r0, [r4, #36]
    lsr r1, r3, #16
    bl func_0036a4f0
    vstmia sp, {s16-s17}
    mov r3, r0
    ldr r1, [r4]
    mov r2, r6
    mov r0, r4
    ldr ip, [r1, #36]
    mov r1, r5
    blx ip
    add sp, sp, #8
    vpop {d8}
    pop {r4, r5, r6, pc}
}
}
