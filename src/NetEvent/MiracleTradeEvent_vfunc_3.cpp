// NetEvent::MiracleTrade::MiracleTradeEvent vtable slot +0xc: vfunc_3
//
// Retail span 0x00434480 (156 bytes).

extern "C"
{
__asm void _ZN8NetEvent12MiracleTrade17MiracleTradeEvent5StartEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_003b8e7c
    IMPORT _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT func_0031ff98
    IMPORT _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiibPKc
    IMPORT func_00434288
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [pc, #136]
    sub sp, sp, #8
    mov r1, #10
    bl func_003b8e7c
    mov r0, #11
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    mov r5, r0
    mov r1, r0
    mov r0, #16
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    movne r1, r5
    blne func_0031ff98
    str r0, [r4, #56]
    mov r1, r5
    mov r0, #16
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    movne r1, r5
    blne func_0031ff98
    mov r6, #0
    str r0, [r4, #60]
    mov r3, r6
    mov r2, #524288
    mvn r1, #1
    mov r0, r5
    str r6, [sp]
    str r6, [sp, #4]
    bl _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiibPKc
    str r0, [r4, #36]
    mov r1, #0
    mov r0, r4
    bl func_00434288
    str r6, [r4, #8]
    add sp, sp, #8
    pop {r4, r5, r6, pc}
    dcd 0x00010098
}
}
