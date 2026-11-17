// System::ClearDepthRenderPath::~ClearDepthRenderPath @ 0x003f8384 (retail span
// 0x003f8384..0x003f8388, 4 bytes).
// Complete-object destructor with nothing to do: the render path owns no members
// and does not even restore a vptr, so the body is the return alone. Only the
// pipeline's teardown reaches it, and nothing is deleted through this slot.
//
// Image symbol: _ZN6System20ClearDepthRenderPathD1Ev
//
// C++ equivalent: ClearDepthRenderPath::~ClearDepthRenderPath() {}
//
// Lane: asm. A C++ ~ClearDepthRenderPath() emits the deleting and complete
// destructors as one group, while the image pins D0 at 0x003f8380 and D1 here;
// and because the class derives from IRenderPath, whose vptr the compiler always
// restores, the C++ body would store `_ZTVN6System20ClearDepthRenderPathE + 8`
// where retail's complete destructor stores nothing at all.
// notes/asm_to_cpp.md lists both as blockers.
#include <System/ClearDepthRenderPath.h>

extern "C"
{
__asm void _ZN6System20ClearDepthRenderPathD1Ev()
{
    bx lr
}
}
