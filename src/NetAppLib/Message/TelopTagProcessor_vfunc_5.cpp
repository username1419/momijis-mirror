// NetAppLib::Message::TelopTagProcessor vtable slot +0x14 (vfunc_5).
// Retail span 0x0047cad4 (216 bytes, ending with the vtable literal pool word).

extern "C"
{
__asm void _ZN9NetAppLib7Message17TelopTagProcessor7vfunc_5EP12TelopTextArg()
{
    IMPORT func_005ad65c
    push {r4, r5, r6, lr}
    mov r5, r1
    mov r4, r0
    vpush {d8}
    sub sp, sp, #16
    vldr s16, [pc, #180]
    mov r1, sp
    vstr s16, [sp]
    vstr s16, [sp, #4]
    vstr s16, [sp, #8]
    vstr s16, [sp, #12]
    ldr r2, [r5, #4]
    ldr r12, [r5]
    mov r3, #0
    mov r0, r2
|L0047cb10|
    ldrh r6, [r0]
    cmp r6, #0
    addne r0, r0, #2
    addne r3, r3, #1
    bne |L0047cb10|
    mov r0, r12
    bl func_005ad65c
    vldr s0, [sp, #8]
    vldr s1, [sp]
    vldr s2, [r4, #12]
    vsub.f32 s0, s0, s1
    vcmpe.f32 s0, s16
    vmrs APSR_nzcv, fpscr
    vadd.f32 s0, s2, s0
    ble |L0047cb78|
    vldr s1, [r4, #8]
    vcmpe.f32 s0, s1
    vmrs APSR_nzcv, fpscr
    movls r0, #1
    bhi |L0047cb78|
|L0047cb60|
    vsub.f32 s1, s1, s0
    strb r0, [r4, #16]
    vstr s1, [r4, #8]
    vcmpe.f32 s1, s0
    vmrs APSR_nzcv, fpscr
    bge |L0047cb60|
|L0047cb78|
    ldr r0, [r5]
    vldr s0, [pc, #36]
    vmul.f32 s0, s2, s0
    vldr s2, [r4, #8]
    vldr s1, [r0, #16]
    vsub.f32 s0, s0, s2
    vadd.f32 s0, s1, s0
    vstr s0, [r0, #16]
    add sp, sp, #16
    vpop {d8}
    pop {r4, r5, r6, pc}
    DCD 0x00000000
    DCD 0x3f000000
}
}
