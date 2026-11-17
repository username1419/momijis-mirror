// complete-object destructor (vtable slot 0x0).
//
// NetEvent::Live::LiveEvent
//
// Retail span 0x0043cb40..0x0043cb44 (4 bytes).
//
// Ghidra decompilation of the retail body (the C++ shape this asm
// reproduces):
// void NetEvent::Live::LiveEvent::vfunc_0(void *this)
//
// {
//   NetEventBase::vfunc_0(this);
//   return;
// }
extern "C"
{
__asm void _ZN8NetEvent4Live9LiveEventD1Ev()
{
    IMPORT _ZN8NetEvent12NetEventBaseD1Ev
    b _ZN8NetEvent12NetEventBaseD1Ev
}
}
