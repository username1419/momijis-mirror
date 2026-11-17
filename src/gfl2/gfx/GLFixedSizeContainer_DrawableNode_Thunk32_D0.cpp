// gfl2::gfx::GLFixedSizeContainer<renderingengine::scenegraph::instance::DrawableNode*>::~GLFixedSizeContainer
// (deleting, +0x20 subobject) @ 0x004cdb90 (36-byte retail span,
// 0x004cdb90..0x004cdbb4). The `_ZThn32_` adjustor form: steps `this` back to
// the primary object, runs the complete-object destructor, then hands the
// primary object back to the core through slot +0x10.
//
// Image symbol: _ZThn32_N4gfl23gfx20GLFixedSizeContainerIPN4gfl215renderingengine10scenegraph8instance12DrawableNodeEED0Ev
//
// Lane: asm. Pointer-adjustor thunk (`sub r0,r0,#32`) plus the D0 half of a
// destructor pair retail pins separately; C++ emits the thunk only for a real
// secondary base, and the template has no header declaring one.
//
// C++ equivalent:
//   GLFixedSizeContainer<DrawableNode*>::~GLFixedSizeContainer() // deleting, +0x20 subobject
//   {
//       ~GLFixedSizeContainer();          // the complete-object destructor
//       pCore->Free(this - 1);            // core at primary+0x28, slot +0x10
//   }
extern "C"
{
__asm void _ZThn32_N4gfl23gfx20GLFixedSizeContainerIPN4gfl215renderingengine10scenegraph8instance12DrawableNodeEED0Ev()
{
    IMPORT _ZN4gfl23gfx20GLFixedSizeContainerIPN4gfl215renderingengine10scenegraph8instance12DrawableNodeEED1Ev
    sub r0, r0, #32
    push {r4, lr}
    bl _ZN4gfl23gfx20GLFixedSizeContainerIPN4gfl215renderingengine10scenegraph8instance12DrawableNodeEED1Ev
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, lr}
    bx r2
}
}
