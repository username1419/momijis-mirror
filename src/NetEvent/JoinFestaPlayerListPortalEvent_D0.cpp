// complete-object destructor (vtable slot 0x0).
//
// NetEvent::JoinFestaPlayerListPortalEvent
//
// Retail span 0x0043a4dc..0x0043a51c (64 bytes).
//
// Ghidra decompilation of the retail body (the C++ shape this asm
// reproduces):
// void NetEvent::JoinFestaPlayerListPortalEvent::vfunc_0(int *param_1)
//
// {
//   int iVar1;
//
//   iVar1 = DAT_0043a514;
//   param_1[6] = DAT_0043a514 + 0x28;
//   *param_1 = iVar1;
//   __aeabi_vec_dtor(param_1 + 0x16,DAT_0043a518,0x248,3);
//   NetEventBase::vfunc_0(param_1);
//   return;
// }
extern "C"
{
__asm void _ZN8NetEvent30JoinFestaPlayerListPortalEventD1Ev()
{
    IMPORT _ZN8NetEvent12NetEventBaseD1Ev
    IMPORT __aeabi_vec_dtor
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #40]
    mov r3, #3
    mov r2, #584
    add r1, r0, #40
    str r1, [r4, #24]
    str r0, [r4]
    ldr r1, [pc, #20]
    add r0, r4, #88
    blx __aeabi_vec_dtor
    mov r0, r4
    pop {r4, lr}
    b _ZN8NetEvent12NetEventBaseD1Ev
    DCD 0x0064cbe0
    DCD 0x00484f30
}
}
