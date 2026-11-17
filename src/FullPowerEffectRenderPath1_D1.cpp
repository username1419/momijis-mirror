// FullPowerEffectRenderPath1::~FullPowerEffectRenderPath1 @ 0x00163764
// (264-byte retail span, 0x00163764..0x0016386c; vtable slot 0).
// Frees all 0x20 effect entries at +0x100: each entry's item pointers at +0, +8,
// +0x10, +0x1c and +0x20 and its item array go back through
// gfl2::heap::GflHeapFreeMemoryBlock, its sub-array through 0x00163cb4. The aura
// shader driver at +0x64, the GLFixedSizeContainer at +0x38 and the
// SceneRenderPath base at +0 are destroyed in that order.
//
// Image symbol: _ZN26FullPowerEffectRenderPath1D1Ev
//
// C++ equivalent: `~FullPowerEffectRenderPath1()` with a loop over m_entries
// freeing the five owned pointers, then the three member/base destructors.
//
// Lane: asm. Retail stores the vptr literal 0x0063d928 (the 0x0063d920 table
// plus 8) where C++ emits a _ZTV26FullPowerEffectRenderPath1E reference, holds
// the entry block in r8 through the write-back `str r1,[r0],#256`, and reaches
// each further subobject destructor by re-basing the previous one's r0 return
// with `sub r0,r0,#44` / `sub r0,r0,#56`; no source form makes that chain.
#include <FullPowerEffectRenderPath1.h>

extern "C"
{
__asm void _ZN26FullPowerEffectRenderPath1D1Ev()
{
    IMPORT func_00163cb4
    IMPORT _ZN31FullPowerEffectAuraShaderDriverD1Ev
    IMPORT _ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPathD1Ev
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT _ZN4gfl23gfx20GLFixedSizeContainerIPN4gfl215renderingengine10scenegraph8instance12DrawableNodeEED1Ev
    push {r4, r5, r6, r7, r8, r9, r10, lr}
    mov r7, #0
    mov r9, r7
    ldr r1, [pc, #240]
    str r1, [r0], #256
    mov r8, r0
L_0016377c
    rsb r0, r7, r7, lsl #4
    mov r5, #0
    add r0, r8, r0, lsl #2
    add r6, r0, #4
    ldr r0, [r0, #8]
    cmp r0, #0
    bls L_0016381c
L_00163798
    ldr r0, [r6]
    add r1, r5, r5, lsl #1
    add r1, r1, r5, lsl #3
    add r4, r0, r1, lsl #2
    ldr r0, [r4]
    cmp r0, #0
    beq L_001637bc
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r9, [r4]
L_001637bc
    ldr r0, [r4, #8]
    cmp r0, #0
    beq L_001637d0
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r9, [r4, #8]
L_001637d0
    ldr r0, [r4, #16]
    cmp r0, #0
    beq L_001637e4
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r9, [r4, #16]
L_001637e4
    ldr r0, [r4, #28]
    cmp r0, #0
    beq L_001637f8
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r9, [r4, #28]
L_001637f8
    ldr r0, [r4, #32]
    cmp r0, #0
    beq L_0016380c
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r9, [r4, #32]
L_0016380c
    ldr r0, [r6, #4]
    add r5, r5, #1
    cmp r0, r5
    bhi L_00163798
L_0016381c
    ldr r0, [r6]
    cmp r0, #0
    beq L_00163830
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r9, [r6]
L_00163830
    mov r1, r6
    mov r0, r8
    bl func_00163cb4
    add r7, r7, #1
    cmp r7, #32
    blt L_0016377c
    sub r0, r8, #156
    bl _ZN31FullPowerEffectAuraShaderDriverD1Ev
    sub r0, r0, #44
    nop
    bl _ZN4gfl23gfx20GLFixedSizeContainerIPN4gfl215renderingengine10scenegraph8instance12DrawableNodeEED1Ev
    pop {r4, r5, r6, r7, r8, r9, r10, lr}
    sub r0, r0, #56
    b _ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPathD1Ev
    DCD 0x0063d928
}
}
