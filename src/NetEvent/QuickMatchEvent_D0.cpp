// NetEvent::QuickMatch::QuickMatchEvent @ 0x00432d24 (retail span
// 0x00432d24..0x00432d34, 16 bytes).
// Deleting destructor (slot +0x04) of the quick-match event: it runs the
// NetEventBase destructor and frees the object.
//
// Image symbol: _ZN8NetEvent10QuickMatch15QuickMatchEventD0Ev
//
// Lane: exact bytes only reachable from asm. `~QuickMatchEvent()` is not a C++
// form of this: one definition emits D0, D1 and D2 at once while retail pins the
// deleting variant on its own, and the operator delete goes through the runtime
// name the body already spells (notes/asm_to_cpp.md, "What blocks the rest").
extern "C"
{
__asm void _ZN8NetEvent10QuickMatch15QuickMatchEventD0Ev()
{
    IMPORT _ZN8NetEvent12NetEventBaseD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN8NetEvent12NetEventBaseD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
