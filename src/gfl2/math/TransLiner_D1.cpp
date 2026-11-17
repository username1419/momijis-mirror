// gfl2::math::TransLiner<float>::~TransLiner @ 0x005a279c (retail span
// 0x005a279c..0x005a27a4, 8 bytes).
// The complete-object destructor of the scalar interpolator (vtable 0x00649270).
// The class owns nothing, so retail keeps a bare return and the span is zero work.
//
// Image symbol: _ZN4gfl24math10TransLinerIfED1Ev
//
// Lane: asm. The destructor is one third of the D0/D1/D2 group a single
// `~TransLiner()` definition makes armcc emit, and this span covers D1 only; the
// second 4-byte `bx lr` in the span is an unsplit neighbour with no csv row, so a
// C++ section could not fill the 8 bytes even if the group did not exist.
extern "C"
{
__asm void _ZN4gfl24math10TransLinerIfED1Ev()
{
    bx lr
    bx lr
}
}
