// NetApp::BattleVideo::SendPlayCompleteRequestSequence::vfunc2_12 @ 0x004ccee8
// (retail span 0x004ccee8..0x004ccf94, 172 bytes).
// Second-base vtable slot 0x30: the vfunc_6 network-error handler re-entered
// through the sub-object at +0x18. Accepts the awaited result 0x80690004, then
// 0x8069000b; anything else reports a NijiNetworkError and sets state 3.
//
// Image symbol: _ZN6NetApp11BattleVideo31SendPlayCompleteRequestSequence9vfunc2_12EPvj
//
// Lane: assembly, arity. The class header declares only vfunc2_9 for the second
// vtable, so this slot has no C++ declaration and the pinned `vfunc2_12` name has no
// member to bind to; the body additionally builds a NijiNetworkError (no layout in
// the tree) through five unported func_* callees and carries hand-placed `nop`
// fillers.
//
// C++ shape:
//   void ...::vfunc2_12(void* pResponse, u32 result)
//   {
//       if (ResultMatched(pResponse, 0x80690004) || ResultMatched(pResponse, 0x8069000b))
//       { dwState = 2; return; }
//       NijiNetworkError error;
//       error.SetResult(result);
//       GetInstance()->SetNetworkError(&error);
//       dwState = 3;
//   }
extern "C"
{
__asm void _ZN6NetApp11BattleVideo31SendPlayCompleteRequestSequence9vfunc2_12EPvj()
{
    IMPORT func_0049fcc4
    IMPORT func_003f0cbc
    IMPORT func_003f07f8
    IMPORT _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    IMPORT func_003f1398
    push {r4, r5, r6, r7, lr}
    mov r6, r2
    sub sp, sp, #28
    ldr r2, =0x80690004
    sub r4, r0, #24
    mov r0, r1
    mov r5, r1
    add r1, sp, #4
    str r2, [sp, #4]
    bl func_0049fcc4
    cmp r0, #0
    mov r7, #2
    beq |L_004ccf28|
|L_004ccf1c|
    str r7, [r4, #20]
    add sp, sp, #28
    pop {r4, r5, r6, r7, pc}
|L_004ccf28|
    ldr r2, =0x8069000b
    add r1, sp, #8
    mov r0, r5
    str r2, [sp, #8]
    bl func_0049fcc4
    cmp r0, #0
    nop
    bne |L_004ccf1c|
    add r0, sp, #12
    bl func_003f0cbc
    mov r1, r6
    add r0, sp, #12
    bl func_003f07f8
    nop
    nop
    bl _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    add r1, sp, #12
    nop
    bl func_003f1398
    mov r0, #3
    str r0, [r4, #20]
    add r0, sp, #12
    mov r0, r0
    add sp, sp, #28
    pop {r4, r5, r6, r7, pc}
}
}
