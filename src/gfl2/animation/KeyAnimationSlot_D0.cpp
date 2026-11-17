// gfl2::animation::KeyAnimationSlot::~KeyAnimationSlot (deleting) @ 0x003699a8
// (retail span 0x003699a8..0x003699b8, 16 bytes).
// Deleting destructor whose complete-object body is empty: retail keeps the
// interworking pad `mov r0,r0` between the frame and the tail branch to operator
// delete.
//
// Image symbol: _ZN4gfl29animation16KeyAnimationSlotD0Ev
//
// Lane: asm-dtor. The `mov r0,r0` pad is a shape C++ never emits (an empty body
// gives a bare `bx lr` or a bare frame), and one C++ definition also adds the D1/D2
// siblings plus _ZTV<KeyAnimationSlot>.
//
// C++ equivalent: delete this

extern "C"
{
__asm void _ZN4gfl29animation16KeyAnimationSlotD0Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
}
}
