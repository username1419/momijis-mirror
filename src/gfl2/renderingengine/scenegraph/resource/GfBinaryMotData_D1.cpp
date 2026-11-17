// gfl2::renderingengine::scenegraph::resource::GfBinaryMotData::~GfBinaryMotData
// @ 0x00335284 (retail span 0x00335284..0x00335288, 4 bytes).
//
// Slot 0 of vtable group 0x006478f8 (vptr 0x00647900, typeinfo 0x00625618): the
// complete-object destructor of the motion container. It is a bare return
// because the container owns nothing: the blob behind pData belongs to the
// chunk reader, not to this object.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMotDataD1Ev
//
// Lane: asm. It is a non-deleting destructor (D1); one C++
// `~GfBinaryMotData() {}` body makes armcc emit the D0/D1/D2 trio from it while
// only this 4-byte D1 slot has a scatter region. The deleting form is pinned
// separately at 0x00335280.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMotDataD1Ev()
{
    bx lr
}
}
