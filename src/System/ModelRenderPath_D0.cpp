// System::ModelRenderPath::~ModelRenderPath @ 0x003f7908 (148-byte retail span,
// 0x003f7908..0x003f799c; vtable slot 0x04, deleting variant).
// Deleting destructor: rewrites the primary vptr and both words of its second
// base, releases the three drawable nodes it owns through their virtual slot
// 0x10, chains the SceneRenderPath teardown and frees the object.
//
// Image symbol: _ZN6System15ModelRenderPathD0Ev
//
// Lane: asm. C++ restores vptrs through _ZTVN6System15ModelRenderPathE, while
// retail stores three literals from the raw data tail: 0x0064b950 at +0x0, and
// 0x00648ce8 / 0x00648cf8 (the same base table +0x10) at +0x38 and +0x58. The
// pin is the first virtual in include/System/ModelRenderPath.h, so a definition
// is the key function and would also place the complete-object body 0x003f799c
// here. The three node releases are also entered as
// `ldr r2,[r0]; ldr r2,[r2,#16]; blx r2` on the object at +0x60, with r4 held at
// this+0x38 across all three, which is retail's register choice, not a source
// statement.
#include <System/ModelRenderPath.h>

extern "C"
{
__asm void _ZN6System15ModelRenderPathD0Ev()
{
    IMPORT _ZdlPv
    IMPORT _ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPathD1Ev
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [pc, #124]
    ldr r1, [pc, #124]
    add r4, r5, #56
    str r0, [r5]
    add r0, r1, #16
    str r0, [r5, #88]
    str r1, [r5, #56]
    ldr r1, [r5, #60]
    cmp r1, #0
    beq L_003f7948
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_003f7948
    ldr r1, [r4, #8]
    cmp r1, #0
    beq L_003f7964
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_003f7964
    ldr r1, [r4, #12]
    cmp r1, #0
    beq L_003f7980
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_003f7980
    mov r0, r5
    bl _ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPathD1Ev
    pop {r4, r5, r6, lr}
    nop
    b _ZdlPv
    DCD 0x0064b950
    DCD 0x00648ce8
}
}
