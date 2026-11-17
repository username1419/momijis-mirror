// gfl2::renderingengine::scenegraph::resource::GfBinaryMdlData::~GfBinaryMdlData (complete) @
// 0x00335148 (16-byte retail span, 0x00335148..0x00335158: `ldr r1,=vptr;
// str r1,[r0]; bx lr` plus the pool word).
//
// Slot 0 of the container's primary vtable (group 0x006478cc, vptr 0x006478d4),
// the complete-object destructor. It only rewrites the vptr: the model blob at
// +0x4 belongs to the parser that produced it, so there is no member to release
// and no base subobject to unwind. The deleting destructor at 0x00335138 does the
// same store and then tail-branches into operator delete.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMdlDataD1Ev
//
// Lane: asm. A destructor body cannot store the fixed vptr literal retail keeps
// in its pool; C++ always references `_ZTVGfBinaryMdlData + 8`, and the vtable
// lives in the raw data tail. The vptr is also the only thing this slot writes,
// so the C++ body is empty and emits D0/D1/D2 as a group instead of the single
// pinned D1.
//
// C++ equivalent:
//   GfBinaryMdlData::~GfBinaryMdlData() {}    // the vptr store is the only instruction
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMdlDataD1Ev()
{
    ldr r1, [pc, #4]
    str r1, [r0]
    bx lr
    DCD 0x006478d4
}
}
