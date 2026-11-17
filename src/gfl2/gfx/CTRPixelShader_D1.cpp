// gfl2::gfx::ctr::CTRPixelShader::~CTRPixelShader @ 0x00350aa8 (retail span
// 0x00350aa8..0x00350b28, 128 bytes, ending in the four global literals).
// Complete-object destructor: publishes the literal vptr 0x00648df4 and, when the
// compiled shader binary at +0x8 is set, releases it through vtable slot 4 of the
// current gfx device, picked from the globals at 0x0066ed44, 0x0066ed3c and
// 0x0066ed38.
//
// Image symbol: _ZN4gfl23gfx3ctr14CTRPixelShaderD1Ev
//
// Embedded asm: the device lookup keeps retail's empty zero-check block (`mov
// r0..r3,#0` then `mov r0,r0`) before the last global load, and the vptr is a
// fixed literal with no relocatable _ZTV.
//
// C++ shape: vptr = 0x00648df4; if the compiled binary at +0x8 is not null, the
// current device's slot 4 releases it.
extern "C"
{
__asm void _ZN4gfl23gfx3ctr14CTRPixelShaderD1Ev()
{
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r5, [r0, #8]
    ldr r0, [pc, #92]
    cmp r5, #0
    str r0, [r4]
    beq L_00350b10
    ldr r0, [pc, #80]
    ldr r0, [r0]
    cmp r0, #0
    bne L_00350b00
    ldr r0, [pc, #68]
    ldr r0, [r0]
    cmp r0, #0
    bne L_00350b00
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    ldr r0, [pc, #36]
    ldr r0, [r0]
L_00350b00
    ldr r1, [r0]
    ldr r2, [r1, #16]
    mov r1, r5
    blx r2
L_00350b10
    mov r0, r4
    pop {r4, r5, r6, pc}
    DCD 0x00648df4
    DCD 0x0066ed44
    DCD 0x0066ed3c
    DCD 0x0066ed38
}
}
