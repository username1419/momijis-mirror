// gflnet2::dev::IrAdapter::vfunc_9 @ 0x004095d4 (92-byte retail span,
// 0x004095d4..0x00409630; the literal pool word at +0x58 ends the span).
// Table slot 9 waits for the receive-completion event held at +0x40 for as long as
// the caller allows, reports a failing result through
// nn::os::CTR::detail::HandleInternalError, and when the IR driver's state byte is
// 4 after a short-timeout result it records the error and raises nndbgPanic. A
// closed adapter (+0x65 clear) returns false immediately; otherwise the slot
// returns true.
//
// Image symbol: _ZN7gflnet23dev9IrAdapter11WaitReceiveEv
//
// Embedded asm: the wait is the bare `svc 0x24` (svcWaitSynchronization) inline in
// the body, followed by the hand-scheduled result test `cmp r0, r4, lsl #22`;
// retail never calls the nn::os wrapper. A supervisor instruction plus this
// register schedule has no source form (source_style.md §9).
//
// C++ shape: if the adapter is closed return false; wait on +0x40, report a
// negative result, and turn a short-timeout result while the driver reports state
// 4 into a panic; return true.
extern "C"
{
__asm void _ZN7gflnet23dev9IrAdapter11WaitReceiveEv()
{
    IMPORT _ZN2nn2os3CTR6detail19HandleInternalErrorENS_6ResultE
    IMPORT func_00170dc8
    IMPORT func_001719c4
    IMPORT nndbgPanic
    ldrb r1, [r0, #101]
    cmp r1, #0
    moveq r0, #0
    bxeq lr
    mov r2, #0
    push {r4, lr}
    ldr r0, [r0, #64]
    mov r3, r2
    svc 0x00000024
    lsrs r1, r0, #31
    mov r4, r0
    blne _ZN2nn2os3CTR6detail19HandleInternalErrorENS_6ResultE
    ldr r0, =0xff800000
    cmp r0, r4, lsl #22
    beq |done|
    bl func_00170dc8
    cmp r0, #4
    bne |done|
    bl func_001719c4
    bl nndbgPanic
|done|
    mov r0, #1
    pop {r4, pc}
}
}
