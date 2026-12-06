// virtual slot +0x14 (Finish).
//
// NetEvent::GTS::GTSEvent
//
// Retail span 0x0043b444..0x0043b4f4 (176 bytes).
//
// Ghidra decompilation of the retail body (the C++ shape this asm
// reproduces):
// void NetEvent::GTS::GTSEvent::Finish(int param_1)
//
// {
//   Module *pMVar1;
//
//   pMVar1 = &gfl2::base::SingletonAccessor<gfl2::ro::RoManager>::GetInstance()->field0_0x0;
//   if (*(int *)(param_1 + 0x28) != 0) {
//     gfl2::ro::RoManager::DisposeModule(pMVar1);
//     *(undefined4 *)(param_1 + 0x28) = 0;
//   }
//   if (*(int *)(param_1 + 0x24) != 0) {
//     gfl2::ro::RoManager::DisposeModule(pMVar1);
//     *(undefined4 *)(param_1 + 0x24) = 0;
//   }
//   if (*(int *)(param_1 + 0x38) != 0) {
//     FUN_0047a928();
//     if (*(int **)(param_1 + 0x38) != (int *)0x0) {
//       (**(code **)(**(int **)(param_1 + 0x38) + 4))();
//       *(undefined4 *)(param_1 + 0x38) = 0;
//     }
//   }
//   gfl2::heap::Manager::DeleteHeap(*(CtrHeapBase **)(param_1 + 0x2c));
//   if (*(int **)(param_1 + 0x44) != (int *)0x0) {
//     (**(code **)(**(int **)(param_1 + 0x44) + 8))();
//     *(undefined4 *)(param_1 + 0x44) = 0;
//   }
//   if (*(int **)(param_1 + 0x40) != (int *)0x0) {
//     (**(code **)(**(int **)(param_1 + 0x40) + 8))();
//     *(undefined4 *)(param_1 + 0x40) = 0;
//   }
//   return;
// }
extern "C"
{
__asm void _ZN8NetEvent3GTS8GTSEvent6FinishEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_0034d104
    IMPORT func_0035fe50
    IMPORT func_003608b8
    IMPORT func_0047a928
    push {r4, r5, r6, lr}
    mov r4, r0
    bl func_0035fe50
    ldr r1, [r4, #40]
    mov r5, r0
    mov r6, #0
    cmp r1, #0
    beq L_0043b46c
    bl func_0034d104
    str r6, [r4, #40]
L_0043b46c
    ldr r1, [r4, #36]
    cmp r1, #0
    beq L_0043b484
    mov r0, r5
    bl func_0034d104
    str r6, [r4, #36]
L_0043b484
    ldr r0, [r4, #56]
    cmp r0, #0
    beq L_0043b4b0
    bl func_0047a928
    ldr r0, [r4, #56]
    cmp r0, #0
    beq L_0043b4b0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r6, [r4, #56]
L_0043b4b0
    ldr r0, [r4, #44]
    bl func_003608b8
    ldr r0, [r4, #68]
    cmp r0, #0
    beq L_0043b4d4
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    str r6, [r4, #68]
L_0043b4d4
    ldr r0, [r4, #64]
    cmp r0, #0
    beq L_0043b4f0
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    str r6, [r4, #64]
L_0043b4f0
    pop {r4, r5, r6, pc}
}
}
