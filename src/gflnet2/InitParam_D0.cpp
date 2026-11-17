// gflnet2::InitParam::~InitParam @ 0x0041f3a8 (retail span
// 0x0041f3a8..0x0041f3ac, 4 bytes).
// Deleting destructor of the empty parameter record: a tail branch to operator
// delete.
//
// Image symbol: _ZN7gflnet29InitParamD0Ev
//
// Lane: asm, destructor. Only the D0 form sits at this address; one C++
// destructor definition emits the D0/D1 pair, which cannot be split across
// retail's two pins.
//
// C++ equivalent: void InitParam::D0() { operator delete(this); }

extern "C"
{
__asm void _ZN7gflnet29InitParamD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
