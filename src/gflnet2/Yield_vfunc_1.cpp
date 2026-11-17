// gflnet2::base::Yield::~Yield @ 0x0041b0f4 (retail span
// 0x0041b0f4..0x0041b0f8, 4 bytes).
// Deleting destructor of the scheduler yield record: a tail branch to operator
// delete, with no member to release.
//
// Image symbol: _ZN7gflnet24base5YieldD0Ev
//
// Lane: asm, destructor. Only the D0 form is pinned at this address; one C++
// destructor definition emits the D0/D1 pair, which cannot be split across
// retail's two pins.
//
// C++ equivalent: void Yield::D0() { operator delete(this); }

extern "C"
{
__asm void _ZN7gflnet24base5YieldD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
