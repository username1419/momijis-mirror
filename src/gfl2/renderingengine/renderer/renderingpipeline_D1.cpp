// gfl2::renderingengine::renderer::RenderingPipeLine::~RenderingPipeLine
// (complete-object form) @ 0x0033f8d0 (retail span 0x0033f8d0..0x0033f8d4, 4 bytes).
//
// Empty destructor: the class only declares the interface and owns no storage, so
// retail keeps a bare `bx lr` and stores no vptr.
//
// Image symbol: _ZN4gfl215renderingengine8renderer17RenderingPipeLineD1Ev
//
// Lane: asm. Destructor lane: the body is a single `bx lr`, and the class stem
// RenderingPipeLine is also named by batch_21 and batch_31, so its header is edited
// elsewhere and this TU keeps the destructor as asm.
//
// C++ equivalent:
//   RenderingPipeLine::~RenderingPipeLine() {}
extern "C"
{
__asm void _ZN4gfl215renderingengine8renderer17RenderingPipeLineD1Ev()
{
    bx lr
}
}
