// gfl2::renderingengine::scenegraph::instance::ModelInstanceNode deleting
// destructor, this+8 thunk @ 0x004cff7c (36-byte retail span,
// 0x004cff7c..0x004cffa0).
//
// Slot 1 (+0x4) of the this+8 secondary vtable: subtracts the sub-object offset,
// runs ModelInstanceNode's complete-object destructor on the primary object and
// then releases it through the allocator at +4.
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph8instance17ModelInstanceNodeD0Ev
//
// Lane: asm. Pointer-adjustor body (this-8) and the D0 member of the destructor
// group; a C++ destructor definition cannot produce either the offset
// subtraction or a D0 without D1/D2.
//
// C++ equivalent:
//   void ModelInstanceNode::DeletingDestructor()   // entered with this = primary + 8
//   {
//       pThis = (ModelInstanceNode*)((u8*)this - 8);
//       ModelInstanceNode::CompleteDestructor(pThis);
//       pThis->m_pAllocator4->vfunc_4(pThis);
//   }
extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8instance17ModelInstanceNodeD0Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8instance17ModelInstanceNodeD1Ev
    sub r0, r0, #8
    push {r4, lr}
    bl _ZN4gfl215renderingengine10scenegraph8instance17ModelInstanceNodeD1Ev
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #0x10]
    pop {r4, lr}
    bx r2
}
}
