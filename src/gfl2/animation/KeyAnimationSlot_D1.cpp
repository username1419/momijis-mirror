// gfl2::animation::KeyAnimationSlot::~KeyAnimationSlot (complete) @ 0x003699b8
// (4-byte retail span, 0x003699b8..0x003699bc).
//
// Complete-object destructor: the class adds nothing to AnimationSlotBase, so
// the body is the tail call to the base destructor and no vptr is stored. The
// deleting counterpart is 0x003699a8.
//
// Image symbol: _ZN4gfl29animation16KeyAnimationSlotD1Ev
//
// C++ equivalent: ~KeyAnimationSlot() {}
//
// Lane: the class has no header in the tree, so any C++ definition we can write
// is its key function, emits `_ZTVN4gfl29animation16KeyAnimationSlotE` which has
// no scatter region, and places the deleting variant D0 (retail: 0x003699a8) in
// this TU.
extern "C"
{
__asm void _ZN4gfl29animation16KeyAnimationSlotD1Ev()
{
    IMPORT _ZN4gfl29animation17AnimationSlotBaseD1Ev
    b _ZN4gfl29animation17AnimationSlotBaseD1Ev
}
}
