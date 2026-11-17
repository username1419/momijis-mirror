// gflnet2::p2p::IrP2pThread::vfunc_4 @ 0x0041b304 (4-byte retail span,
// 0x0041b304..0x0041b308).
// Table slot 4 has no work to do: the thread object is unchanged and the slot
// returns immediately. Retail shares the single `bx lr` body with slot 3 of
// gflnet2::NetWirelessCycleThread (0x0041b308), so the word is pinned once and
// only this slot owns a scatter span.
//
// Image symbol: _ZN7gflnet23p2p11IrP2pThread7vfunc_4Ev
//
// Embedded asm: the whole 4-byte span is the return instruction. There is no
// class header for IrP2pThread (the slot is defined only here), and an empty C++
// virtual definition would need one; the body itself is the ABI return.
//
// C++ shape: an empty virtual body.
extern "C"
{
__asm void _ZN7gflnet23p2p11IrP2pThread7vfunc_4Ev()
{
    bx lr
}
}
