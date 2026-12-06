// virtual slot +0x10 (vfunc_4).
//
// NetEvent::JoinFestaGlobalAttraction::JoinFestaGlobalAttractionEvent
//
// Retail span 0x00439d98..0x00439dc4 (44 bytes).
//
// Ghidra decompilation of the retail body (the C++ shape this asm
// reproduces):
// bool NetEvent::JoinFestaGlobalAttraction::JoinFestaGlobalAttractionEvent::vfunc_4
//                (int param_1,int param_2)
//
// {
//   int iVar1;
//
//   iVar1 = FUN_004b78e4(*(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_1 + 0x24));
//   return iVar1 == 0;
// }
extern "C"
{
__asm void _ZN8NetEvent25JoinFestaGlobalAttraction30JoinFestaGlobalAttractionEvent6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_004b78e4
    push {r4, lr}
    ldr r0, [r0, #36]
    ldr r2, [r1, #20]
    mov r4, #0
    mov r1, r0
    mov r0, r2
    bl func_004b78e4
    cmp r0, #0
    moveq r4, #1
    mov r0, r4
    pop {r4, pc}
}
}
