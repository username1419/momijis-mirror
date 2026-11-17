// gfl2::renderingengine::scenegraph::instance::LocatorInstanceNode deleting
// destructor, this+8 thunk @ 0x004cffa8 (44-byte retail span,
// 0x004cffa8..0x004cffd4).
//
// Slot 1 (+0x4) of the this+8 secondary vtable. The body adds 0x74 to reach the
// virtual-base sub-object, asks the virtual-base offset helper (NodeName's slot
// 0) for the offset, subtracts 0x7c to reach the primary object, runs
// TransformNode's complete-object destructor and then releases it through the
// allocator at +4.
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph8instance19LocatorInstanceNodeD0Ev
//
// Lane: asm. Pointer-adjustor body that hops through both the +8 secondary table
// and the virtual base (the +0x74 / -0x7c pair around a vcall offset helper);
// no C++ body spells those offsets, and the body is the D0 member of a
// destructor group.
//
// C++ equivalent:
//   void LocatorInstanceNode::DeletingDestructorThunk8()   // entered with this = primary + 8
//   {
//       pVbase = (u8*)this + 0x74;
//       pThis = (LocatorInstanceNode*)(pVbase - 0x7c);
//       TransformNode::CompleteDestructor(pThis);
//       m_pAllocator4->vfunc_4(pThis);
//   }
extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8instance19LocatorInstanceNodeD0Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    IMPORT _ZN4gfl215renderingengine10scenegraph8instance13TransformNodeD1Ev
    add r0, r0, #0x74
    push {r4, lr}
    bl _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    sub r0, r0, #0x7c
    bl _ZN4gfl215renderingengine10scenegraph8instance13TransformNodeD1Ev
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #0x10]
    pop {r4, lr}
    bx r2
}
}
