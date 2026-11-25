// System::Skybox::Sky::vfunc_4 @ 0x00429bd8 (retail span
// 0x00429bd8..0x00429c50, 120 bytes, no literal pool; the span ends where the
// SetPosition stub AREA starts).
//
// Draw slot (vtable slot 0x10) of the sky part, run once per frame while the sky
// is on screen. While +0x11 is set it pushes the blend value at +0x14 into the part
// through vtable slot 0x44 with NULL and 2, moves the part to the draw context's
// position, flushes it through slot 0x1c with argument 2 and clears +0x11; while
// +0x11 is clear it only positions the part.
//
// Image symbol: _ZN6System6Skybox3Sky6UpdateEPN4gfl24math7Vector3E
//
// Lane: asm. The inactive path never returns: it pops lr, runs the `mov r0, r0`
// interworking pad and falls through into poke_3d::model::BaseModel::SetPosition at
// 0x00429c50 (IMPORT func_00429c50), whose stub AREA follows this one. C++ emits
// neither the pad nor the fall-through, and the part is a `void**` in the header, so
// both dispatches are hand-loaded vptr calls.
//
// C++ equivalent:
//   void System::Skybox::Sky::Update(gfl2::math::Vector3* pPosition)
//   {
//       // r1 is the draw context: the image pins the parameter as void* and the
//       // inactive path passes it straight to func_00429c50.
//       pPart = *m_pPartList18;
//       if (m_bActive11)
//       {
//           pPart->vfunc_44(m_fValue14, NULL, 2);   // vtable slot 0x44
//           func_00429c50(pPart, pDrawContext);     // 0x00429c50, SetPosition
//           pPart->vfunc_1c(2);                     // vtable slot 0x1c
//           m_bActive11 = false;
//       }
//       else
//       {
//           func_00429c50(pPart, pDrawContext);     // falls into the next AREA
//       }
//   }
#include <System/Skybox/Sky.h>

extern "C"
{
__asm void _ZN6System6Skybox3Sky6UpdateEPN4gfl24math7Vector3E()
{
    IMPORT func_00429c50 // poke_3d::model::BaseModel::SetPosition
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r5, r1
    ldrb r0, [r0, #17]
    ldr r1, [r4, #24]
    cmp r0, #0
    ldr r0, [r1]
    beq L_00429c44
    vldr s0, [r4, #20]
    ldr r1, [r0]
    mov r2, #2
    ldr r3, [r1, #68]
    mov r1, #0
    blx r3
    ldr r0, [r4, #24]
    mov r1, r5
    ldr r0, [r0]
    bl func_00429c50
    ldr r0, [r4, #24]
    ldr r0, [r0]
    ldr r1, [r0]
    ldr r2, [r1, #28]
    mov r1, #2
    blx r2
    mov r0, #0
    strb r0, [r4, #17]
    pop {r4, r5, r6, pc}
L_00429c44
    mov r1, r5
    pop {r4, r5, r6, lr}
    mov r0, r0
}
}
