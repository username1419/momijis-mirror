// gfl2::renderingengine::renderer::RenderingPipeLine deleting destructor @ 0x0033f8cc (retail
// span 0x0033f8cc..0x0033f8d0, 4 bytes).
// Primary vtable slot 1. The complete-object destructor is trivial, so the deleting form is only
// the free through _ZdlPv.
//
// Image symbol: _ZN4gfl215renderingengine8renderer17RenderingPipeLineD0Ev
//
// Embedded asm: the deleting form is a fixed `b _ZdlPv` tail branch with no destructor body in
// front of it, which armcc will not lay out from a C++ destructor.
//
// C++: RenderingPipeLine::~RenderingPipeLine() { }
extern "C"
{
__asm void _ZN4gfl215renderingengine8renderer17RenderingPipeLineD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
