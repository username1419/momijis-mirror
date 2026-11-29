// gfl2::ui::CTR_Accelerometer::IsTransformEnabled @ 0x00494c8c (16-byte retail span,
// 0x00494c8c..0x00494c9c, all code). vtable slot 0x48.
//
// Reports the signed byte flag at +0x49 of the accelerometer source record the
// implementer holds at +0x04.
//
// Image symbol: _ZN4gfl22ui17CTR_Accelerometer18IsTransformEnabledEv
//
// Embedded asm: retail keeps a `mov r0,r0` interworking barrier between the
// source load and the signed byte load. C++ emits the two loads back to back, so
// the compiled section is 12 bytes and would not fill the 16-byte span.
//
// C++ equivalent:
//   s8 CTR_Accelerometer::IsTransformEnabled() { return this->pInputSource->bUnk49; }
extern "C"
{
__asm void _ZN4gfl22ui17CTR_Accelerometer18IsTransformEnabledEv()
{
    ldr r0, [r0, #4]
    mov r0, r0
    ldrsb r0, [r0, #0x49]
    bx lr
}
}
