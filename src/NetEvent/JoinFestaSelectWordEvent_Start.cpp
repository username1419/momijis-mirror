// virtual slot +0xc (Start).
//
// NetEvent::JoinFestaSelectWord::JoinFestaSelectWordEvent
//
// Retail span 0x0043892c..0x0043894c (32 bytes).
//
// Ghidra decompilation of the retail body (the C++ shape this asm
// reproduces):
// void NetEvent::JoinFestaSelectWord::JoinFestaSelectWordEvent::Start(int param_1)
//
// {
//   undefined4 uVar1;
//
//   *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x18);
//   uVar1 = FUN_0040494c(param_1 + 0x1c);
//   *(undefined4 *)(param_1 + 0x20) = uVar1;
//   return;
// }
extern "C"
{
__asm void _ZN8NetEvent19JoinFestaSelectWord24JoinFestaSelectWordEvent5StartEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_0040494c
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #24]
    str r0, [r4, #28]
    add r0, r4, #28
    bl func_0040494c
    str r0, [r4, #32]
    pop {r4, pc}
}
}
