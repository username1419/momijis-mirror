// System::Skybox::CloudySky::vfunc_3 @ 0x003fecbc (108-byte retail span,
// 0x003fecbc..0x003fed28).
// Vtable slot 0x0c: releases the two objects the layer owns. The part at +0x18
// gets its vtable slot 0x08 run first, then each object is destroyed through its
// deleting destructor (slot 0x04) and the owning slot is cleared.
//
// Image symbol: _ZN6System6Skybox9CloudySky7ReleaseEv
//
// Lane: asm. Both releases are inline virtual dispatch (`ldr r1,[r0];
// ldr r1,[r1,#8]; blx r1`, then slot 0x04) on objects whose classes the tree
// does not declare: CloudySky.h keeps +0x18 and +0x1c as `void**`, so a C++
// spelling needs a cast to a polymorphic stand-in type, which source_style.md §6
// does not allow. The same shape keeps Sky::vfunc_3 and Cloud::vfunc_3 as asm.
//
// C++ equivalent:
//   void System::Skybox::CloudySky::vfunc_3()
//   {
//       (*m_pPartList18)->vfunc_2();               // slot 0x08
//       if (*m_pPartList18 != NULL) { delete *m_pPartList18; *m_pPartList18 = NULL; }
//       if (*m_pVertexBuf1c != NULL) { delete *m_pVertexBuf1c; *m_pVertexBuf1c = NULL; }
//   }
#include <System/Skybox/CloudySky.h>

extern "C"
{
__asm void _ZN6System6Skybox9CloudySky7ReleaseEv()
{
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #24]
    ldr r0, [r0]
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    ldr r0, [r4, #24]
    mov r5, #0
    ldr r0, [r0]
    cmp r0, #0
    beq L_003fed00
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    ldr r0, [r4, #24]
    str r5, [r0]
L_003fed00
    ldr r0, [r4, #28]
    ldr r0, [r0]
    cmp r0, #0
    beq L_003fed24
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    ldr r0, [r4, #28]
    str r5, [r0]
L_003fed24
    pop {r4, r5, r6, pc}
}
}
