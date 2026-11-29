// gfl2::gfx::ctr::CTRDepthStencilStateObject::SetStencilOp @ 0x00351e34
// (retail span 0x00351e34..0x00351e68, 52 bytes).
// vtable slot 12 of gfl2::gfx::ctr::CTRDepthStencilStateObject (0x00648f24).
// Writes the fail, depth-fail and pass operations of one stencil face and marks
// the state as no longer the default one, so the next apply rebuilds the cached
// backend object. The face index is truncated to a byte, so a caller cannot walk
// past the two-entry tables.
//
// Image symbol: _ZN4gfl23gfx3ctr26CTRDepthStencilStateObject12SetStencilOpEjhhh
//
// Lane: asm. Retail masks the face index once (`and r1,r1,#255`) and
// materialises the three table bases from it (`add r4,r0,#36`, `add r5,r0,#38`,
// `add r2,r0,#40`), storing with `strb rX,[r1,r4]`, which needs only the r4/r5
// frame. armcc 4.1 folds mask and base into one `uxtab` per table
// (`uxtab r5,r0,r1` followed by `strb r2,[r5,#36]`), three instructions that also
// need r6, so the 52-byte span cannot be reproduced; both a single masked index
// expression and a masked byte index local compile to the folded form (the
// instruction-fusion class of notes/asm_to_cpp.md).
extern "C"
{
__asm void _ZN4gfl23gfx3ctr26CTRDepthStencilStateObject12SetStencilOpEjhhh()
{
    push {r4, r5}
    add r4, r0, #36
    and r1, r1, #255
    ldr ip, [sp, #8]
    add r5, r0, #38
    strb r2, [r1, r4]
    add r2, r0, #40
    strb r3, [r1, r5]
    strb ip, [r1, r2]
    mov r1, #0
    str r1, [r0, #84]
    pop {r4, r5}
    bx lr
}
}
