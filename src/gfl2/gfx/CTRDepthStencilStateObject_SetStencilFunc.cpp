// gfl2::gfx::ctr::CTRDepthStencilStateObject::SetStencilFunc @ 0x00351e68 (retail
// span 0x00351e68..0x00351e94, 44 bytes).
//
// Records one stencil-face operation: the low byte of the first argument picks
// the entry in the 15-byte table at +0x22 to receive the second argument, the
// third argument goes to +0x20, the fourth, which arrives on the stack, to
// +0x21, and the word at +0x54 is cleared so the next flush re-emits the state.
//
// Image symbol: _ZN4gfl23gfx3ctr26CTRDepthStencilStateObject14SetStencilFuncEjhhh
//
// Lane: asm. The pinned symbol spells no parameters, yet the body consumes
// three register arguments and one stack argument (loaded at [sp, #4] after
// `push {r4}`), so no C++ definition with that mangled name can declare the
// arguments the code reads. The table write is also a base-plus-index byte
// store (`strb r2, [r1, r4]`, masked with `and r1, r1, #255`) rather than a
// named member access.
//
// C++ equivalent:
//   void CTRDepthStencilStateObject::SetStencilFunc(u32 index, u8 operation, u8 face, u8 mask)
//   {
//       bUnk22[index & 0xff] = operation; // the 15 face-operation bytes at +0x22
//       bUnk20 = face;
//       bUnk21 = mask;
//       dwUnk54 = 0;
//   }
extern "C"
{
__asm void _ZN4gfl23gfx3ctr26CTRDepthStencilStateObject14SetStencilFuncEjhhh()
{
    push {r4}
    and r1, r1, #255
    add r4, r0, #34
    ldr ip, [sp, #4]
    strb r2, [r1, r4]
    strb r3, [r0, #32]
    mov r1, #0
    strb ip, [r0, #33]
    str r1, [r0, #84]
    pop {r4}
    bx lr
}
}
