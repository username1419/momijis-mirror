// gfl2::gfx::ctr::CTRBlendStateObject::vfunc_11 @ 0x0035155c (retail span
// 0x0035155c..0x00351588, 44 bytes).
// Forwards the two arguments to vtable slot 10 with `this` as the first argument,
// then clears the word at +0x54.
//
// Image symbol: _ZN4gfl23gfx3ctr19CTRBlendStateObject12SetBlendFuncEhh
//
// Embedded asm: the third argument is staged with `strb r2,[sp]`, the slot is
// loaded into ip, and the +0x54 clear is issued after the call returns.
//
// C++ shape: vfunc_10(a, b); dwUnk54 = 0;
extern "C"
{
__asm void _ZN4gfl23gfx3ctr19CTRBlendStateObject12SetBlendFuncEhh()
{
    push {r3, r4, r5, lr}
    mov r4, r0
    strb r2, [sp]
    ldr r0, [r0]
    mov r3, r1
    ldr ip, [r0, #40]
    mov r0, r4
    blx ip
    mov r0, #0
    str r0, [r4, #84]
    pop {r3, r4, r5, pc}
}
}
