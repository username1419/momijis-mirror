// gfl2::renderingengine::renderer::DrawTag::~DrawTag @ 0x003421a4 (4-byte
// retail span, 0x003421a4..0x003421a8).
//
// Complete-object destructor of the draw-tag interface. DrawTag owns nothing
// and its only other slots are pure, so the destructor body is a bare return.
//
// Image symbol: _ZN4gfl215renderingengine8renderer7DrawTagD1Ev
//
// Lane: asm. DrawTag has no header under include/, and a C++ destructor
// definition emits the whole D0/D1/D2 group in one section, so a single 4-byte
// D1 cannot be produced from source.
//
// C++ equivalent:
//   DrawTag::~DrawTag()
//   {
//   }
extern "C"
{
__asm void _ZN4gfl215renderingengine8renderer7DrawTagD1Ev()
{
    bx lr
}
}
