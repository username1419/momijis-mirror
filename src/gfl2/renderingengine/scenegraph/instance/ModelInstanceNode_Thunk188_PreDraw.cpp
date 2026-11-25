// gfl2::renderingengine::scenegraph::instance::ModelInstanceNode::PreDraw, +0xbc
// sub-vtable @ 0x004cb7ac (4-byte retail span, 0x004cb7ac..0x004cb7b0).
//
// The pre-draw hook's entry in the virtual-base table at +0xbc. The hook does
// nothing, so the slot is a bare return; it needs no `this` adjustment for that
// reason and the whole body is the interworking return.
//
// Image symbol: _ZThn188_N4gfl215renderingengine10scenegraph8instance17ModelInstanceNode7PreDrawERNS0_8renderer11RenderStateE
//
// Lane: asm. `_ZThn188_` is a name only the compiler emits, as the +0xbc entry of
// a secondary vtable; the primary copy is its own TU
// (src/gfl2/renderingengine/scenegraph/instance/ModelInstanceNode_PreDraw.cpp at
// 0x00332fec, plain C++). A definition here would emit that symbol instead, and
// the 4-byte span leaves room for nothing else.
//
// C++ equivalent:
//   ModelInstanceNode::PreDraw() {}   // the secondary copy adjusts and returns
extern "C"
{
__asm void _ZThn188_N4gfl215renderingengine10scenegraph8instance17ModelInstanceNode7PreDrawERNS0_8renderer11RenderStateE()
{
    bx lr
}
}
