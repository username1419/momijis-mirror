// gfl2::ui::CTR_Accelerometer::vfunc_10 @ 0x0017931c (retail span
// 0x0017931c..0x00179330, 20 bytes).
// Enables acceleration reporting: sets the byte at +0x48 of the source record the
// implementer holds at +0x4. The device manager calls it when a client
// subscribes to the accelerometer.
//
// Image symbol: _ZN4gfl22ui17CTR_Accelerometer12EnableOffsetEv
//
// Lane: asm, register allocation. Retail keeps a `mov r0, r0` scheduling nop
// between the source load and the `mov r1, #1`; armcc drops it, so an equivalent
// C++ store is 4 bytes shorter than the span.
//
// C++ equivalent:
//   *(u8*)((u8*)this->pInputSource + 0x48) = 1;

extern "C"
{
__asm void _ZN4gfl22ui17CTR_Accelerometer12EnableOffsetEv()
{
    ldr r0, [r0, #4]
    mov r0, r0
    mov r1, #1
    strb r1, [r0, #0x48]
    bx lr
}
}
