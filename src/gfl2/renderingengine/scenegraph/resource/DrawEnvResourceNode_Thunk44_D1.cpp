// gfl2::renderingengine::scenegraph::resource::DrawEnvResourceNode::~DrawEnvResourceNode
// (+0x2c adjustor thunk) @ 0x004ce378 (20-byte retail span, 0x004ce378..0x004ce38c).
// Vtable slot 0x0 of the sub-table at +0x2c. This already is that NodeName
// sub-object, so the thunk needs no rewind: it calls the slot-0x0 hook and then
// rewinds the result by 0x2c before tail-branching into ResourceNode's
// complete-object destructor.
//
// Image symbol: _ZThn44_N4gfl215renderingengine10scenegraph8resource19DrawEnvResourceNodeD1Ev
//
// C++ equivalent: the non-virtual thunk armcc places for the +0x2c base's slot 0.
//
// Lane: asm. The pinned _ZThn44_ spelling is only produced by a compiler-placed
// thunk, and no header declares DrawEnvResourceNode to place it from; the body's
// `sub r0, r0, #0x2c` after the hook call and its branch into the base destructor
// are a target shape no C++ definition of this class produces.
extern "C"
{
__asm void _ZThn44_N4gfl215renderingengine10scenegraph8resource19DrawEnvResourceNodeD1Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
    push {r4, lr}
    bl _ZN4gfl215renderingengine10scenegraph8NodeName7vfunc_0EPKc
    pop {r4, lr}
    sub r0, r0, #0x2c
    b _ZN4gfl215renderingengine10scenegraph8resource12ResourceNodeD1Ev
}
}
