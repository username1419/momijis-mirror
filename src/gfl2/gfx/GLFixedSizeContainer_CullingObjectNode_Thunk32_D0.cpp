// gfl2::gfx::GLFixedSizeContainer<gfl2::renderingengine::scenegraph::instance::CullingObjectNode*>::~GLFixedSizeContainer
// @ 0x004cdc2c (retail span 0x004cdc2c..0x004cdcb4, 136 bytes, plus the 4-byte
// literal pool at 0x004cdcb0 holding 0x00648d08), secondary-base adjustor thunk
// (+0x20) of the deleting destructor.
//
// Recovers the primary object with `sub r4, r0, #32`, republishes both vptrs,
// releases the element pointers at +0x4, +0x8 and +0xc through the +0x10 slot of
// the object at +0x28, and finally deletes the primary object through its own
// deleting destructor. It runs when the object is destroyed through its +0x20
// subobject.
//
// Image symbol: _ZThn32_N4gfl23gfx20GLFixedSizeContainerIPN4gfl215renderingengine10scenegraph8instance17CullingObjectNodeEED0Ev
//
// Lane: asm. Adjustor thunk: `this` is the secondary subobject and every store
// uses offsets relative to the primary pointer recovered by the `sub`, so naming
// members would emit the wrong addresses. The vptr stores are the fixed literals
// 0x00648d08 and 0x00648d18, and the element releases go through the +0x10 slot
// of the pointer at +0x28.
//
// C++ equivalent:
//   // this is the +0x20 subobject; the primary object is (u8*)this - 0x20
//   void GLFixedSizeContainer<CullingObjectNode*>::__deleting_thunk_20()
//   {
//       pPrimary->dwUnk00 = 0x00648d08;
//       pPrimary->dwUnk20 = 0x00648d18;
//       if (pPrimary->pUnk04 != NULL)
//           pPrimary->pAllocator->vfunc_4(pPrimary->pUnk04);
//       if (pPrimary->pUnk08 != NULL)
//           pPrimary->pAllocator->vfunc_4(pPrimary->pUnk08);
//       if (pPrimary->pUnk0c != NULL)
//           pPrimary->pAllocator->vfunc_4(pPrimary->pUnk0c);
//       pPrimary->vfunc_1();
//   }
extern "C"
{
__asm void _ZThn32_N4gfl23gfx20GLFixedSizeContainerIPN4gfl215renderingengine10scenegraph8instance17CullingObjectNodeEED0Ev()
{
    push {r4, lr}
    ldr r1, [r0, #-28]
    sub r4, r0, #32
    ldr r0, [pc, #112]
    cmp r1, #0
    add r2, r0, #16
    str r0, [r4]
    str r2, [r4, #32]
    beq L_004cdc60
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_004cdc60
    ldr r1, [r4, #8]
    cmp r1, #0
    beq L_004cdc7c
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_004cdc7c
    ldr r1, [r4, #12]
    cmp r1, #0
    beq L_004cdc98
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_004cdc98
    ldr r0, [r4, #4]
    mov r1, r4
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, lr}
    bx r2
    DCD 0x00648d08
}
}
