// gfl2::util::FixedSizeContainerBase<gfl2::renderingengine::scenegraph::instance::DrawableNode*>::
// ~FixedSizeContainerBase @ 0x005a33c0 (retail span 0x005a33c0..0x005a33c4, 4 bytes).
//
// Complete-object destructor of the fixed-size container instantiated for
// DrawableNode pointers. The container owns no storage the destructor has to
// release, so the body only returns.
//
// Image symbol: _ZN4gfl24util22FixedSizeContainerBaseIPNS_15renderingengine10scenegraph8instance12DrawableNodeEED1Ev
//
// Lane: asm. gfl2::util::FixedSizeContainerBase is not declared anywhere in this
// tree, so there is no class to define the destructor on: the instantiation is
// reachable only through its image symbol, and a C++ body would first have to
// invent the template and its storage member.
//
// C++ equivalent:
//   template <typename T>
//   FixedSizeContainerBase<T>::~FixedSizeContainerBase()
//   {
//   }
extern "C"
{
__asm void _ZN4gfl24util22FixedSizeContainerBaseIPNS_15renderingengine10scenegraph8instance12DrawableNodeEED1Ev()
{
    bx lr
}
}
