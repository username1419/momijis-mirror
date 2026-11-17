// gfl2::util::FixedSizeContainerBase<gfl2::gfx::DrawUtil::Impl::DrawCommand>::
// ~FixedSizeContainerBase @ 0x005a33b0 (retail span 0x005a33b0..0x005a33b4,
// 4 bytes).
// Complete-object destructor of the draw-command container. The elements are
// plain data and the storage is external, so the destructor is a bare return.
//
// Image symbol: _ZN4gfl24util22FixedSizeContainerBaseINS_3gfx8DrawUtil4Impl11DrawCommandEED1Ev
//
// Lane: asm, destructor. The whole body is `bx lr`; a C++ definition of an empty
// destructor emits both the D0 and the D1 symbol from one body, and this class is
// a template whose D0 has no retail address.
//
// C++ equivalent: ~FixedSizeContainerBase() {}

extern "C"
{
__asm void _ZN4gfl24util22FixedSizeContainerBaseINS_3gfx8DrawUtil4Impl11DrawCommandEED1Ev()
{
    bx lr
}
}
