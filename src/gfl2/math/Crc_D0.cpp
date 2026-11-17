// gfl2::math::Crc::~Crc @ 0x00361650 (retail span 0x00361650..0x00361654,
// 4 bytes).
// The deleting destructor of the CRC helper. The class owns nothing, so the only
// work left is the operator delete of the object itself.
//
// Image symbol: _ZN4gfl24math3CrcD0Ev
//
// Lane: asm. A deleting destructor is one third of a group that a single `~Crc()`
// definition makes armcc emit as three separate entry points (D0/D1/D2), and this
// span is the D0 slot at vtable 0x00649294 +0x4 alone.
extern "C"
{
__asm void _ZN4gfl24math3CrcD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
