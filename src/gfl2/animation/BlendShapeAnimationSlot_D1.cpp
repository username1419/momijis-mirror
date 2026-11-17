// gfl2::animation::BlendShapeAnimationSlot::~BlendShapeAnimationSlot
// (complete) @ 0x003733bc (4-byte retail span, 0x003733bc..0x003733c0).
//
// Complete-object destructor: the class adds no member to AnimationSlotBase, so
// the body is the tail call to the base destructor and no vptr is republished.
// The deleting counterpart is 0x003733ac.
//
// Image symbol: _ZN4gfl29animation23BlendShapeAnimationSlotD1Ev
//
// C++ equivalent: ~BlendShapeAnimationSlot() {}
//
// Lane: the class has no header in the tree, so any C++ definition we can write
// is its key function, emits `_ZTVN4gfl29animation23BlendShapeAnimationSlotE`
// which has no scatter region, and places the deleting variant D0 (retail:
// 0x003733ac) in this TU.
extern "C"
{
__asm void _ZN4gfl29animation23BlendShapeAnimationSlotD1Ev()
{
    IMPORT _ZN4gfl29animation17AnimationSlotBaseD1Ev
    b _ZN4gfl29animation17AnimationSlotBaseD1Ev
}
}
