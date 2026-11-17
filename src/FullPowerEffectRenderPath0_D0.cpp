// FullPowerEffectRenderPath0::~FullPowerEffectRenderPath0 @ 0x00162d18 (retail
// span 0x00162d18..0x00162d90, 120 bytes, plus the 4-byte literal pool at
// 0x00162d8c).
//
// Deleting destructor (vtable slot 0x04): stores the vptr, frees the data
// pointer of all 32 effect entries at +0x90 through
// gfl2::heap::GflHeapFreeMemoryBlock and destroys each entry, then runs the three
// base destructors in reverse declaration order (FullPowerEffectRimShaderDriver
// at +0x64, the DrawableNode GLFixedSizeContainer at +0x38, SceneRenderPath at
// +0x00) and ends in the tail call that frees the object.
//
// Image symbol: _ZN26FullPowerEffectRenderPath0D0Ev
//
// Lane: asm. The class's first declared virtual is the destructor, so a C++
// definition would emit this deleting variant, the complete variant and
// `_ZTV26FullPowerEffectRenderPath0E` from this TU; the body also stores the
// fixed vptr literal 0x0063d8f8, and the entry walk pre-indexes with writeback
// (`ldr r0, [r5, #4]!`) so the freed slot is cleared through the same register.
//
// C++ equivalent:
//   ~FullPowerEffectRenderPath0()
//   {
//       for (u32 i = 0; i < 32; i++)
//       {
//           if (m_entries[i].m_pData != NULL)              // +0x94
//               gfl2::heap::GflHeapFreeMemoryBlock(m_entries[i].m_pData);
//           func_0016386c(&m_entries[i]);
//       }
//       ~FullPowerEffectRimShaderDriver();                  // +0x64
//       ~GLFixedSizeContainer<DrawableNode*>();              // +0x38
//       ~SceneRenderPath();                                 // +0x00
//       operator delete(this);
//   }

#include <FullPowerEffectRenderPath0.h>

extern "C"
{
__asm void _ZN26FullPowerEffectRenderPath0D0Ev()
{
    IMPORT func_0016386c
    IMPORT _ZN30FullPowerEffectRimShaderDriverD1Ev
    IMPORT func_00301810
    IMPORT _ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPathD1Ev
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT _ZN4gfl23gfx20GLFixedSizeContainerIPN4gfl215renderingengine10scenegraph8instance12DrawableNodeEED1Ev
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    mov r4, #0
    ldr r0, [pc, #96]
    mov r7, r4
    str r0, [r6], #144
L_00162d30
    add r5, r6, r4, lsl #6
    ldr r0, [r5, #4]!
    cmp r0, #0
    beq L_00162d48
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r7, [r5]
L_00162d48
    mov r1, r5
    mov r0, r6
    bl func_0016386c
    add r4, r4, #1
    cmp r4, #32
    blt L_00162d30
    sub r0, r6, #44
    bl _ZN30FullPowerEffectRimShaderDriverD1Ev
    sub r0, r0, #44
    nop
    bl _ZN4gfl23gfx20GLFixedSizeContainerIPN4gfl215renderingengine10scenegraph8instance12DrawableNodeEED1Ev
    sub r0, r0, #56
    nop
    bl _ZN4gfl215renderingengine8renderer17RenderingPipeLine15SceneRenderPathD1Ev
    pop {r4, r5, r6, r7, r8, lr}
    nop
    b func_00301810
    DCD 0x0063d8f8
}
}
