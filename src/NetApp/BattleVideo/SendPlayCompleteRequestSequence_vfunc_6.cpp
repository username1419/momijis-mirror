// NetApp::BattleVideo::SendPlayCompleteRequestSequence slot +0x18: error
// handler (same shape as IncPlayCountRequestSequence::vfunc_6).
//
// C++ equivalent:
//   void ...::vfunc_6(void* pResponse, u32 result);
extern "C"
{
__asm void _ZN6NetApp11BattleVideo31SendPlayCompleteRequestSequence11OnNexResultEPvj()
{
    IMPORT func_0049fcc4
    IMPORT func_003f0cbc
    IMPORT func_003f07f8
    IMPORT _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    IMPORT func_003f1398
    push {r4, r5, r6, r7, lr}
    mov r6, r2
    sub sp, sp, #20
    ldr r2, =0x80690004
    mov r5, r1
    mov r4, r0
    add r1, sp, #12
    mov r0, r5
    str r2, [sp, #12]
    bl func_0049fcc4
    cmp r0, #0
    mov r7, #2
    beq |L_003dbfdc|
|L_003dbfd0|
    str r7, [r4, #20]
    add sp, sp, #20
    pop {r4, r5, r6, r7, pc}
|L_003dbfdc|
    ldr r2, =0x8069000b
    add r1, sp, #16
    mov r0, r5
    str r2, [sp, #16]
    bl func_0049fcc4
    cmp r0, #0
    nop
    bne |L_003dbfd0|
    mov r0, sp
    bl func_003f0cbc
    mov r1, r6
    mov r0, sp
    bl func_003f07f8
    nop
    nop
    bl _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    mov r1, sp
    nop
    bl func_003f1398
    mov r0, #3
    str r0, [r4, #20]
    mov r0, sp
    mov r0, r0
    add sp, sp, #20
    pop {r4, r5, r6, r7, pc}
}
}
