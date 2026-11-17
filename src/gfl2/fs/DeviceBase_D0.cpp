// gfl2::fs::DeviceBase deleting destructor (trivial dtor then
// operator delete).
//
// C++ equivalent:
//   void gfl2::fs::DeviceBase::D0() { operator delete(this); }
//
// Retail span 0x00342360..0x00342364 (4 bytes).
extern "C"
{
__asm void _ZN4gfl22fs10DeviceBaseD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
