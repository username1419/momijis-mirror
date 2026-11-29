// System::Skybox::Cloud::Release @ 0x003fd674 (retail span
// 0x003fd674..0x003fd714, 160 bytes, no literal pool).
//
// Release slot (vtable slot 0x0c) of the cloud layer: the object behind +0x18 is
// destroyed through vtable slot 0x08, then that object, the one behind +0x1c and
// both entries of the pointer array at +0x20 are released through slot 0x04, each
// slot being cleared as it is released.
//
// Image symbol: _ZN6System6Skybox5Cloud7ReleaseEv
//
// Lane: asm. The header models the three lists as `void**`, so the released
// objects have no declared type to call a virtual through: the body loads each
// vptr and dispatches [vptr+8] or [vptr+4] by hand, and the first slot 0x08 call
// is made on a pointer that has not been tested for NULL.
//
// C++ equivalent:
//   void System::Skybox::Cloud::Release()
//   {
//       // the released objects are polymorphic but untyped: slot 0x08 first,
//       // then slot 0x04 (the deleting destructor) on everything else.
//       (*m_pPartList18)->vfunc_08();
//       if (*m_pPartList18 != NULL)
//       {
//           (*m_pPartList18)->vfunc_04();
//           *m_pPartList18 = NULL;
//       }
//       if (*m_pSlot1c != NULL)
//       {
//           (*m_pSlot1c)->vfunc_04();
//           *m_pSlot1c = NULL;
//       }
//       for (u32 i = 0; i < 2; ++i)
//       {
//           if (m_pSlotArray20[i] != NULL)
//           {
//               m_pSlotArray20[i]->vfunc_04();
//               m_pSlotArray20[i] = NULL;
//           }
//       }
//   }
#include <System/Skybox/Cloud.h>

extern "C"
{
__asm void _ZN6System6Skybox5Cloud7ReleaseEv()
{
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [r0, #24]
    ldr r0, [r0]
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    ldr r0, [r5, #24]
    mov r6, #0
    ldr r0, [r0]
    cmp r0, #0
    beq L_003fd6b8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    ldr r0, [r5, #24]
    str r6, [r0]
L_003fd6b8
    ldr r0, [r5, #28]
    ldr r0, [r0]
    cmp r0, #0
    beq L_003fd6dc
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    ldr r0, [r5, #28]
    str r6, [r0]
L_003fd6dc
    mov r4, #0
L_003fd6e0
    ldr r0, [r5, #32]
    ldr r0, [r0, r4, lsl #2]
    cmp r0, #0
    beq L_003fd704
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    ldr r0, [r5, #32]
    str r6, [r0, r4, lsl #2]
L_003fd704
    add r4, r4, #1
    cmp r4, #2
    bcc L_003fd6e0
    pop {r4, r5, r6, pc}
}
}
