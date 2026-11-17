// FullPowerEffectRenderPath0::~FullPowerEffectRenderPath0 @ 0x00162d90 (retail span
// 0x00162d90..0x00162dfc, 108 bytes, ends in the vptr literal 0x0063d8f8).
// Complete-object destructor: frees the 32 entry records (each block through
// gfl2::heap::GflHeapFreeMemoryBlock, each entry through func_0016386c), runs the
// RimShaderDriver and GLFixedSizeContainer subobject destructors at +0x64 and +0x38, then
// tail-branches to the SceneRenderPath base destructor on `this` itself.
//
// Image symbol: _ZN26FullPowerEffectRenderPath0D1Ev
//
// Embedded asm: the vptr store is a fixed literal and the three subobjects are entered
// through `sub r0` adjustments, which C++ base-destructor calls do not lay out.

#include <FullPowerEffectRenderPath0.h>

extern "C"
{
// C++ shape: delete[] each of the 32 entry records, then run the RimShaderDriver and
// GLFixedSizeContainer destructors and finally the SceneRenderPath base destructor.
__asm void _ZN26FullPowerEffectRenderPath0D1Ev()
{
    IMPORT func_0016386c
    IMPORT _ZN30FullPowerEffectRimShaderDriverD1Ev
    IMPORT _ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPathD1Ev
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT _ZN4gfl23gfx20GLFixedSizeContainerIPN4gfl215renderingengine10scenegraph8instance12DrawableNodeEED1Ev
    push {r4, r5, r6, r7, r8, lr}
    mov r4, #0
    mov r7, r4
    ldr r1, [pc, #84]
    str r1, [r0], #144
    mov r6, r0
L_00162da8
    add r5, r6, r4, lsl #6
    ldr r0, [r5, #4]!
    cmp r0, #0
    beq L_00162dc0
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r7, [r5]
L_00162dc0
    mov r1, r5
    mov r0, r6
    bl func_0016386c
    add r4, r4, #1
    cmp r4, #32
    blt L_00162da8
    sub r0, r6, #44
    bl _ZN30FullPowerEffectRimShaderDriverD1Ev
    sub r0, r0, #44
    nop
    bl _ZN4gfl23gfx20GLFixedSizeContainerIPN4gfl215renderingengine10scenegraph8instance12DrawableNodeEED1Ev
    pop {r4, r5, r6, r7, r8, lr}
    sub r0, r0, #56
    b _ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPathD1Ev
    DCD 0x0063d8f8
}
}
