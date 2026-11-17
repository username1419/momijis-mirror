// gfl2::renderingengine::scenegraph::resource::GfBinaryMcnfData::~GfBinaryMcnfData (deleting) @
// 0x00336334 (4-byte retail span, 0x00336334..0x00336338).
//
// Slot 1 of the container's primary vtable (group 0x0064798c, vptr 0x00647994),
// the deleting destructor. The container owns nothing but the blob pointer at
// +0x4, which the parser that built it still owns, so the slot is a tail branch
// into operator delete and the complete-object destructor at 0x00336338 is a
// bare `bx lr`.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource16GfBinaryMcnfDataD0Ev
//
// Lane: asm. It is a deleting destructor. C++ emits D0/D1/D2 as one group from a
// single ~GfBinaryMcnfData() body, while the image pins D0 and D1 separately
// (D1 at 0x00336338), and a defined destructor emits a _ZTV the raw data tail
// already owns.
//
// C++ equivalent:
//   GfBinaryMcnfData::~GfBinaryMcnfData() {}   // the D0 spelling adds operator delete(this)
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource16GfBinaryMcnfDataD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
