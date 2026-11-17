// complete-object destructor (vtable slot 0x0).
//
// NetEvent::JoinFestaPlayerListShow::JoinFestaPlayerListShowEvent
//
// Retail span 0x00439be0..0x00439be4 (4 bytes).
//
// Ghidra decompilation of the retail body (the C++ shape this asm
// reproduces):
// void NetEvent::JoinFestaPlayerListShow::JoinFestaPlayerListShowEvent::vfunc_0(void *this)
//
// {
//   NetEventBase::vfunc_0(this);
//   return;
// }
extern "C"
{
__asm void _ZN8NetEvent23JoinFestaPlayerListShow28JoinFestaPlayerListShowEventD1Ev()
{
    IMPORT _ZN8NetEvent12NetEventBaseD1Ev
    b _ZN8NetEvent12NetEventBaseD1Ev
}
}
