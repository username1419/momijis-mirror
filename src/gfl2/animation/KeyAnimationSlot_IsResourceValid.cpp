// gfl2::animation::KeyAnimationSlot slot 2: true when the slot owns an
// animation resource (the +0x48 component of the object at +0x2c).
//
// C++ equivalent:
//   bool gfl2::animation::KeyAnimationSlot::IsResourceValid()
//   {
//     const Res *p = this->pRes;
//     return p && p->pKey;
//   }
//
// Retail span 0x004b7f1c..0x004b7f38 (28 bytes).
extern "C"
{
__asm void _ZN4gfl29animation16KeyAnimationSlot15IsResourceValidEv()
{
    ldr r0, [r0, #44]
    cmp r0, #0
    ldrne r0, [r0, #72]
    cmpne r0, #0
    movne r0, #1
    beq L_004b7f34
L_004b7f34
    bx lr
}
}
