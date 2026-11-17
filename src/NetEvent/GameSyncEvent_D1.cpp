// NetEvent::GameSync::GameSyncEvent::~GameSyncEvent (deleting) @ 0x0043cc28
// (16-byte retail span, 0x0043cc28..0x0043cc38).
//
// Deleting destructor behind vtable slot +0x4: it runs the inherited
// NetEventBase destructor and then releases the storage. The complete-object
// destructor is the sibling span at 0x0043cc38, the same base call without the
// delete. The file name says D1, but the batch record pins D0Ev.
//
// Image symbol: _ZN8NetEvent8GameSync13GameSyncEventD0Ev
//
// C++ equivalent: NetEvent::GameSync::GameSyncEvent::~GameSyncEvent() { operator delete(this); }
//
// Lane: the class has no header in the tree, so a C++ definition would be its
// key function and emit `_ZTVN8NetEvent8GameSync13GameSyncEventE`, which has no
// scatter region; retail keeps the table in the raw data tail, and this D0
// contains no vptr store at all.
extern "C"
{
__asm void _ZN8NetEvent8GameSync13GameSyncEventD0Ev()
{
    IMPORT _ZN8NetEvent12NetEventBaseD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN8NetEvent12NetEventBaseD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
