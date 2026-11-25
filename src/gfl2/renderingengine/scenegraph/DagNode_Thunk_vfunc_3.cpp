// gfl2::renderingengine::scenegraph::DagNode::vfunc_3 @ 0x004d109c (retail span
// 0x004d109c..0x004d10a8, 12 bytes, the last word the literal).
//
// The copy of the type-descriptor slot that DagNode's NodeTrait secondary vtable
// (0x006474bc) holds: it returns the class tag at 0x006a37e8 and never reads
// `this`, so retail keeps a full copy instead of an adjusting thunk.
//
// Image symbol: _ZThn8_N4gfl215renderingengine10scenegraph7DagNode14GetInheritanceEv
//
// Lane: asm. The `_ZThn8_` spelling is the compiler's non-virtual-thunk name for
// the +8 base view, and only a secondary vtable entry makes armcc emit one. This
// TU defines that entry at its own address, separately from the primary copy in
// DagNode_vfunc_3.cpp, so a C++ definition would produce the wrong symbol
// (notes/vtable_porting.md keeps adjustor thunks asm).
#include <gfl2/renderingengine/scenegraph/DagNode.h>

extern "C"
{
__asm void _ZThn8_N4gfl215renderingengine10scenegraph7DagNode14GetInheritanceEv()
{
    ldr r0, [pc]
    bx lr
    DCD 0x006a37e8
}
}
