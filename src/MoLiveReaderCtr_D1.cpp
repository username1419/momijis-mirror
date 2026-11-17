// MoLiveReaderCtr::~MoLiveReaderCtr @ 0x00161720 (4-byte retail span,
// 0x00161720..0x00161724).
// Vtable slot 11, the non-deleting destructor. The stream reader holds no
// resource of its own, so the body is a bare return; the deleting variant and
// the member teardown are separate TUs.
//
// Image symbol: _ZN15MoLiveReaderCtrD1Ev
//
// Lane: asm, destructor. One C++ `~MoLiveReaderCtr()` definition emits the D1
// and D0 pair plus a `_ZTV` reference, while retail pins D1 here alone
// (`notes/asm_to_cpp.md`).
//
// C++ equivalent: MoLiveReaderCtr::~MoLiveReaderCtr() {}
#include <MoLiveReaderCtr.h>

extern "C"
{
__asm void _ZN15MoLiveReaderCtrD1Ev()
{
    bx lr
}
}
