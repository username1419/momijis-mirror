// System::SubscribeGameNotification @ 0x00168a64 (140 bytes: 136 of code plus a
// 3-word literal pool). Registers the game's single notification handler
// (0x6b2d78) for srv notification 0x209, subscribes on srv:, then blocks in one
// svcSendSyncRequest round to pick up the acknowledgement byte. The 1-byte flag
// at 0x69ca18 records that the subscription is up.
//
// Every failure path is the retail `R_FAILED` idiom: the error reporter is
// called with the address of its own call site (`mov r1, pc`), which only the
// assembler form produces.
#include <System/NotificationManager.h>
#include <ctr/srv.h>
#include <nn/err/err.h>
#include <nn/svc/svc.h>

namespace System
{
__asm void SubscribeGameNotification()
{
    IMPORT _ZN6System19NotificationManager10AddHandlerEPNS0_7HandlerEj
    IMPORT _ZN3ctr3srv9subscribeEj
    IMPORT _ZN2nn3svc15SendSyncRequestEPNS_6HandleEPh
    IMPORT _ZN2nn3err3CTR16ThrowFatalErrAllENS_6ResultEj
    IMPORT _ZN3ctr3srv16GetSessionHandleEv

    ldr     r1, =0x0069ca18
    stmdb   sp!, {r4, lr}
    mov     r0, #0x1
    sub     sp, sp, #0x8
    add     r4, r0, #0x208
    strb    r0, [r1, #0x0]
    ldr     r0, =0x006b2d78
    mov     r1, r4
    bl      _ZN6System19NotificationManager10AddHandlerEPNS0_7HandlerEj
    mov     r1, pc
    movs    r2, r0, lsr #0x1f
    blne    _ZN2nn3err3CTR16ThrowFatalErrAllENS_6ResultEj
    mov     r0, r4
    bl      _ZN3ctr3srv9subscribeEj
    mov     r1, pc
    movs    r2, r0, lsr #0x1f
    blne    _ZN2nn3err3CTR16ThrowFatalErrAllENS_6ResultEj
    bl      _ZN3ctr3srv16GetSessionHandleEv
    str     r0, [sp, #0x0]
    add     r1, sp, #0x4
    mov     r0, sp
    bl      _ZN2nn3svc15SendSyncRequestEPNS_6HandleEPh
    mov     r1, pc
    movs    r2, r0, lsr #0x1f
    blne    _ZN2nn3err3CTR16ThrowFatalErrAllENS_6ResultEj
    ldrb    r0, [sp, #0x4]
    cmp     r0, #0x0
    bne     subscribed
    ldr     r0, =0xc88044aa
    mov     r1, pc
    add     sp, sp, #0x8
    ldmia   sp!, {r4, lr}
    b       _ZN2nn3err3CTR16ThrowFatalErrAllENS_6ResultEj
subscribed
    add     sp, sp, #0x8
    ldmia   sp!, {r4, pc}
}
} // namespace System
