// NetEvent::BattleVideoCall::Event::vfunc_3 @ 0x0043655c (retail span
// 0x0043655c..0x004365bc, 96 bytes), vtable slot 0xc.
// Restarts the video call: clears the two flag bytes at +0x544/+0x545 of the manager
// object held at +0x1c, reopens that object's +0x540 word through 0x003bcd94 with id
// 10, then hands 0x00402224 a four-word request built from heap 5, the caller's first
// argument and that manager.
//
// Image symbol: _ZN8NetEvent15BattleVideoCall5Event5StartEPN7GameSys14AppInit_UnkownE
//
// Embedded asm: the request block is assembled on the stack in retail's store order
// around a `bl` and read back through `mov r0, sp`, a shape C++ only produces with a
// different argument schedule.
//
// C++ shape: clear the flags, reopen the stream, post the four-word request.

extern "C"
{
__asm void _ZN8NetEvent15BattleVideoCall5Event5StartEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_003bcd94
    IMPORT _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    IMPORT func_00402224
    push {r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #28]
    mov r5, r1
    sub sp, sp, #20
    mov r1, #0
    strb r1, [r0, #1348]
    strb r1, [r0, #1349]
    ldr r0, [r4, #28]
    mov r2, r1
    mov r1, #10
    ldr r0, [r0, #1344]
    bl func_003bcd94
    mov r0, #5
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    str r0, [sp, #4]
    str r0, [sp]
    str r5, [sp, #8]
    ldr r0, [r4, #28]
    str r0, [sp, #12]
    mov r0, sp
    bl func_00402224
    add sp, sp, #20
    pop {r4, r5, pc}
}
}
