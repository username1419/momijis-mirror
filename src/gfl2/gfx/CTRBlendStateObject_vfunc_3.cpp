// gfl2::gfx::ctr::CTRBlendStateObject::vfunc_3 @ 0x00351644 (retail span
// 0x00351644..0x00351658, 20 bytes).
// Sets the write mask of one render target and marks the cached register state
// dirty, so the next flush rebuilds the word. Ghidra names the slot
// SetColorMask; retail indexes the mask array straight from the object base
// (`this + targetIndex + 0x22`) and zeroes the dirty flag at +0x54.
//
// Image symbol: _ZN4gfl23gfx3ctr19CTRBlendStateObject12SetColorMaskEjh
//
// Lane: asm. The body is five instructions, but the first is a commutative
// address add whose register choice armcc makes differently: retail folds it
// into r1 (`add r1, r1, r0`, reusing the index) and stores with r1 as the
// offset base, while armcc emits `add r3, r0, r1` and hoists the zero into r1
// before the `strb` (first difference +0x0). Both the declared-array form and a
// byte view of the object were tried and give the same three-register schedule.
// The pin also spells the slot no-argument while retail reads r1 and r2, so a
// C++ body would need a repin for five instructions that cannot match anyway.

#include <gfl2/gfx/ctr/CTRBlendStateObject.h>

extern "C"
{
__asm void _ZN4gfl23gfx3ctr19CTRBlendStateObject12SetColorMaskEjh()
{
    add r1, r1, r0
    strb r2, [r1, #34]
    mov r1, #0
    str r1, [r0, #84]
    bx lr
}
}
