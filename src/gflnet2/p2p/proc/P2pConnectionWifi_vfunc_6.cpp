// gflnet2::p2p::proc::P2pConnectionWifi::vfunc_6 @ 0x0041792c (retail span
// 0x0041792c..0x0041799c, 112 bytes).
//
// Table slot 0x18: cancels the connection and reports whether it is finished. The
// matchmaking client at +0x34 is either asked to cancel, when its flag byte at +0x5 is
// set, or dropped with its +0x14 field and the pointer cleared; a CallContext still in
// state 1 at +0xd0 is cancelled through func_0017dd40 with reason 4, and the state byte
// at +0x140 decides the answer when nothing else does.
//
// Image symbol: _ZN7gflnet23p2p4proc17P2pConnectionWifi8FinalizeEPN4gfl24proc7ManagerE
//
// Embedded asm: two of the flag tests are signed byte loads (`ldrsb` at +0x5) and the
// three outcomes share retail's single epilogue pair.
//
// C++ shape: cancel the client, cancel the +0xd0 context, then answer true only when
// neither state byte is 1.

#include <gflnet2/p2p/proc/P2pConnectionWifi.h>

extern "C"
{
__asm void _ZN7gflnet23p2p4proc17P2pConnectionWifi8FinalizeEPN4gfl24proc7ManagerE()
{
    IMPORT func_0040fa04
    IMPORT func_0017dd40
    push	{r4, lr}
    mov	r4, r0
    ldr	r0, [r0, #52]
    cmp	r0, #0
    beq     L_00417968
    ldrsb	r0, [r0, #5]
    cmp	r0, #0
    ldr	r0, [r4, #52]
    beq     L_00417958
    bl      func_0040fa04
    b       L_00417994
L_00417958
    mov	r1, #0
    str	r1, [r0, #20]
    mov	r0, #0
    str	r0, [r4, #52]
L_00417968
    ldrb	r0, [r4, #224]
    cmp	r0, #1
    beq     L_00417988
    ldrb	r0, [r4, #320]
    cmp	r0, #1
    movne	r0, #1
    beq     L_00417994
    pop	{r4, pc}
L_00417988
    mov	r1, #4
    add	r0, r4, #208
    bl      func_0017dd40
L_00417994
    mov	r0, #0
    pop	{r4, pc}
}
}
