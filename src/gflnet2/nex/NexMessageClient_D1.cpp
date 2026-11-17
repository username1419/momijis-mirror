// gflnet2::nex::NexMessageClient complete-object destructor: re-point the vptr
// (0x0064bcd8 = vtable + 8), release the message handler list, then tail-call
// the nn::nex base destructor (0x00222918).
//
// Retail span 0x0040bf34..0x0040bf5c (40 bytes, incl. the literal-pool word).
extern "C"
{
__asm void _ZN7gflnet23nex16NexMessageClientD1Ev()
{
    IMPORT func_0040bc74
    IMPORT _ZN2nn3nex28MessagingNotificationHandlerD1Ev
    push {r4, lr}
    mov r4, r0
    ldr r0, =0x0064bcd8
    str r0, [r4]
    mov r0, r4
    bl func_0040bc74
    mov r0, r4
    pop {r4, lr}
    b _ZN2nn3nex28MessagingNotificationHandlerD1Ev
}
}
