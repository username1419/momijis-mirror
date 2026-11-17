// gfl2::qr::ctr::CTR_QREncodeThread deleting destructor @ 0x0034c1f8 (retail span
// 0x0034c1f8..0x0034c1fc, 4 bytes).
// Primary vtable slot 1. The class has no member teardown, so the deleting form is the free
// through _ZdlPv and nothing else.
//
// Image symbol: _ZN4gfl22qr3ctr18CTR_QREncodeThreadD0Ev
//
// Embedded asm: the deleting form is a fixed `b _ZdlPv` tail branch with no destructor body in
// front of it, which armcc will not lay out from a C++ destructor.
//
// C++: CTR_QREncodeThread::~CTR_QREncodeThread() { }
extern "C"
{
__asm void _ZN4gfl22qr3ctr18CTR_QREncodeThreadD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
