// deleting destructor (vtable slot 0x4).
//
// NetEvent::GTS::GTSEvent
//
// Retail span 0x0043b87c..0x0043b88c (16 bytes).
//
// Ghidra decompilation of the retail body (the C++ shape this asm
// reproduces):
// void NetEvent::GTS::GTSEvent::vfunc_1(void *param_1)
//
// {
//   NetEventBase::vfunc_0(param_1);
//   operator_delete(param_1);
//   return;
// }
extern "C"
{
__asm void _ZN8NetEvent3GTS8GTSEventD0Ev()
{
    IMPORT _ZN8NetEvent12NetEventBaseD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN8NetEvent12NetEventBaseD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
