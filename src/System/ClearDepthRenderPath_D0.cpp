// System::ClearDepthRenderPath::~ClearDepthRenderPath @ 0x003f8380 (retail span
// 0x003f8380..0x003f8384, 4 bytes).
//
// Deleting destructor (vtable slot 0x04). The class owns no members and its
// complete destructor is empty, so the slot is operator delete alone; the
// pipeline that owns the path calls this slot when it is replaced or shut down.
//
// Image symbol: _ZN6System20ClearDepthRenderPathD0Ev
//
// Lane: asm. Deleting destructor: retail's 4 bytes are the single `b _ZdlPv`
// tail branch, with no frame and no vptr restore - the slot body armcc generates
// for the pair, which a source definition cannot pin.
//
// C++ equivalent:
//   System::ClearDepthRenderPath::~ClearDepthRenderPath()
//   {
//       operator delete(this);
//   }
#include <System/ClearDepthRenderPath.h>

extern "C"
{
__asm void _ZN6System20ClearDepthRenderPathD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
