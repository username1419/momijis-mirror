// gfl2::gfx::ctr::CTRDepthStencilStateObject::Initialize @ 0x00351e94 (retail
// span 0x00351e94..0x00351eec, 88 bytes).
// vtable slot 2 of gfl2::gfx::ctr::CTRDepthStencilStateObject (0x00648f24).
// Resets the whole state to the defaults a fresh object carries: depth test and
// depth write on, everything else off, both stencil faces on the always-compare
// function with zeroed operations. It ends by setting dwStateIsDefault, which
// lets an apply skip rebuilding the cached backend object while the state is
// untouched.
//
// Image symbol: _ZN4gfl23gfx3ctr26CTRDepthStencilStateObject10InitializeEv
//
// Lane: asm. The statement order below is retail's and the compiled length
// matches (22 instructions), but retail keeps the shared zero in r3, the 0xff
// mask in ip and the 6 in r3, which lets it merge the two adjacent word stores
// of +0x10/+0x14 into `strd r2,[r0,#16]`. armcc 4.1 keeps the zero in r1 and the
// mask in r3 and stores the two words separately; the loop form and the
// unrolled form both compile that way, so the register choice - and with it the
// `strd` - is out of reach (the register-allocation class of
// notes/asm_to_cpp.md).
extern "C"
{
__asm void _ZN4gfl23gfx3ctr26CTRDepthStencilStateObject10InitializeEv()
{
    mov r3, #0
    mov r2, #1
    strb r3, [r0, #8]
    str r2, [r0, #12]
    mov ip, #255
    strd r2, [r0, #16]
    strb ip, [r0, #24]
    str r3, [r0, #28]
    strb r3, [r0, #32]
    mov r1, r3
    mov r3, #6
    strb ip, [r0, #33]
    strb r3, [r0, #34]
    strb r1, [r0, #36]
    strb r1, [r0, #38]
    strb r1, [r0, #40]
    strb r3, [r0, #35]
    strb r1, [r0, #37]
    strb r1, [r0, #39]
    strb r1, [r0, #41]
    str r2, [r0, #84]
    bx lr
}
}
