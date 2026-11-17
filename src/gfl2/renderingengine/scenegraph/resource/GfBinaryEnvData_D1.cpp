// gfl2::renderingengine::scenegraph::resource::GfBinaryEnvData::~GfBinaryEnvData
// @ 0x00334f74 (retail span 0x00334f74..0x00334f84, 16 bytes).
//
// Slot 0 of vtable group 0x006478a0 (vptr 0x006478a8, typeinfo 0x00625600): the
// complete-object destructor of the "gfbenv" container. Its only job is to put
// the vptr back, so the two words that follow are the vptr literal and the
// armcc return; the container owns no storage of its own.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryEnvDataD1Ev
//
// Lane: asm. It is a non-deleting destructor (D1); one C++
// `~GfBinaryEnvData()` body makes armcc emit the D0/D1/D2 trio and only this
// 16-byte D1 slot has a scatter region. The body also stores the vptr as a
// literal, which C++ only reaches as a `_ZTV<GfBinaryEnvData> + 8` reference
// that would have to be exported from the raw data tail.
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryEnvDataD1Ev()
{
    ldr r1, [pc, #4]
    str r1, [r0]
    bx lr
    DCD 0x006478a8
}
}
