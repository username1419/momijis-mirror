// poke_3d::model::BaseModelResourceUnit::~BaseModelResourceUnit @ 0x00425e34
// (retail span 0x00425e34..0x00425e50, 28 bytes, last word is the vtable literal).
// Complete-object destructor, vtable slot 0: stores the vtable literal 0x0064c45c,
// destroys the gfl2::animation::AnimationPackList embedded at +0x18, and returns
// `this` because the caller needs it back in r0.
//
// Image symbol: _ZN7poke_3d5model21BaseModelResourceUnitD1Ev
//
// Embedded asm: the vptr store is a fixed literal with no relocatable _ZTV, and
// it is folded into the pre-indexed store that forms the +0x18 argument.

// C++: poke_3d::model::BaseModelResourceUnit::~BaseModelResourceUnit()
// {
//     m_animationPackList18.~AnimationPackList();
// }
extern "C"
{
__asm void _ZN7poke_3d5model21BaseModelResourceUnitD1Ev()
{
    IMPORT func_0036a730
    ldr r1, [pc, #16]
    push {r4, lr}
    str r1, [r0], #24
    bl func_0036a730
    sub r0, r0, #24
    pop {r4, pc}
    DCD 0x0064c45c
}
}
