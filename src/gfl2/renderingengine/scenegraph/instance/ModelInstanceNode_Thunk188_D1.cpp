// gfl2::renderingengine::scenegraph::instance::ModelInstanceNode::~ModelInstanceNode
// (this+0xbc adjustor) @ 0x00333950 (retail span 0x00333950..0x00333958, 8 bytes).
//
// Non-virtual thunk to the complete-object destructor for the virtual-base vtable
// at +0xbc: it rewinds `this` and falls into the destructor at 0x00333958.
//
// Image symbol: _ZThn188_N4gfl215renderingengine10scenegraph8instance17ModelInstanceNodeD1Ev
//
// Lane: asm. Pointer-adjustor thunk, and its second word is the `mov r0, r0`
// interworking pad the compiler left where the complete-object destructor starts;
// a C++ definition emits a branch, or nothing, at that point.
//
// C++ equivalent: ModelInstanceNode::~ModelInstanceNode() on the sub-object at
// +0xbc.
extern "C"
{
__asm void _ZThn188_N4gfl215renderingengine10scenegraph8instance17ModelInstanceNodeD1Ev()
{
    sub r0, r0, #0xbc
    mov r0, r0
}
}
