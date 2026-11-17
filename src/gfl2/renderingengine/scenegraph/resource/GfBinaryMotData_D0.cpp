// gfl2::renderingengine::scenegraph::resource::GfBinaryMotData::~GfBinaryMotData (deleting variant)
// @ 0x00335280 (retail span 0x00335280..0x00335284, 4 bytes).
//
// Deleting destructor at vtable slot 1 for the motion-binary resource wrapper.
// The complete-object destructor has already released the document and dropped the
// vptr, so the only step left is the allocator release, which retail reaches with a
// tail branch rather than a call.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMotDataD0Ev
//
// Lane: asm. The whole body is `IMPORT _ZdlPv` plus `b _ZdlPv`, the two-word D0 form
// armcc pairs with a separate complete-object destructor; no C++ destructor definition
// emits that tail branch, and no header in the tree declares GfBinaryMotData to attach
// one to.
//
// C++ equivalent:
//   GfBinaryMotData::~GfBinaryMotData()   // deleting variant: operator delete(this)
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMotDataD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
