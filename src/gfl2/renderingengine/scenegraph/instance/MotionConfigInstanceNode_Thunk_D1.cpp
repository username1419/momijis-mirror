// gfl2::renderingengine::scenegraph::instance::MotionConfigInstanceNode::~MotionConfigInstanceNode
// (+8 adjustor thunk) @ 0x00334514 (8-byte retail span, 0x00334514..0x0033451c).
// Vtable slot 0x0 of the sub-table at +0x8. It rewinds this to the primary object
// and falls through into the complete-object destructor the compiler placed
// directly behind it at 0x0033451c.
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph8instance24MotionConfigInstanceNodeD1Ev
//
// C++ equivalent: the non-virtual thunk armcc places for the +0x8 base's slot 0.
//
// Lane: asm. The span is `sub r0, r0, #8` followed by the ARM `mov r0, r0`
// interworking pad word 0xe1a00000, which is the tail of a fall-through into the
// neighbouring D1 body, not a return: armcc emits an adjustor thunk as a this
// adjustment plus a branch, never as a pad plus a fall-through. The pinned
// _ZThn8_ spelling is also only produced by a compiler-placed thunk, and no header
// declares MotionConfigInstanceNode to place it from.
extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph8instance24MotionConfigInstanceNodeD1Ev()
{
    sub r0, r0, #8
    mov r0, r0
}
}
