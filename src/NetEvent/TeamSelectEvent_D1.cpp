// NetEvent::TeamSelect::TeamSelectEvent::~TeamSelectEvent @ 0x004338f8
// (4-byte retail span, 0x004338f8..0x004338fc).
//
// Complete-object destructor behind vtable slot +0x0: the class adds nothing to
// its base, so the whole body is the tail call to NetEventBase's destructor. The
// deleting counterpart is the sibling span at 0x004338e8.
//
// Image symbol: _ZN8NetEvent10TeamSelect15TeamSelectEventD1Ev
//
// C++ equivalent: NetEvent::TeamSelect::TeamSelectEvent::~TeamSelectEvent() {}
//
// Lane: four bytes is one branch and nothing else; retail stores no vptr before
// the base call. The class has no header in the tree, so any C++ definition we
// can write is its key function and emits
// `_ZTVN8NetEvent10TeamSelect15TeamSelectEventE`, and `_ZTV` has no scatter
// region.
extern "C"
{
__asm void _ZN8NetEvent10TeamSelect15TeamSelectEventD1Ev()
{
    IMPORT _ZN8NetEvent12NetEventBaseD1Ev
    b _ZN8NetEvent12NetEventBaseD1Ev
}
}
