// gfl2::gfx::BlendStateObject: stages the byte on the stack and forwards to the inner object vtable slot 10
//
// Retail span 0x0034fbf8..0x0034fc14 (28 bytes).
extern "C"
{
__asm void _ZN4gfl23gfx16BlendStateObject12SetBlendFuncEhh()
{
    push {r3, lr}
    mov r3, r1
    strb r2, [sp]
    ldr ip, [r0]
    ldr ip, [ip, #40]
    blx ip
    pop {r3, pc}
}
}
