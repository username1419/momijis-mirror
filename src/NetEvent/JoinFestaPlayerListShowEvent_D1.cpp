// NetEvent::JoinFestaPlayerListShow::JoinFestaPlayerListShowEvent deleting destructor @
// 0x00439bd0 (retail span 0x00439bd0..0x00439be0, 16 bytes), vtable slot 0x4.
// Runs NetEventBase::~NetEventBase on the object and frees it through _ZdlPv; there is
// no vptr store of its own and no member to release.
//
// Image symbol: _ZN8NetEvent23JoinFestaPlayerListShow28JoinFestaPlayerListShowEventD0Ev
//
// Embedded asm: the deleting form is the base destructor call followed by the fixed
// `b _ZdlPv` tail call, which armcc does not lay out from a C++ destructor body.
//
// C++ shape: ~JoinFestaPlayerListShowEvent() { }   // deleting form

extern "C"
{
__asm void _ZN8NetEvent23JoinFestaPlayerListShow28JoinFestaPlayerListShowEventD0Ev()
{
    IMPORT _ZN8NetEvent12NetEventBaseD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN8NetEvent12NetEventBaseD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
