// gfl2::renderingengine::scenegraph::resource::GfBinaryEnvData::~GfBinaryEnvData @
// 0x00334f64 (retail span 0x00334f64..0x00334f74, 16 bytes, plus the 4-byte
// literal pool at 0x00334f70).
//
// Deleting destructor, slot 1 of the primary vtable. GfBinaryEnvData only wraps
// the parsed environment data, so the body stores the class vptr 0x006478a8 back
// into the object and tail-calls operator delete: no base destructor runs and no
// member is released, which means the object's buffer is not freed here.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryEnvDataD0Ev
//
// Lane: asm. Destructor: the fixed vptr literal 0x006478a8 is stored before the
// free, and the free is a bare tail branch to the image's _ZdlPv rather than a
// C++ `delete`, which would emit its own null test and call sequence.
//
// C++ equivalent:
//   GfBinaryEnvData::~GfBinaryEnvData()   // deleting form
//   {
//       // no members to release
//       operator delete(this);
//   }
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryEnvDataD0Ev()
{
    IMPORT _ZdlPv
    ldr r1, [pc, #4]
    str r1, [r0]
    b _ZdlPv
    DCD 0x006478a8
}
}
