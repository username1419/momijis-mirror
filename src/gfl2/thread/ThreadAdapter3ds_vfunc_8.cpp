// gfl2::thread::ThreadAdapter3ds::vfunc_8 @ 0x00367590 (40-byte retail span,
// 0x00367590..0x003675b8; the pool word at 0x003675b4 is 1000000). vtable slot
// 0x20.
//
// Sleeps the calling thread for the requested number of milliseconds: it scales
// the millisecond argument by 1000000 into the 64-bit nanosecond count
// nn::os::Thread::SleepImpl takes and tail-branches into it.
//
// Image symbol: _ZN4gfl26thread16ThreadAdapter3ds17SleepMillisecondsEj
//
// Embedded asm: the pin spells the argument list `Ev`, but the duration arrives
// in r1, so a C++ declaration takes a `s32` parameter and that changes the
// mangled name. The source form also does not reproduce the span: armcc reduces
// the signed 64-bit scale to a three-instruction smull, while retail keeps the
// umull plus two mla sign-correction sequence.
//
// C++ shape:
//   void vfunc_8(s32 ms) { nn::os::Thread::SleepImpl((s64)ms * 1000000); }
extern "C"
{
__asm void _ZN4gfl26thread16ThreadAdapter3ds17SleepMillisecondsEj()
{
    IMPORT _ZN2nn2os6Thread9SleepImplENS_3fnd8TimeSpanE
    ldr ip, [pc, #28]
    push {r4, r5}
    asr r2, r1, #31
    mov r3, #0
    umull r0, r4, r1, ip
    mla r2, r2, ip, r4
    pop {r4, r5}
    mla r1, r1, r3, r2
    b _ZN2nn2os6Thread9SleepImplENS_3fnd8TimeSpanE
    DCD 0x000f4240
}
}
