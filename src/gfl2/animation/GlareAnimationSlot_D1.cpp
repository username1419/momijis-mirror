// gfl2::animation::GlareAnimationSlot::~GlareAnimationSlot @ 0x0036b1d0 (retail span
// 0x0036b1d0..0x0036b1d4, 4 bytes).
// Complete-object destructor: the slot adds nothing to AnimationSlotBase that
// would need releasing, so the whole body is a tail branch to the base
// destructor.
//
// Image symbol: _ZN4gfl29animation18GlareAnimationSlotD1Ev
//
// Lane: 4-byte tail branch into AnimationSlotBase's complete destructor; a C++
// definition emits the D0/D1/D2 group from that one body and only D1 has a scatter
// region here (D0 is pinned at 0x0036b1c0) (notes/asm_to_cpp.md).
//
// C++ equivalent: GlareAnimationSlot::~GlareAnimationSlot() {}   // base-only
extern "C"
{
__asm void _ZN4gfl29animation18GlareAnimationSlotD1Ev()
{
    IMPORT _ZN4gfl29animation17AnimationSlotBaseD1Ev
    b _ZN4gfl29animation17AnimationSlotBaseD1Ev
}
}
