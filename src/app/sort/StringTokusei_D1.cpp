// app::sort::StringTokusei complete object destructor (vtable slot 0): 4-byte
// tail branch to the inherited app::sort::StringBinary destructor.
//
// C++ equivalent: virtual ~StringTokusei() : ~StringBinary() {}
//
// Retail span 0x002ef5dc..0x002ef5e0 (4 bytes).
extern "C"
{
__asm void _ZN3app4sort13StringTokuseiD1Ev()
{
    IMPORT _ZN3app4sort12StringBinaryD1Ev
    b _ZN3app4sort12StringBinaryD1Ev
}
}
