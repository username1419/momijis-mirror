// gfl2::renderingengine::scenegraph::resource::GfBinaryCollisionMdlData
// ::~GfBinaryCollisionMdlData @ 0x00339124 (16-byte retail span, 0x00339124..0x00339134).
// Deleting destructor of the collision mesh data holder: it republishes the vptr
// and tail-calls operator delete, with nothing of its own to release.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource24GfBinaryCollisionMdlDataD0Ev
//
// C++ equivalent: ~GfBinaryCollisionMdlData() {} then operator delete(this).
//
// Lane: asm. The vptr is the literal 0x00647d08 from the raw data tail, where a
// C++ destructor emits a _ZTV reference, and no header declares
// GfBinaryCollisionMdlData, so an out-of-line definition is the class's key
// function and emits the _ZTV for it, which has no scatter region; the D1 body it
// pairs with follows at 0x00339134.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource24GfBinaryCollisionMdlDataD0Ev()
{
    IMPORT _ZdlPv
    ldr r1, [pc, #4]
    str r1, [r0]
    b _ZdlPv
    DCD 0x00647d08
}
}
