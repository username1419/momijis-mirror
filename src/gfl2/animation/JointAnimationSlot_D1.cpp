// gfl2::animation::JointAnimationSlot::~JointAnimationSlot @ 0x0036d160 (4-byte
// retail span, 0x0036d160..0x0036d164).
// Complete-object destructor of the joint animation slot. The class adds no
// member that needs destroying, so it tail-calls AnimationSlotBase's
// complete-object destructor; it runs when the animation controller drops the
// joint track.
//
// Image symbol: _ZN4gfl29animation18JointAnimationSlotD1Ev
//
// Embedded asm: destructor slot. The body is the `b` to the base destructor that
// C++ emits behind a definition, but that definition would also emit the D0 and
// D2 variants, which have no scatter region here (notes/asm_to_cpp.md).
extern "C"
{
// C++ shape: JointAnimationSlot::~JointAnimationSlot() {}  - chains to the base
// destructor only.
__asm void _ZN4gfl29animation18JointAnimationSlotD1Ev()
{
    IMPORT _ZN4gfl29animation17AnimationSlotBaseD1Ev
    b _ZN4gfl29animation17AnimationSlotBaseD1Ev
}
}
