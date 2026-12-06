// App::Event::BattleRoyalResultEvent::vfunc_3 @ 0x002ddda8 (retail span
// 0x002ddda8..0x002dde2c, 132 bytes: code plus the "BattleRoyalResult.cro" string at the end of the
// span), vtable slot 0xc.
// Event start step: loads BattleRoyalResult.cro, allocates the 0x2c-byte process for it, records the
// archive handle at +0x10 and posts the process to the process manager, then keeps the process
// pointer at +0x24.
//
// Image symbol: _ZN3App5Event22BattleRoyalResultEvent5StartEPN7GameSys14AppInit_UnkownE
//
// Embedded asm: the CRO name is passed as a PC-relative pointer into the literal pool this body
// embeds, so the string cannot live anywhere else.
//
// C++ shape: pProcess = new (pHeap) BaseProcess(); pProcess->m_arc10 = handle;
// pProcManager->CallProc(pProcess); m_pProcess24 = pProcess;

#include <App/Event/BattleRoyalResultEvent.h>

extern "C"
{
__asm void _ZN3App5Event22BattleRoyalResultEvent5StartEPN7GameSys14AppInit_UnkownE()
{
    IMPORT _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    IMPORT _ZNK7GameSys11GameManager19GetAsyncFileManagerEv
    IMPORT func_0034cb40
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT func_0010f154
    IMPORT func_00363204
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    mov r7, r1
    mov r0, #5
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    ldr r6, [r5, #32]
    ldr r4, [r7, #20]
    mov r0, r7
    bl _ZNK7GameSys11GameManager19GetAsyncFileManagerEv
    add r1, pc, #64
    mov r2, #0
    bl func_0034cb40
    mov r7, r0
    ldr r1, [r4, #4]
    mov r0, #44
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    movne r1, r6
    blne func_0010f154
    str r4, [r0, #28]
    mov r6, r0
    mov r1, r0
    str r7, [r0, #16]
    mov r0, r4
    bl func_00363204
    str r6, [r5, #36]
    pop {r4, r5, r6, r7, r8, pc}
    DCD 0x74746142
    DCD 0x6f52656c
    DCD 0x526c6179
    DCD 0x6c757365
    DCD 0x72632e74
    DCD 0x0000006f
}
}
