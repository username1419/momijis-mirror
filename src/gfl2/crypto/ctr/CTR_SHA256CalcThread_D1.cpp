// gfl2::crypto::ctr::CTR_SHA256CalcThread::~CTR_SHA256CalcThread @ 0x00366dd4
// (4-byte retail span, 0x00366dd4..0x00366dd8).
//
// Complete-object destructor of the three-slot hash-thread object. The class
// owns no resource of its own (the buffer of a pending job belongs to the
// calculator that queued it), so the body returns to the caller and stores
// nothing. The constructor at 0x00366dac is what publishes the vptr.
//
// Image symbol: _ZN4gfl26crypto3ctr20CTR_SHA256CalcThreadD1Ev
//
// Lane: asm. A destructor, and the class's key function: CTR_SHA256CalcThread.h
// declares ~CTR_SHA256CalcThread as its first virtual, so a C++ definition
// would emit _ZTVN4gfl26crypto3ctr20CTR_SHA256CalcThreadE from this TU while
// retail keeps that table in its raw data tail at 0x00649540. Retail's body is
// also a bare `bx lr` with no vptr store, so it is not the shape armcc gives a
// virtual destructor either.
//
// C++ equivalent:
//   gfl2::crypto::ctr::CTR_SHA256CalcThread::~CTR_SHA256CalcThread() {}
extern "C"
{
__asm void _ZN4gfl26crypto3ctr20CTR_SHA256CalcThreadD1Ev()
{
    bx lr
}
}
