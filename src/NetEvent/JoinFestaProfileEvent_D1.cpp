// NetEvent::JoinFestaProfile::JoinFestaProfileEvent::~JoinFestaProfileEvent @
// 0x004370fc (4-byte retail span, 0x004370fc..0x00437100).
//
// Complete-object destructor behind vtable slot +0x0: the class adds nothing to
// its base, so the whole body is the tail call to GameSys::GameEvent's
// destructor. The deleting counterpart is the sibling span at 0x004370ec.
//
// Image symbol: _ZN8NetEvent16JoinFestaProfile21JoinFestaProfileEventD1Ev
//
// C++ equivalent: NetEvent::JoinFestaProfile::JoinFestaProfileEvent::~JoinFestaProfileEvent() {}
//
// Lane: four bytes is one branch and nothing else; retail stores no vptr before
// the base call. The class has no header in the tree, so any C++ definition we
// can write is its key function and emits
// `_ZTVN8NetEvent16JoinFestaProfile21JoinFestaProfileEventE`, and `_ZTV` has no
// scatter region.
extern "C"
{
__asm void _ZN8NetEvent16JoinFestaProfile21JoinFestaProfileEventD1Ev()
{
    IMPORT _ZN7GameSys9GameEventD1Ev
    b _ZN7GameSys9GameEventD1Ev
}
}
