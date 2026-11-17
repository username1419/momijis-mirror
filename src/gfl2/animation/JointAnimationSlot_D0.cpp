// gfl2::animation::JointAnimationSlot::~JointAnimationSlot @ 0x0036d150 (16-byte
// retail span, 0x0036d150..0x0036d160).
// Deleting destructor of the joint animation slot. The class adds nothing to
// AnimationSlotBase that needs releasing, so the deleting variant is the operator
// delete tail call alone; it runs when the animation controller drops the joint
// track.
//
// Image symbol: _ZN4gfl29animation18JointAnimationSlotD0Ev
//
// Embedded asm: destructor slot. The body is a `b _ZdlPv` tail call around a
// 4-byte `mov r0,r0` interworking pad, and the C++ definition would also emit the
// D1 and D2 variants, which have no scatter region here (notes/asm_to_cpp.md).
extern "C"
{
// C++ shape: JointAnimationSlot::~JointAnimationSlot() {}  - the deleting
// variant only frees the object.
__asm void _ZN4gfl29animation18JointAnimationSlotD0Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
}
}
