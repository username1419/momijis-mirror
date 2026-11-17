// gfl2::crypto::ctr::CTR_SHA256CalcThread deleting destructor @ 0x00366dd0 (retail span
// 0x00366dd0..0x00366dd4, 4 bytes; vtable slot 1).
// Trivial destructor: the body is only operator delete on `this`, with nothing released.
//
// Image symbol: _ZN4gfl26crypto3ctr20CTR_SHA256CalcThreadD0Ev
//
// Embedded asm: the whole body is a single `b _ZdlPv` tail call, which armcc does not lay out from
// an empty C++ destructor.

extern "C"
{
// C++ shape: operator delete(this), with the class destructor empty.
__asm void _ZN4gfl26crypto3ctr20CTR_SHA256CalcThreadD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
