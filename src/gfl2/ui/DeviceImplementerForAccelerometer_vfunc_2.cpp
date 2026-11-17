// gfl2::ui::DeviceImplementerForAccelerometer slot 2 (frame-start hook):
// CTR_Accelerometer does its sampling in slots 3/6, so this stays a no-op.
//
// Retail span 0x0034f1d8..0x0034f1dc (4 bytes).
extern "C"
{
__asm void _ZN4gfl22ui33DeviceImplementerForAccelerometer7vfunc_2Ev()
{
    bx lr
}
}
