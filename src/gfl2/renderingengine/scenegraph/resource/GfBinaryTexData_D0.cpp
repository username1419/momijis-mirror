// gfl2::renderingengine::scenegraph::resource::GfBinaryTexData::~GfBinaryTexData
// @ 0x00335610 (16-byte retail span, 0x00335610..0x00335620).
// Deleting destructor of the texture data holder: it republishes the vptr and
// tail-calls operator delete. The pixel buffer it describes is owned elsewhere, so
// nothing is released here.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryTexDataD0Ev
//
// C++ equivalent: ~GfBinaryTexData() {} then operator delete(this).
//
// Lane: asm. The vptr is the literal 0x00647958 from the raw data tail, where a
// C++ destructor emits a _ZTV reference, and no header declares GfBinaryTexData,
// so an out-of-line definition is the class's key function and emits the _ZTV for
// it, which has no scatter region; its D1 body follows at 0x00335620.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryTexDataD0Ev()
{
    IMPORT _ZdlPv
    ldr r1, [pc, #4]
    str r1, [r0]
    b _ZdlPv
    DCD 0x00647958
}
}
