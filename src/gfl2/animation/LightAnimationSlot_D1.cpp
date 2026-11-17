// gfl2::animation::LightAnimationSlot::~LightAnimationSlot @ 0x0036d968 (retail span
// 0x0036d968..0x0036d96c, 4 bytes).
// Complete-object destructor: the slot has nothing of its own to release, so the
// body is a tail branch to AnimationSlotBase's destructor.
//
// Image symbol: _ZN4gfl29animation18LightAnimationSlotD1Ev
//
// Lane: 4-byte tail branch into AnimationSlotBase's complete destructor; a C++
// definition emits the D0/D1/D2 group from that one body and only D1 has a scatter
// region here (D0 is pinned at 0x0036d958) (notes/asm_to_cpp.md).
//
// C++ equivalent: LightAnimationSlot::~LightAnimationSlot() {}
extern "C"
{
__asm void _ZN4gfl29animation18LightAnimationSlotD1Ev()
{
    IMPORT _ZN4gfl29animation17AnimationSlotBaseD1Ev
    b _ZN4gfl29animation17AnimationSlotBaseD1Ev
}
}

