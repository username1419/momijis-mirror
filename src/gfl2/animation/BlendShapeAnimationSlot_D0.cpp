// gfl2::animation::BlendShapeAnimationSlot::~BlendShapeAnimationSlot
// (deleting) @ 0x003733ac (16-byte retail span, 0x003733ac..0x003733bc).
//
// Deleting destructor of a slot that adds nothing to AnimationSlotBase: the body
// saves the frame, carries a `mov r0, r0` interworking pad as its only
// statement, restores the frame and tails into operator delete(this).
//
// Image symbol: _ZN4gfl29animation23BlendShapeAnimationSlotD0Ev
//
// C++ equivalent: an empty ~BlendShapeAnimationSlot() plus operator delete(this).
//
// Lane: the `mov r0, r0` word (0xe1a00000) between `push {r4, lr}` and
// `pop {r4, lr}` is armcc's interworking filler and no source form produces it.
// The class has no header, so a C++ definition is also its key function and
// emits `_ZTV` (no scatter region) with the D1 and D2 bodies.
extern "C"
{
__asm void _ZN4gfl29animation23BlendShapeAnimationSlotD0Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
}
}
