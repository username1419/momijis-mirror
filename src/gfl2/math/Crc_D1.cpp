// gfl2::math::Crc::~Crc @ 0x00361654 (retail span 0x00361654..0x00361698,
// 68 bytes).
// The complete-object destructor of the CRC helper. The class holds no
// resources, so retail keeps a single return.
//
// Image symbol: _ZN4gfl24math3CrcD1Ev
//
// Lane: asm. Two constructs are unreachable from C++. The destructor itself is one
// third of the D0/D1/D2 group a single `~Crc()` definition makes armcc emit, and
// this span only covers D1. Ghidra also folded two unrelated neighbours into the
// same csv row: an unnamed 52-byte float initialiser at 0x00361658 (called as a
// callback from the argument at 0x00442270 of 0x00442040, with no csv row of its
// own) and a 4-byte `bx lr` at 0x00361694. A C++ section can never fill the span,
// so all three are carried verbatim.
extern "C"
{
__asm void _ZN4gfl24math3CrcD1Ev()
{
    bx lr
    vldr s0, [pc, #44]
    vldr s1, [pc, #44]
    vstr s0, [r0]
    vstr s0, [r0, #4]
    add r2, r0, #8
    add r1, r0, #32
    vstmia r2, {s0-s1}
    vstr s1, [r0, #16]
    vstr s1, [r0, #20]
    vstr s0, [r0, #24]
    vstr s0, [r0, #28]
    vstmia r1, {s0-s1}
    bx lr
    DCD 0x00000000
    DCD 0x3f800000
    bx lr
}
}
