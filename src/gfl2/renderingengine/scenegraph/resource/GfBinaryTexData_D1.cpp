// gfl2::renderingengine::scenegraph::resource::GfBinaryTexData::~GfBinaryTexData
// @ 0x00335620 (retail span 0x00335620..0x00335630, 16 bytes; the trailing word
// is the vptr literal 0x00647958).
//
// Complete-object destructor, table slot 0. The class owns nothing, so the body
// only republishes the vptr; the memory is released by whoever allocated the
// block.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryTexDataD1Ev
//
// Embedded asm: the vptr store is a fixed literal, which no C++ spelling
// produces without an unplaceable _ZTV reference.
//
// C++: GfBinaryTexData::~GfBinaryTexData() { }
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryTexDataD1Ev()
{
    ldr r1, [pc, #4]
    str r1, [r0]
    bx lr
    DCD 0x00647958
}
}
