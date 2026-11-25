// gfl2::gfx::BlendStateObject::vfunc_9 @ 0x0034fbd4 (retail span
// 0x0034fbd4..0x0034fbe4, 16 bytes).
// Tail-calls this object's vtable slot +0x20 with the single incoming argument
// duplicated into both argument registers.
//
// Image symbol: _ZN4gfl23gfx16BlendStateObject16SetBlendEquationEh
//
// Embedded asm: the duplication is a `mov r2,r1` before the `bx` through slot
// +0x20; a C++ call spelled with one parameter fills only one register.
//
// C++ shape: return the slot at vtable offset +0x20 called as (this, a, a).
extern "C"
{
__asm void _ZN4gfl23gfx16BlendStateObject16SetBlendEquationEh()
{
    ldr r3, [r0]
    mov r2, r1
    ldr r3, [r3, #32]
    bx r3
}
}
