// System::ModelRenderPath::~ModelRenderPath @ 0x003f799c (retail span
// 0x003f799c..0x003f7a24, 136 bytes: 128 of code plus the two vptr pool words).
// Complete object destructor: restores the path vptr 0x0064b950 and the two AnimationPackList
// vptrs 0x00648ce8/0x00648cf8 for the sub-object at +0x38, releases its three owned objects
// through their slot +0x10 and tail-calls the SceneRenderPath base destructor.
//
// Image symbol: _ZN6System15ModelRenderPathD1Ev
//
// Embedded asm: three vptrs are fixed pool literals with no relocatable _ZTV, and the base
// destructor is a `b` tail branch after the frame is popped.

#include <System/ModelRenderPath.h>

extern "C"
{
// C++ shape: three vptr stores, three virtual releases through slot +0x10, then the
// SceneRenderPath base destructor as a tail call.
__asm void _ZN6System15ModelRenderPathD1Ev()
{
    IMPORT _ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPathD1Ev
    ldr r1, [pc, #120]
    ldr r2, [pc, #120]
    push {r4, lr}
    str r1, [r0]
    add r1, r2, #16
    str r1, [r0, #88]
    str r2, [r0, #56]
    ldr r1, [r0, #60]
    add r4, r0, #56
    cmp r1, #0
    beq L_003f79d8
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_003f79d8
    ldr r1, [r4, #8]
    cmp r1, #0
    beq L_003f79f4
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_003f79f4
    ldr r1, [r4, #12]
    cmp r1, #0
    beq L_003f7a10
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_003f7a10
    sub r0, r4, #56
    pop {r4, lr}
    b _ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPathD1Ev
    DCD 0x0064b950
    DCD 0x00648ce8
}
}
