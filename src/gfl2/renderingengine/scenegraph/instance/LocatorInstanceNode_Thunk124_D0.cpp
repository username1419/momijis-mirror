// gfl2::renderingengine::scenegraph::instance::LocatorInstanceNode deleting
// destructor, virtual-base thunk @ 0x004c91dc (40-byte retail span,
// 0x004c91dc..0x004c9204).
//
// Slot 1 (+0x4) of the this+0x7c virtual-base vtable. The body asks the
// virtual-base offset helper (NodeName's slot 0) for the offset, subtracts 0x7c
// from the result, runs TransformNode's complete-object destructor on that
// primary object and then releases it through the allocator at +4.
//
// Image symbol: _ZThn124_N4gfl215renderingengine10scenegraph8instance19LocatorInstanceNodeD0Ev
//
// Lane: asm. Virtual-base adjustor: the offset comes from a vcall helper at run
// time and is applied to `this`, which no C++ body spells; the body is also the
// D0 member of a destructor group.
//
// C++ equivalent:
//   void LocatorInstanceNode::DeletingDestructor()   // entered at the +0x7c vbase
//   {
//       pThis = (LocatorInstanceNode*)((u8*)this - 0x7c); // offset from the vcall helper
//       TransformNode::CompleteDestructor(pThis);
//       m_pAllocator4->vfunc_4(pThis);
//   }
extern "C"
{
__asm void _ZThn124_N4gfl215renderingengine10scenegraph8instance19LocatorInstanceNodeD0Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    IMPORT _ZN4gfl215renderingengine10scenegraph8instance13TransformNodeD1Ev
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
