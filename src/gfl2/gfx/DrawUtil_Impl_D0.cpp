// gfl2::gfx::DrawUtil::Impl: deleting destructor; same teardown as D1, then forwards to the core
//
// Retail span 0x00357688..0x003576d8 (80 bytes).
extern "C"
{
__asm void _ZN4gfl23gfx8DrawUtil4ImplD0Ev()
{
    IMPORT func_0035698c
    IMPORT __aeabi_vec_dtor
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #56]
    mov r1, #0
    str r0, [r4]
    mov r0, r4
    bl func_0035698c
    ldr r1, [pc, #40]
    mov r3, #2
    mov r2, #72
    add r0, r4, #496
    blx __aeabi_vec_dtor
    ldr r0, [r4, #4]
    mov r1, r4
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, lr}
    bx r2
    DCD 0x00648fb0
    DCD 0x0035549c
}
}
