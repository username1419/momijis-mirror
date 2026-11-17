// complete-object destructor (vtable slot 0x0).
//
// NetEvent::JoinFestaPlayerListSelectForScript::JoinFestaPlayerListSelectForScriptEvent
//
// Retail span 0x0043aa50..0x0043aab4 (100 bytes).
//
// Ghidra decompilation of the retail body (the C++ shape this asm
// reproduces):
// void NetEvent::JoinFestaPlayerListSelectForScript::JoinFestaPlayerListSelectForScriptEvent::vfunc_0
//                (int *param_1)
//
// {
//   int iVar1;
//
//   iVar1 = DAT_0043aaac + 0x28;
//   *param_1 = DAT_0043aaac;
//   param_1[6] = iVar1;
//   System::HomeSleepAndPowerSystem::SubConditions(0x20);
//   iVar1 = NetAppLib::JoinFestaUI::JoinFestaPlayerData::~JoinFestaPlayerData
//                     ((JoinFestaPlayerData *)(param_1 + 0x176));
//   __aeabi_vec_dtor(iVar1 + -0x5a8,DAT_0043aab0,0x2d0,2);
//   NetEventBase::vfunc_0((void *)(iVar1 + -0x5d8));
//   return;
// }
extern "C"
{
__asm void _ZN8NetEvent34JoinFestaPlayerListSelectForScript39JoinFestaPlayerListSelectForScriptEventD1Ev()
{
    IMPORT _ZN8NetEvent12NetEventBaseD1Ev
    IMPORT __aeabi_vec_dtor
    IMPORT func_003f8c1c
    IMPORT _ZN9NetAppLib11JoinFestaUI19JoinFestaPlayerDataD1Ev
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #76]
    add r1, r0, #40
    str r0, [r4]
    mov r0, #32
    str r1, [r4, #24]
    bl func_003f8c1c
    add r0, r4, #2048
    add r0, r0, #252
    mov r0, r0
    sub r0, r0, #804
    bl _ZN9NetAppLib11JoinFestaUI19JoinFestaPlayerDataD1Ev
    sub r4, r0, #1024
    sub r4, r4, #424
    ldr r1, [pc, #28]
    mov r3, #2
    mov r2, #720
    mov r0, r4
    blx __aeabi_vec_dtor
    sub r0, r4, #48
    pop {r4, lr}
    b _ZN8NetEvent12NetEventBaseD1Ev
    DCD 0x0064cc48
    DCD 0x00461a30
}
}
