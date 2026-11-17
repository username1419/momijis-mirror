// gfl2::renderingengine::scenegraph::resource::GfBinaryMdlData deleting
// destructor @ 0x00335138 (16-byte retail span, 0x00335138..0x00335148).
//
// Slot 1 of the primary vtable. The model container only wraps the parsed blob,
// so the body stores the class vptr back into the object and tail-calls
// operator delete; no base destructor runs and nothing is released.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMdlDataD0Ev
//
// Lane: asm. The vptr store is the fixed literal 0x006478d4, and C++ can only
// write `_ZTV<GfBinaryMdlData>+8`, which retail keeps in the raw data tail. A
// destructor definition would also emit the D1 symbol from the same body.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMdlDataD0Ev()
{
    IMPORT _ZdlPv
    ldr r1, [pc, #4]
    str r1, [r0]
    b _ZdlPv
    DCD 0x006478d4
}
}
