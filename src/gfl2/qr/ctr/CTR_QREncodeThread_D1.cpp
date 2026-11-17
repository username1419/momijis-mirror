// gfl2::qr::ctr::CTR_QREncodeThread::~CTR_QREncodeThread (complete-object form) @
// 0x0034c1fc (retail span 0x0034c1fc..0x0034c200, 4 bytes).
//
// Empty destructor: nothing is inlined into the body, so retail keeps a bare
// `bx lr` and stores no vptr.
//
// Image symbol: _ZN4gfl22qr3ctr18CTR_QREncodeThreadD1Ev
//
// Lane: asm. Destructor lane: the whole body is `bx lr`, and include/gfl2/qr carries
// no CTR_QREncodeThread declaration to hold the destructor this TU would define.
//
// C++ equivalent:
//   CTR_QREncodeThread::~CTR_QREncodeThread() {}
extern "C"
{
__asm void _ZN4gfl22qr3ctr18CTR_QREncodeThreadD1Ev()
{
    bx lr
}
}
