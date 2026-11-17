// gfl2::gfx::DrawUtil::Impl::SetMatrix34 @ 0x00355eac (0xd0-byte retail span,
// 0x00355eac..0x00355f7c; the 3-word float pool ends the span).
// Builds a gfl2::math::Matrix44 from the caller's twelve floats, with the last
// row 0,0,0,1, and assigns it to the matrix at +0x90 of the draw-utility slot
// selected by the index byte at +0x14 (slot stride 0xd0). The slot's matrices are
// what the per-draw uniform upload reads.
//
// Image symbol: _ZN4gfl23gfx8DrawUtil4Impl11SetMatrix34EPKf
//
// Lane: asm. Retail builds the temporary through
// __aeabi_vec_ctor_nocookie_nodtor and copies row by row with a rotating
// destination register (`str r3, [r0, #0x10]!`), then hoists the slot base
// computation above the last stores; armcc walks the destination with a
// different register and reorders that tail, so the section does not fill the
// span (notes/asm_to_cpp.md, "Register-allocation mismatches").
#include <nn/types.h>

extern "C"
{
// C++ shape: fill a math::Matrix44 from the source rows, set the fourth row to
// (0, 0, 0, 1) and assign it through Matrix44::operator= to the selected slot.
__asm void _ZN4gfl23gfx8DrawUtil4Impl11SetMatrix34EPKf()
{
    IMPORT __aeabi_vec_ctor_nocookie_nodtor
    IMPORT _ZN4gfl24math8Matrix44aSERKS1_

    push  {r4, r5, r6, lr}
    sub   sp, sp, #0x40
    ldrb  r6, [r0, #0x14]
    mov   r5, r0
    mov   r4, r1
    ldr   r1, [pc, #0xa8]
    mov   r0, sp
    mov   r3, #4
    mov   r2, #0x10
    blx   __aeabi_vec_ctor_nocookie_nodtor
    ldr   r3, [r4]
    mov   r2, r0
    vldr  s0, [pc, #0x90]
    str   r3, [r0]
    ldr   r3, [r4, #4]
    vldr  s1, [pc, #0x88]
    str   r3, [r0, #4]
    ldr   r3, [r4, #8]
    str   r3, [r0, #8]
    ldr   r1, [r4, #0xc]
    str   r1, [r0, #0xc]
    ldr   r3, [r4, #0x10]
    str   r3, [r0, #0x10]!
    ldr   r3, [r4, #0x14]
    str   r3, [r0, #4]
    ldr   r3, [r4, #0x18]
    str   r3, [r0, #8]
    ldr   r1, [r4, #0x1c]
    str   r1, [r0, #0xc]
    ldr   r3, [r4, #0x20]
    add   r0, r2, #0x38
    str   r3, [r2, #0x20]
    ldr   r3, [r4, #0x24]
    str   r3, [r2, #0x24]
    ldr   r3, [r4, #0x28]
    str   r3, [r2, #0x28]
    ldr   r1, [r4, #0x2c]
    str   r1, [r2, #0x2c]
    vstr  s0, [r2, #0x30]
    vstr  s0, [r2, #0x34]
    mov   r1, r2
    vstmia r0, {s0, s1}
    add   r0, r6, r6, lsl #2
    add   r0, r0, r6, lsl #3
    add   r0, r5, r0, lsl #4
    add   r0, r0, #0x90
    bl    _ZN4gfl24math8Matrix44aSERKS1_
    add   sp, sp, #0x40
    pop   {r4, r5, r6, pc}
    DCD 0x00361914
    DCD 0x00000000
    DCD 0x3f800000
}
}
