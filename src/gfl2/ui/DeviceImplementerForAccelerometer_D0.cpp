// gfl2::ui::DeviceImplementerForAccelerometer::~DeviceImplementerForAccelerometer
// @ 0x0034f1ec (retail span 0x0034f1ec..0x0034f1f0, 4 bytes).
// Deleting destructor with no member to release: a single tail branch to
// operator delete. The complete-object form sits at 0x0034f1e8.
//
// Image symbol: _ZN4gfl22ui33DeviceImplementerForAccelerometerD0Ev
//
// Lane: asm, destructor. Only the D0 form exists at this address; one C++
// destructor definition emits the D0/D1 pair, and the pair cannot be split across
// retail's two pins.
//
// C++ equivalent: void ...::D0() { operator delete(this); }

extern "C"
{
__asm void _ZN4gfl22ui33DeviceImplementerForAccelerometerD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
