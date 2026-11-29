// gfl2::animation::CameraAnimationSlot::IsResourceValid @ 0x004b8240 (28-byte retail
// span, 0x004b8240..0x004b825c).
//
// Vtable slot +0x08. Answers whether the slot can run a camera track: the
// animation resource node at +0x2c must exist and its camera table word at +0x50
// must be non-null.
//
// Image symbol: _ZN4gfl29animation19CameraAnimationSlot15IsResourceValidEv
//
// Lane: asm. CameraAnimationSlot has no header in this tree, and the +0x50 word
// belongs to ResourceNode, whose only definition (include/gfl2/animation/
// VisibilityAnimationSlot.h) stops at +0x44; a second ResourceNode layout for
// the camera table would give the same class two shapes.
//
// C++ equivalent:
//   bool CameraAnimationSlot::IsResourceValid()
//   {
//       ResourceNode* pResourceNode = m_unk2c;      // +0x2c, inherited from AnimationSlotBase
//       if (pResourceNode == NULL)
//           return false;
//       return pResourceNode->pCamera != NULL;      // node +0x50
//   }

extern "C"
{
__asm void _ZN4gfl29animation19CameraAnimationSlot15IsResourceValidEv()
{
    ldr r0, [r0, #44]
    cmp r0, #0
    ldrne r0, [r0, #80]
    cmpne r0, #0
    movne r0, #1
    beq L_004b8258
L_004b8258
    bx lr
}
}
