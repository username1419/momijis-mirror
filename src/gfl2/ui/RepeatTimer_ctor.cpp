// gfl2::ui::RepeatTimer::RepeatTimer @ 0x0034da34 (28-byte retail span, 0x0034da34..0x0034da50; the
// last four bytes are the vtable pool word).
//
// Constructor: publishes the vptr and stores the initial delay, the repeat
// interval and a zeroed countdown as one doubleword store.
//
// Image symbol: _ZN4gfl22ui11RepeatTimerC1Ejj
//
// Lane: asm. The constructor stores the fixed vptr literal 0x006488a4; a C++
// constructor emits a relocatable `_ZTVRepeatTimer` reference instead, and the
// retail vtable lives in the raw data tail.
//
// C++ equivalent:
//   RepeatTimer::RepeatTimer(u32 initialDelay, u32 repeatInterval)
//       : initialDelay(initialDelay), repeatInterval(repeatInterval), countdown(0)
//   {
//   }
extern "C"
{
__asm void _ZN4gfl22ui11RepeatTimerC1Ejj()
{
    ldr r12, [pc, #0x10]
    str r1, [r0, #4]
    mov r3, #0
    str r12, [r0]
    strd r2, r3, [r0, #8]
    bx lr
    DCD 0x006488a4
}
}
