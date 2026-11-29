// gfl2::animation::JointAnimationSlot slot 2: true when the slot owns a joint
// animation resource (this->pRes at +0x2c and its joint table at Res+0x34 are both
// non-null).
//
// C++ equivalent:
//   bool gfl2::animation::JointAnimationSlot::IsResourceValid()
//   {
//     const Res *p = this->pRes;
//     return p && p->pJoint;
//   }
//
// Retail span 0x004b8000..0x004b801c (28 bytes).
extern "C"
{
__asm void _ZN4gfl29animation18JointAnimationSlot15IsResourceValidEv()
{
    ldr r0, [r0, #44]
    cmp r0, #0
    ldrne r0, [r0, #52]
    cmpne r0, #0
    movne r0, #1
    beq L_004b8018
L_004b8018
    bx lr
}
}

