// gfl2::thread::ThreadAdapter3ds::SleepMicroseconds @ 0x003675c4 (retail span
// 0x003675c4..0x003675e8, 36 bytes).
// Sleeps the calling thread for the requested number of microseconds, scaled by
// 1000 into the tick unit nn::os::Thread::SleepImpl takes and passed as a 64-bit
// TimeSpan.
//
// Image symbol: _ZN4gfl26thread16ThreadAdapter3ds17SleepMicrosecondsEj
//
// Lane: asm, arity. The delay arrives in r1, while the pin is the no-parameter
// `...7SleepMicrosecondsEv`; declaring the parameter in C++ renames the symbol and breaks
// the pin.
//
// C++ equivalent:
//   void gfl2::thread::ThreadAdapter3ds::SleepMicroseconds(u32 us)
//   { nn::os::Thread::SleepImpl((u64)us * 1000); }

extern "C"
{
__asm void _ZN4gfl26thread16ThreadAdapter3ds17SleepMicrosecondsEj()
{
    IMPORT _ZN2nn2os6Thread9SleepImplENS_3fnd8TimeSpanE
    mov ip, #1000
    push {r4, r5}
    umull r0, r4, r1, ip
    asr r2, r1, #31
    mov r3, #0
    mla r2, r2, ip, r4
    pop {r4, r5}
    mla r1, r1, r3, r2
    b _ZN2nn2os6Thread9SleepImplENS_3fnd8TimeSpanE
}
}
