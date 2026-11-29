// System::Skybox::SunMoon::Release @ 0x003fe8c4 (retail span
// 0x003fe8c4..0x003fe990, 204 bytes, no literal pool).
//
// Release slot (vtable slot 0x0c) of the sun/moon billboards: three loops destroy
// the two parts at +0x18 (slot 0x08 on each, then slot 0x04), the five buffers at
// +0x20 and the two vertex buffers at +0x1c (slot 0x04), clearing every slot as it
// is released, and both joint indices at +0x28/+0x2c are set to -1 at the end.
//
// Image symbol: _ZN6System6Skybox7SunMoon7ReleaseEv
//
// Lane: asm. All three lists are `void**` in the header, so every release is a
// hand-loaded vptr call ([vptr+8] / [vptr+4]) with no declared type behind it, and
// the first pass calls slot 0x08 on entries it has not tested for NULL.
//
// C++ equivalent:
//   void System::Skybox::SunMoon::Release()
//   {
//       for (u32 i = 0; i < 2; ++i)
//       {
//           m_pPartList18[i]->vfunc_08();       // slot 0x08, no NULL test
//           if (m_pPartList18[i] != NULL)
//           {
//               m_pPartList18[i]->vfunc_04();   // slot 0x04, deleting destructor
//               m_pPartList18[i] = NULL;
//           }
//       }
//       for (u32 i = 0; i < 5; ++i)
//       {
//           if (m_pIndexBuf20[i] != NULL)
//           {
//               m_pIndexBuf20[i]->vfunc_04();
//               m_pIndexBuf20[i] = NULL;
//           }
//       }
//       for (u32 i = 0; i < 2; ++i)
//       {
//           if (m_pVertexBuf1c[i] != NULL)
//           {
//               m_pVertexBuf1c[i]->vfunc_04();
//               m_pVertexBuf1c[i] = NULL;
//           }
//       }
//       m_nSunJoint28 = -1;
//       m_nMoonJoint2c = -1;
//   }
#include <System/Skybox/SunMoon.h>

extern "C"
{
__asm void _ZN6System6Skybox7SunMoon7ReleaseEv()
{
    push {r4, r5, r6, lr}
    mov r5, #0
    mov r4, r0
    mov r6, r5
L_003fe8d4
    ldr r0, [r4, #24]
    ldr r0, [r0, r5, lsl #2]
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    ldr r0, [r4, #24]
    ldr r0, [r0, r5, lsl #2]
    cmp r0, #0
    beq L_003fe90c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    ldr r0, [r4, #24]
    str r6, [r0, r5, lsl #2]
L_003fe90c
    add r5, r5, #1
    cmp r5, #2
    bcc L_003fe8d4
    mov r5, #0
L_003fe91c
    ldr r0, [r4, #32]
    ldr r0, [r0, r5, lsl #2]
    cmp r0, #0
    beq L_003fe940
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    ldr r0, [r4, #32]
    str r6, [r0, r5, lsl #2]
L_003fe940
    add r5, r5, #1
    cmp r5, #5
    bcc L_003fe91c
    mov r5, #0
L_003fe950
    ldr r0, [r4, #28]
    ldr r0, [r0, r5, lsl #2]
    cmp r0, #0
    beq L_003fe974
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    ldr r0, [r4, #28]
    str r6, [r0, r5, lsl #2]
L_003fe974
    add r5, r5, #1
    cmp r5, #2
    bcc L_003fe950
    mvn r0, #0
    str r0, [r4, #40]
    str r0, [r4, #44]
    pop {r4, r5, r6, pc}
}
}
