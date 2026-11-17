// gfl2::ui::DeviceImplementerForGyroscope::~DeviceImplementerForGyroscope
// @ 0x0034f1b0 (retail span 0x0034f1b0..0x0034f1b4, 4 bytes).
//
// Deleting destructor, table slot 0x4: frees `this` through _ZdlPv. The class has no
// members to release and its base destructor is empty, so the body is the operator
// delete call alone.
//
// Image symbol: _ZN4gfl22ui29DeviceImplementerForGyroscopeD0Ev
//
// Embedded asm: the deleting slot is a fixed `b _ZdlPv` with no base destructor
// call in front, which armcc never lays out from a C++ destructor body.
//
// C++: DeviceImplementerForGyroscope::~DeviceImplementerForGyroscope() { }  // deleting slot
extern "C"
{
__asm void _ZN4gfl22ui29DeviceImplementerForGyroscopeD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
