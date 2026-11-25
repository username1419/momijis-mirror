// NetLib::Wifi::SubscriptionManager::vfunc_3 @ 0x003eddf4 (retail span 0x003eddf4..0x003ede30, 60 bytes).
// Error-report callback: it builds a NijiNetworkError on the stack from this
// slot's error code and hands it to the network error manager singleton.
//
// Image symbol: _ZN6NetLib4Wifi19SubscriptionManager15ReportErrorCodeEPvj (retail reads
// r1/r2 as (unused, error code); see the lane note).
//
// Lane: asm. The plain C++ body (stack NijiNetworkError, SetResultErrorCode,
// GetInstance()->SetNetworkError(&error)) reproduces the first 52 bytes exactly,
// but retail's tail is `mov r0, sp; mov r0, r0` (the address of the local
// returned in r0 plus an interworking NOP) followed by the epilogue; the C++
// form goes straight to `add sp, sp, #16; pop {r4, pc}`. The 4-byte `mov r0, r0`
// barrier has no source form, first difference at +0x2c.
#include <NetLib/Wifi/SubscriptionManager.h>

extern "C"
{
__asm void _ZN6NetLib4Wifi19SubscriptionManager15ReportErrorCodeEPvj()
{
    IMPORT func_003f0cbc
    IMPORT func_003f07f8
    IMPORT _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    IMPORT func_003f1398
    push    {r4, lr}
    sub     sp, sp, #16
    mov     r4, r2
    mov     r0, sp
    bl      func_003f0cbc
    mov     r1, r4
    mov     r0, sp
    bl      func_003f07f8
    bl      _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    mov     r1, sp
    bl      func_003f1398
    mov     r0, sp
    mov     r0, r0
    add     sp, sp, #16
    pop     {r4, pc}
}
}
