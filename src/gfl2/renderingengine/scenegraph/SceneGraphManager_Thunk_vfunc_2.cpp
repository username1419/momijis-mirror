// gfl2::renderingengine::scenegraph::SceneGraphManager vfunc_2, +8 sub-vtable @ 0x004cfa58
// (retail span 0x004cfa58..0x004cfae0, 136 bytes, last word is the singleton literal).
// Copy of vfunc_2 in the gfl2::gfx::IGLGLCallBack vtable (0x00647468), written against the
// sub-object at +8, so the flag word sits at this+0x7c: it toggles bit 0, then releases every
// entry of the release bucket the singleton at 0x0066efcc selects and clears the bucket count.
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph17SceneGraphManager18ReleaseDisplayListEv
//
// Embedded asm: pointer-adjustor thunk; the body is the +8-adjusted copy, reads the singleton
// through a literal pool word and cannot be written in C++ without the primary object's symbol.
//
// C++ shape: vfunc_2 with every member offset shifted by 8.
#include <gfl2/renderingengine/scenegraph/SceneGraphManager.h>

extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph17SceneGraphManager18ReleaseDisplayListEv()
{
    IMPORT func_003327dc
    push {r4, r5, r6, lr}
    mov r6, #0
    ldr r2, [r0, #124]
    ldr r1, [pc, #112]
    mov r4, r6
    eor r2, r2, #1
    str r2, [r0, #124]
    ldr r0, [r1]
    ldr r1, [r0, #132]
    add r5, r0, r1, lsl #3
    ldr r0, [r5, #140]!
    cmp r0, #0
    bls L_004cfad4
L_004cfa8c
    ldr r0, [r5, #4]
    ldr r0, [r0, r4, lsl #2]
    cmp r0, #0
    bne L_004cfab0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_004cfab0
    ldr r0, [r5, #4]
    ldr r0, [r0, r4, lsl #2]
    bl func_003327dc
    ldr r0, [r5, #4]
    str r6, [r0, r4, lsl #2]
    ldr r0, [r5]
    add r4, r4, #1
    cmp r0, r4
    bhi L_004cfa8c
L_004cfad4
    str r6, [r5]
    pop {r4, r5, r6, pc}
    DCD 0x0066efcc
}
}
