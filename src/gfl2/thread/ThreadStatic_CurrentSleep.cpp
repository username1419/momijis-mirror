// gfl2::thread::ThreadStatic::CurrentSleep @ 0x00367404 (36 bytes + the
// 1000000 pool word): sleep for `milliSeconds` milliseconds.
//
//     void ThreadStatic::CurrentSleep(int milliSeconds)
//     {
//         nn::fnd::TimeSpan timeSpan;
//         timeSpan.mValue = milliSeconds;      // 64-bit, then scaled
//         timeSpan.mValue *= 1000000;
//         nn::os::Thread::SleepImpl(timeSpan);
//     }
//
// The 64x64 multiply is written asm because armcc 4.1 allocates the multiplier
// to r12 and the sign extension to r1 only in this form; the C++ equivalent
// above compiles to the same instructions with those two registers swapped.
//
// Retail span 0x00367404..0x0036742b.
#include <nn/fnd/fnd.h>
#include <nn/os/os.h>
#include <gfl2/thread/ThreadStatic.h>

namespace nn
{
namespace os
{
// The header models SleepImpl as a member function, but retail passes the
// TimeSpan by value in r0:r1 and never reads `this`.
extern "C" void _ZN2nn2os6Thread9SleepImplENS_3fnd8TimeSpanE(nn::fnd::TimeSpan timeSpan);
} // namespace os
} // namespace nn

namespace gfl2
{
namespace thread
{
__asm void ThreadStatic::CurrentSleep(int milliSeconds)
{
    IMPORT _ZN2nn2os6Thread9SleepImplENS_3fnd8TimeSpanE
    ldr r12, =0xf4240
    stmdb sp!, {r4, r5}
    mov r1, r0, asr #0x1f
    mov r3, #0
    umull r2, r4, r0, r12
    mla r1, r1, r12, r4
    ldmia sp!, {r4, r5}
    mla r1, r0, r3, r1
    mov r0, r2
    b _ZN2nn2os6Thread9SleepImplENS_3fnd8TimeSpanE
}
} // namespace thread
} // namespace gfl2
