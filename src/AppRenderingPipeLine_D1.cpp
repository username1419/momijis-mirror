// AppRenderingPipeLine::~AppRenderingPipeLine @ 0x00161b70 (retail span 0x00161b70..0x00161bcc, 92 bytes, plus
// the 4-byte vptr literal at 0x00161bc8).
//
// Complete-object destructor of the game render pipeline: stores the AppRenderingPipeLine vptr, releases the
// layout render path at +0x88 and the GL heap allocator at +0x80 through the second slot of their vtables,
// clears both members, then tail-branches to the gfl2::renderingengine::renderer::RenderingPipeLine base
// destructor. The releases are unconditional in order but each is guarded by its own NULL test.
//
// Image symbol: _ZN20AppRenderingPipeLineD1Ev
//
// Lane: asm. Destructor and class key function, and the body stores the fixed vptr literal 0x0063d880; the
// `ldr r1, =0x0063d880` spelling also makes the assembler emit the pool word at 0x00161bc8. A C++ definition
// would emit `_ZTV20AppRenderingPipeLine` while retail keeps that table in its raw data tail.
//
// C++ equivalent:
//   ~AppRenderingPipeLine()
//   {
//       delete m_pLayoutRenderPath;  // slot 0x4 of its vtable
//       delete m_pGLHeapAllocator;   // slot 0x4 of its vtable
//   }

#include <AppRenderingPipeLine.h>

extern "C"
{
__asm void _ZN20AppRenderingPipeLineD1Ev()
{
    IMPORT _ZN4gfl215renderingengine8renderer17RenderingPipeLineD1Ev
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #0x88]
    ldr r1, =0x0063d880
    mov r5, #0x0
    cmp r0, #0x0
    str r1, [r4, #0x0]
    beq path
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x4]
    blx r1
    str r5, [r4, #0x88]
path
    ldr r0, [r4, #0x80]
    cmp r0, #0x0
    beq base
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x4]
    blx r1
    str r5, [r4, #0x80]
base
    mov r0, r4
    pop {r4, r5, r6, lr}
    b _ZN4gfl215renderingengine8renderer17RenderingPipeLineD1Ev
}
}
