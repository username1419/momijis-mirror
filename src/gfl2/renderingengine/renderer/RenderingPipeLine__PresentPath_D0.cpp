// gfl2::renderingengine::renderer::RenderingPipeLine::PresentPath::~PresentPath
// (deleting) @ 0x0033e784 (4-byte retail span, 0x0033e784..0x0033e788).
// Deleting destructor of the present path: the class owns nothing, so the whole
// body is operator delete on the object pointer.
//
// Image symbol: _ZN4gfl215renderingengine8renderer17RenderingPipeLine11PresentPathD0Ev
//
// Lane: asm. A C++ destructor definition emits the D0/D1/D2 group together with
// the vptr store, while this span is the bare 4-byte branch to _ZdlPv.
//
// C++ equivalent:
//   PresentPath::~PresentPath() { operator delete(this); }
extern "C"
{
__asm void _ZN4gfl215renderingengine8renderer17RenderingPipeLine11PresentPathD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
