// gfl2::ui::CTR_Stick::vfunc_0 @ 0x0034faf0 (retail span
// 0x0034faf0..0x0034faf4, 4 bytes).
//
// Table slot 0, complete-object destructor form: forwards to
// DeviceImplementerForVectorDevice's, whose body is a bare return, so nothing of
// CTR_Stick's own is released.
//
// Image symbol: _ZN4gfl22ui9CTR_Stick7vfunc_0Ev
//
// Embedded asm: the slot is a fixed `b` into the base class's destructor symbol,
// which armcc does not emit for a derived destructor body.
//
// C++: CTR_Stick::~CTR_Stick() { }  // complete-object slot
extern "C"
{
__asm void _ZN4gfl22ui9CTR_Stick7vfunc_0Ev()
{
    IMPORT _ZN4gfl22ui32DeviceImplementerForVectorDeviceD1Ev
    b _ZN4gfl22ui32DeviceImplementerForVectorDeviceD1Ev
}
}
