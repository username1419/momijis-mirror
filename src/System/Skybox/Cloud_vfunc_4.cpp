// System::Skybox::Cloud::vfunc_4 @ 0x003fd5d8 (retail span
// 0x003fd5d8..0x003fd674, 156 bytes, no literal pool).
//
// Draw slot (vtable slot 0x10) of the cloud layer, run once per frame by the
// skybox: it returns while +0x10 is clear. While +0x11 is set it pushes the blend
// value at +0x14 into the part through vtable slot 0x44 with NULL and 2, moves the
// part to the draw context's position, flushes it through slot 0x1c with argument
// 2 and clears +0x11; while +0x11 is clear it only positions and flushes it.
//
// Image symbol: _ZN6System6Skybox5Cloud7vfunc_4EPv
//
// Lane: asm. The part is a `void**` in the header, so both dispatches are raw
// vptr loads, and the inactive path is entered by a `beq` that leaves r0 holding
// the part: after a `nop` pad it positions and flushes the part and then leaves
// through `pop {r4, r5, r6, lr}` plus `bx r2`, setting the last argument after the
// frame is gone.
//
// C++ equivalent:
//   void System::Skybox::Cloud::vfunc_4(void* pDrawContext)
//   {
//       if (!m_bVisible10)
//           return;
//       pPart = *m_pPartList18;
//       if (m_bActive11)
//       {
//           pPart->vfunc_44(m_fValue14, NULL, 2);     // vtable slot 0x44
//           func_00429c50(pPart, pDrawContext);       // move to the context position
//           pPart->vfunc_1c(2);                       // vtable slot 0x1c
//           m_bActive11 = false;
//       }
//       else
//       {
//           func_00429c50(pPart, pDrawContext);
//           pPart->vfunc_1c(2);                       // tail branch
//       }
//   }
#include <System/Skybox/Cloud.h>

extern "C"
{
__asm void _ZN6System6Skybox5Cloud7vfunc_4EPv()
{
    IMPORT func_00429c50
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #16]
    mov r5, r1
    cmp r0, #0
    beq L_003fd64c
    ldrb r0, [r4, #17]
    cmp r0, #0
    ldr r0, [r4, #24]
    ldr r0, [r0]
    beq L_003fd650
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
L_003fd64c
    pop {r4, r5, r6, pc}
L_003fd650
    nop
    bl func_00429c50
    ldr r0, [r4, #24]
    ldr r0, [r0]
    ldr r1, [r0]
    ldr r2, [r1, #28]
    pop {r4, r5, r6, lr}
    mov r1, #2
    bx r2
}
}
