// System::SystemEventManager constructor @ 0x003f80f4 (104 bytes of code + a
// 2-word literal pool): publish the instance at 0x006a397c (asserting when one
// already exists), install the vptr, zero +0x4 and +0x8..+0x87, build the
// critical section at +0x88 ({0, 0, -1} then Initialize).
//
// FUNCTIONAL lane: the publish and the vptr come out right (base ctor + the
// `_ZTVN6System18SystemEventManagerE` label exported from the raw tail at
// 0x0064b978), but armcc's -Otime scheduler puts the `mLockCount = -1` store
// before the vptr where retail puts it after the `mLock` store. No ordering of
// the body statements reproduces retail's (all 120 were tried), so the
// exact-lane body is kept below, commented out.
//
// Retail span 0x003f80f4..0x003f8163 (112 bytes).
#include <string.h>
#include <System/SystemEventManager.h>

// Exact (asm) port, kept for reference:
//
// extern "C"
// {
// __asm void _ZN6System18SystemEventManagerC1Ev()
// {
//     IMPORT _ZN4gfl25debug13GFLassertStopEPKcjS2_
//     IMPORT __aeabi_memclr4
//     IMPORT _ZN2nn2os15CriticalSection10InitializeEv
//
//     stmdb   sp!, {r4, r5, r6, lr}
//     mov     r4, r0
//     ldr     r5, =0x006a397c
//     ldr     r0, [r5, #0x0]
//     cmp     r0, #0x0
//     beq     L_003f811c
//     mov     r2, #0x0
//     mov     r1, r2
//     mov     r0, r2
//     bl      _ZN4gfl25debug13GFLassertStopEPKcjS2_
// L_003f811c
//     ldr     r0, =0x0064b980
//     str     r4, [r5, #0x0]
//     mov     r5, #0x0
//     str     r0, [r4, #0x0]
//     str     r5, [r4, #0x88]
//     mvn     r1, #0x0
//     str     r1, [r4, #0x90]
//     mov     r1, #0x80
//     add     r0, r4, #0x8
//     str     r5, [r4, #0x8c]
//     bl      __aeabi_memclr4
//     add     r0, r4, #0x88
//     str     r5, [r4, #0x4]
//     bl      _ZN2nn2os15CriticalSection10InitializeEv
//     mov     r0, r4
//     ldmia   sp!, {r4, r5, r6, pc}
// }
// }

namespace System
{
SystemEventManager::SystemEventManager()
{
    memset(m_eventPending, 0, sizeof(m_eventPending));
    memset(m_listeners, 0, sizeof(m_listeners));
    m_criticalSection.mLock = 0;
    m_criticalSection.mThreadLocalInfo = 0;
    m_criticalSection.mLockCount = -1;
    m_criticalSection.Initialize();
}
} // namespace System
