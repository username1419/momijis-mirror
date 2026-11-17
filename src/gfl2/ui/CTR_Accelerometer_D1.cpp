// gfl2::ui::CTR_Accelerometer::~CTR_Accelerometer @ 0x0034f1f0 (retail span
// 0x0034f1f0..0x0034f1f4, 4 bytes).
// Complete-object destructor. The class only borrows the device state pointers
// at +0x4/+0x8, so nothing is released and retail's whole body is an
// interworking self-move standing in for an empty function.
//
// Image symbol: _ZN4gfl22ui17CTR_AccelerometerD1Ev
//
// Lane: asm, destructor. The 4 bytes are `mov r0, r0` and nothing else. No source
// form emits that pad, and one C++ destructor definition emits the D0/D1 pair
// while retail pins each form at its own address.
//
// C++ equivalent: ~CTR_Accelerometer() {}

extern "C"
{
__asm void _ZN4gfl22ui17CTR_AccelerometerD1Ev()
{
    mov r0, r0
}
}
