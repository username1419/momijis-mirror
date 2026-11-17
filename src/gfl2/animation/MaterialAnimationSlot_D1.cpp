// gfl2::animation::MaterialAnimationSlot::~MaterialAnimationSlot @ 0x00373190
// (4-byte retail span, 0x00373190..0x00373194).
//
// Complete-object destructor: the slot adds no member that needs destroying, so
// the body only chains to AnimationSlotBase's complete-object destructor.
//
// Image symbol: _ZN4gfl29animation21MaterialAnimationSlotD1Ev
//
// Lane: asm. One C++ destructor definition emits the D0/D1/D2 group, while
// retail pins the complete-object form alone at this address.
//
// C++ equivalent:
//   MaterialAnimationSlot::~MaterialAnimationSlot() {}

extern "C"
{
__asm void _ZN4gfl29animation21MaterialAnimationSlotD1Ev()
{
    IMPORT _ZN4gfl29animation17AnimationSlotBaseD1Ev
    b _ZN4gfl29animation17AnimationSlotBaseD1Ev
}
}
