// gfl2::util::FixedSizeContainerBase<gfl2::gfx::DrawUtil::Impl::DrawCommand>::~FixedSizeContainerBase
// @ 0x005a33ac (4-byte retail span, 0x005a33ac..0x005a33b0).
//
// Deleting destructor slot 0x04 of the draw-command container. The instantiated
// destructor is trivial (the element array is a call-site buffer, not owned
// storage), so the whole body is the operator delete tail branch.
//
// Image symbol: _ZN4gfl24util22FixedSizeContainerBaseINS_3gfx8DrawUtil4Impl11DrawCommandEED0Ev
//
// Lane: asm. A C++ destructor definition emits the complete-object variant next
// to this one in the same compiled section and, since the instantiation's
// destructor is its first declared virtual, _ZTV<...> as well; neither has a
// scatter region. Retail's D0 is a bare `b _ZdlPv`.
//
// C++ equivalent:
//   FixedSizeContainerBase<...>::~FixedSizeContainerBase() {}  // deleting variant
extern "C"
{
__asm void _ZN4gfl24util22FixedSizeContainerBaseINS_3gfx8DrawUtil4Impl11DrawCommandEED0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
