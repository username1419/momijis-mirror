// gfl2::qr::ctr::CTR_QREncodeExecutor deleting destructor: the executor holds
// no members, so it is a bare operator delete tail call. Vtable slot 0
// (0x0034c41c, an empty 4-byte destructor) is NOT ported: its csv span swallows
// two un-split functions at 0x0034c420 and 0x0034c4a8.
//
// C++ equivalent:
//   void CTR_QREncodeExecutor::D0() { operator delete(this); }
//
// Retail span 0x0034c418..0x0034c41c (4 bytes).
//
// Image symbol: _ZN4gfl22qr3ctr20CTR_QREncodeExecutorD0Ev
extern "C"
{
__asm void _ZN4gfl22qr3ctr20CTR_QREncodeExecutorD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
