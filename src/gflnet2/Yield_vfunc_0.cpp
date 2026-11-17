// gflnet2::base::Yield complete-object destructor @ 0x0041b0f8 (4-byte retail span,
// 0x0041b0f8..0x0041b0fc).
// Slot 0 of the class vtable and the class's key function. The class is empty, so the
// body is a bare return; the TU is filed under its vfunc_0 name while the slot is the
// destructor.
//
// Image symbol: _ZN7gflnet24base5YieldD1Ev
//
// Embedded asm: the destructor is the class's key function, so a C++ definition would make
// this TU emit _ZTV6gflnet24base5YieldE, which lives in the raw data tail and has no
// scatter region; it would also emit the D0 and D2 variants beside the pinned D1.

extern "C"
{
// C++ shape: Yield::~Yield() {}
__asm void _ZN7gflnet24base5YieldD1Ev()
{
    bx lr
}
}
