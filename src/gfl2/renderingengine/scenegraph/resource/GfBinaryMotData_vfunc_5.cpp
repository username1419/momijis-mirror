// gfl2::renderingengine::scenegraph::resource::GfBinaryMotData -- vtable slot 5.
//
// C++: Tag vfunc_5() const;
// Lazily initialises the static 8-byte tag "animres" behind
// __cxa_guard_acquire (0x0030295c) and returns it by value (ldrd/strd).
//
// Retail span 0x003351cc..0x0033524c (128 bytes).
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMotData10GetDataTagEj()
{
    IMPORT __cxa_guard_acquire
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r5, [pc, #100]
    ldr r0, [r5]
    tst r0, #1
    bne L_00335234
    add r0, r5, #0
    blx __cxa_guard_acquire
    cmp r0, #0
    beq L_00335234
    mov r0, #0
    add r1, r5, #8
    mov r3, r0
    stm r1, {r0, r3}
    add r2, pc, #56
    str r0, [r1]
    str r0, [r1, #4]
L_00335210
    ldrsb r3, [r2, r0]
    cmp r3, #0
    beq L_0033522c
    strb r3, [r1, r0]
    add r0, r0, #1
    cmp r0, #8
    bcc L_00335210
L_0033522c
    ldr r0, [pc, #12]
    mov r0, r0
L_00335234
    ldrd r0, [r5, #8]
    strd r0, [r4]
    pop {r4, r5, r6, pc}
    DCD 0x0066eff8
    DCD 0x6d696e61
    DCD 0x00736572
}
}
