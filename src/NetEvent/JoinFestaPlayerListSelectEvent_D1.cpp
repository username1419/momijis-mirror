// deleting destructor (vtable slot 0x4).
//
// NetEvent::JoinFestaPlayerListSelect::JoinFestaPlayerListSelectEvent
//
// Retail span 0x00439ebc..0x00439ecc (16 bytes).
//
// Ghidra decompilation of the retail body (the C++ shape this asm
// reproduces):
// void NetEvent::JoinFestaPlayerListSelect::JoinFestaPlayerListSelectEvent::vfunc_1(void *param_1)
//
// {
//   NetEventBase::vfunc_0(param_1);
//   operator_delete(param_1);
//   return;
// }
extern "C"
{
__asm void _ZN8NetEvent25JoinFestaPlayerListSelect30JoinFestaPlayerListSelectEventD0Ev()
{
    IMPORT _ZN8NetEvent12NetEventBaseD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN8NetEvent12NetEventBaseD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
