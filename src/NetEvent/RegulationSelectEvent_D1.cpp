// NetEvent::RegulationSelect::RegulationSelectEvent::~RegulationSelectEvent
// (complete object) @ 0x004372e8 (retail span 0x004372e8..0x004372ec, 4 bytes), vtable slot 0x0.
// The event adds nothing to NetEventBase, so the whole body is one tail branch to the
// base destructor.
//
// Image symbol: _ZN8NetEvent16RegulationSelect21RegulationSelectEventD1Ev
//
// Lane: assembly. A C++ destructor definition emits the D0 form alongside D1, and here
// the deleting destructor is its own scatter-pinned function in another TU, so the pair
// would collide. The four-byte span is exactly the single `b` instruction.
//
// C++ shape: ~RegulationSelectEvent() { }   // base destructor only

extern "C"
{
__asm void _ZN8NetEvent16RegulationSelect21RegulationSelectEventD1Ev()
{
    IMPORT _ZN8NetEvent12NetEventBaseD1Ev
    b _ZN8NetEvent12NetEventBaseD1Ev
}
}
