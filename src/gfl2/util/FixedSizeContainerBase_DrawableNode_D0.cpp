// gfl2::util::FixedSizeContainerBase<
// gfl2::renderingengine::scenegraph::instance::DrawableNode*>::~FixedSizeContainerBase
// @ 0x005a33bc (retail span 0x005a33bc..0x005a33c0, 4 bytes).
//
// Deleting destructor of the DrawableNode pointer container: the destructor is
// trivial, so the deleting form is operator delete on `this` alone.
//
// Image symbol: _ZN4gfl24util22FixedSizeContainerBaseIPNS_15renderingengine10scenegraph8instance12DrawableNodeEED0Ev
//
// Embedded asm: a template instantiation with a trivial destructor has no
// out-of-line body for armcc to emit here, so the slot is the fixed `b _ZdlPv` tail
// call and nothing else.
//
// C++: FixedSizeContainerBase<DrawableNode*>::~FixedSizeContainerBase() { }
extern "C"
{
__asm void _ZN4gfl24util22FixedSizeContainerBaseIPNS_15renderingengine10scenegraph8instance12DrawableNodeEED0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
