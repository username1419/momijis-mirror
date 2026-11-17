// gfl2::animation::VisibilityAnimationSlot::~VisibilityAnimationSlot (complete
// object) @ 0x00373610 (retail span 0x00373610..0x00373614, 4 bytes).
// Complete-object destructor with nothing of its own to release: the body is the
// single tail branch to AnimationSlotBase's complete destructor.
//
// Image symbol: _ZN4gfl29animation23VisibilityAnimationSlotD1Ev
//
// Lane: asm-dtor. The destructor is the class's first declared virtual, so a C++
// definition is the key function and emits _ZTV<VisibilityAnimationSlot> plus the
// D0/D1/D2 trio; only D1 is pinned here, so the siblings have no region.
//
// C++ equivalent: gfl2::animation::VisibilityAnimationSlot::~VisibilityAnimationSlot() {}

extern "C"
{
__asm void _ZN4gfl29animation23VisibilityAnimationSlotD1Ev()
{
    IMPORT _ZN4gfl29animation17AnimationSlotBaseD1Ev
    b _ZN4gfl29animation17AnimationSlotBaseD1Ev
}
}

