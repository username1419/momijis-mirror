// gfl2::gfx::ctr::CTRBlendStateObject::vfunc_10 @ 0x00351588 (32-byte retail
// span, 0x00351588..0x003515a8).
// vtable slot 10. Stores the four per-channel enable bytes at +0x1e..+0x21 from
// the caller's arguments, then clears dwStateIsDefault at +0x54 so the back end
// rebuilds the register words.
//
// Image symbol: _ZN4gfl23gfx3ctr19CTRBlendStateObject20SetBlendFuncSeparateEhhhh
//
// Lane: asm. The definition is pinned no-argument, but retail reads r1, r2, r3
// and the caller's fourth argument from [sp]; declaring the parameters a C++
// body needs would respell the mangled name and break the scatter pin.
extern "C"
{
__asm void _ZN4gfl23gfx3ctr19CTRBlendStateObject20SetBlendFuncSeparateEhhhh()
{
    ldr ip, [sp]
    strb r1, [r0, #30]
    strb r3, [r0, #31]
    strb r2, [r0, #32]
    mov r1, #0
    strb ip, [r0, #33]
    str r1, [r0, #84]
    bx lr
}
}
