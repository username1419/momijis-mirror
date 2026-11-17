// gfl2::ui::DeviceImplementerForGyroscope::~DeviceImplementerForGyroscope
// @ 0x0034f1b8 (retail span 0x0034f1b8..0x0034f1bc, 4 bytes). vtable slot 0x00.
//
// Complete-object destructor of the gyroscope implementer interface. The
// implementer owns no resource of its own, so the whole body is a return and
// the interface's teardown happens in the concrete implementer.
//
// Image symbol: _ZN4gfl22ui29DeviceImplementerForGyroscopeD1Ev
//
// Lane: asm. It is a destructor with its own four-byte scatter region, so a
// source definition would also emit the deleting variant and a _ZTV reference;
// no header models the interface (gfl2/ui/DeviceImplementerForGyroscope.h does
// not exist), so it cannot be declared either.
//
// C++ equivalent:
//   DeviceImplementerForGyroscope::~DeviceImplementerForGyroscope() {}
extern "C"
{
__asm void _ZN4gfl22ui29DeviceImplementerForGyroscopeD1Ev()
{
    bx lr
}
}
