// System::Skybox::Sky::vfunc_2 @ 0x003ff304 (128-byte retail span,
// 0x003ff304..0x003ff384).
// Vtable slot +0x08: builds the sky's GPU resources from the descriptor the
// caller passes (vertex buffer, index buffer and the two command lists), stores
// each created handle through the object's pointer slots at +0x18/+0x1c/+0x20,
// and finally enables the part.
//
// Image symbol: _ZN6System6Skybox3Sky7vfunc_2EPv
//
// Lane: asm, unsplit neighbour. Retail ends by falling through into the shared
// "set enabled" helper at 0x003ff384 rather than branching to it: the tail is
// `mov r1, #1` left in r0/r1 for the next section, which notes/asm_to_cpp.md
// lists as a shape C++ cannot emit. The follow-on stub AREA owns 0x003ff384.
//
// C++ equivalent:
//   void Sky::vfunc_2(Desc* pDesc)
//   {
//       m_pVertexBuf18 = ...;                    // created from pDesc->pVertexBuf
//       m_pIndexBuf1c = ...;                     // created from pDesc->pIndexBuf
//       ...
//       func_003ff384(this, 1);                  // SetEnabled, reached by fall-through
//   }
#include <System/Skybox/Sky.h>

extern "C"
{
__asm void _ZN6System6Skybox3Sky7vfunc_2EPv()
{
    IMPORT func_003feed0
    IMPORT func_003fef2c
    IMPORT func_003fef88
    IMPORT func_003ff1f8
    push {r4, r5, lr}
    mov r5, r1
    ldr r1, [r1]
    sub sp, sp, #12
    mov r4, r0
    bl func_003fef88
    ldr r1, [r4, #28]
    str r0, [r1]
    ldr r1, [r5, #4]
    mov r0, r4
    bl func_003ff1f8
    ldr r1, [r4, #32]
    str r0, [r1]
    ldr r0, [r4, #28]
    ldr r1, [r0]
    mov r0, r4
    bl func_003feed0
    ldr r2, [r4, #24]
    mov ip, #2
    mov r3, #0
    mov r1, r0
    str r0, [r2]
    stm sp, {r3, ip}
    ldr r0, [r4, #32]
    ldr r2, [r0]
    mov r0, r4
    bl func_003fef2c
    add sp, sp, #12
    mov r0, r4
    pop {r4, r5, lr}
    mov r1, #1
    mov r0, r0
}
}
