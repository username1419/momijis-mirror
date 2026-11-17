// gfl2::gfx::ctr::CTRSamplerStateObject::CTRSamplerStateObject @ 0x003519f0
// (0x104-byte retail span, 0x003519f0..0x00351af4, including the 4-word pool).
// Constructor of the CTR sampler state: runs the GLMemory base construction,
// publishes the SamplerStateObject vptr, writes the sampler defaults twice (the
// address and wrap block at +0x08..+0x1b, the filter block at +0x1c..+0x27),
// republishes the CTR vtable and then copies the live state byte for byte to the
// default copy at +0x28..+0x47 that Apply compares against.
//
// Image symbol: _ZN4gfl23gfx3ctr21CTRSamplerStateObjectC1Ev
//
// Lane: asm. The body stores two fixed vptr literals (0x00648c94 for the abstract
// sampler state, 0x00648ecc for the CTR one), which C++ would replace with _ZTV
// references, and the two-pass float initialisation (0.0f to +0x0c..+0x18, then
// the same words to 1.0f) plus the manual byte copy depend on VFP register
// scheduling that no source form reproduces.

extern "C"
{
__asm void _ZN4gfl23gfx3ctr21CTRSamplerStateObjectC1Ev()
{
    IMPORT _ZN4gfl23gfx8GLMemoryC1Ev
    push {r4, lr}
    bl _ZN4gfl23gfx8GLMemoryC1Ev                     ; GLMemory::GLMemory
    ldr r1, =0x00648c94                  ; SamplerStateObject vtable + 8
    mov r3, #0
    vldr.f32 s1, =0.0
    str r1, [r0, #0x0]
    strb r3, [r0, #0x8]
    strb r3, [r0, #0x9]
    strb r3, [r0, #0xa]
    vstr s1, [r0, #0xc]
    vldr.f32 s0, =1.0
    vstr s1, [r0, #0x10]
    vstr s1, [r0, #0x14]
    vstr s0, [r0, #0x18]
    mov r1, #6
    strb r1, [r0, #0xb]
    vstr s0, [r0, #0xc]
    vstr s0, [r0, #0x10]
    vstr s0, [r0, #0x14]
    vstr s0, [r0, #0x18]
    mov r12, #0xc
    strh r3, [r0, #0x1c]
    mov lr, #1
    strh r12, [r0, #0x1e]
    strb lr, [r0, #0x20]
    strb r3, [r0, #0x21]
    ldr r1, =0x00648ecc                  ; CTRSamplerStateObject vtable + 8
    strb r3, [r0, #0x22]
    strb r3, [r0, #0x23]
    vstr s1, [r0, #0x24]
    str r1, [r0, #0x0]
    strb r3, [r0, #0x2b]
    vstr s1, [r0, #0x2c]
    vstr s1, [r0, #0x30]
    vstr s1, [r0, #0x34]
    vstr s0, [r0, #0x38]
    strb r3, [r0, #0x41]
    strb r3, [r0, #0x42]
    strb r3, [r0, #0x43]
    ldrb r2, [r0, #0x8]
    add r1, r0, #0x28
    strb r2, [r0, #0x28]
    ldrb r2, [r0, #0x9]
    strb r2, [r0, #0x29]
    ldrb r2, [r0, #0xa]
    strb r2, [r0, #0x2a]
    ldrb r2, [r0, #0xb]
    strb r2, [r0, #0x2b]
    vldr s0, [r0, #0xc]
    vstr s0, [r0, #0x2c]
    vldr s0, [r0, #0x10]
    vstr s0, [r0, #0x30]
    vldr s0, [r0, #0x14]
    vstr s0, [r0, #0x34]
    vldr s0, [r0, #0x18]
    vstr s0, [r0, #0x38]
    strh r3, [r1, #0x14]
    strh r12, [r1, #0x16]
    strb lr, [r1, #0x18]
    vstr s1, [r1, #0x1c]
    pop {r4, pc}
}
}
