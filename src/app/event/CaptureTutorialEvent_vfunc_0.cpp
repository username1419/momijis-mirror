// app::event::CaptureTutorialEvent::vfunc_0 @ 0x0031af1c (retail span
// 0x0031af1c..0x0031af20, 4 bytes).
// Event slot 0, the complete-object destructor: the class adds no member with a
// destructor, so the whole body branches to the inherited GameSys::GameEvent
// destructor.
//
// Image symbol: _ZN3app5event20CaptureTutorialEvent7vfunc_0Ev
//
// Lane: asm. No C++ spelling produces this symbol: the pin names the slot
// vfunc_0 while the header declares `~CaptureTutorialEvent`, which mangles as
// D0/D1. One C++ destructor definition also emits the D0 half beside D1 and
// stores the vptr from _ZTV<CaptureTutorialEvent>, which has no scatter region.
//
// C++ equivalent:
//   virtual CaptureTutorialEvent::~CaptureTutorialEvent() { }
extern "C"
{
__asm void _ZN3app5event20CaptureTutorialEvent7vfunc_0Ev()
{
    IMPORT _ZN7GameSys9GameEventD1Ev
    b _ZN7GameSys9GameEventD1Ev
}
}
