// NetEvent::JoinFestaPlayerListSelectMulti::JoinFestaPlayerListSelectMultiEvent
// ::~JoinFestaPlayerListSelectMultiEvent (deleting) @ 0x0043a600 (16-byte retail
// span, 0x0043a600..0x0043a610).
//
// Deleting destructor behind vtable slot +0x4: it runs the inherited
// NetEventBase destructor and then releases the storage. The complete-object
// destructor is the sibling span at 0x0043a610, the same base call without the
// delete. The file name says D1, but the batch record pins D0Ev.
//
// Image symbol: _ZN8NetEvent30JoinFestaPlayerListSelectMulti35JoinFestaPlayerListSelectMultiEventD0Ev
//
// C++ equivalent: NetEvent::JoinFestaPlayerListSelectMulti::JoinFestaPlayerListSelectMultiEvent::~JoinFestaPlayerListSelectMultiEvent() { operator delete(this); }
//
// Lane: the class has no header in the tree, so a C++ definition would be its key
// function and emit the class's `_ZTV`, which has no scatter region; this D0
// contains no vptr store at all.
extern "C"
{
__asm void _ZN8NetEvent30JoinFestaPlayerListSelectMulti35JoinFestaPlayerListSelectMultiEventD0Ev()
{
    IMPORT _ZN8NetEvent12NetEventBaseD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN8NetEvent12NetEventBaseD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
