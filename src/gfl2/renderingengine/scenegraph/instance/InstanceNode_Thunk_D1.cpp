// gfl2::renderingengine::scenegraph::instance::InstanceNode destructor, this+8
// thunk @ 0x004cfdf4 (8-byte retail span, 0x004cfdf4..0x004cfdfc).
//
// Slot 0 (+0x0) of the secondary vtable at this+8: subtracts the sub-object
// offset and branches to DagNode's complete-object destructor.
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph8instance12InstanceNodeD1Ev
//
// Lane: asm. A non-virtual pointer-adjustor thunk: the offset subtraction on
// `this` and the tail branch are emitted by the compiler for the vtable slot,
// not by any C++ body, and the class has no header under include/ either.
//
// C++ equivalent:
//   void InstanceNode::CompleteDestructor()   // entered with this = primary + 8
//   {
//       DagNode::CompleteDestructor((InstanceNode*)((u8*)this - 8));
//   }
extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8instance12InstanceNodeD1Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph7DagNodeD1Ev
    sub r0, r0, #8
    b _ZN4gfl215renderingengine10scenegraph7DagNodeD1Ev
}
}
