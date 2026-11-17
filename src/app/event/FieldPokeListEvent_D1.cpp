// app::event::FieldPokeListEvent::~FieldPokeListEvent @ 0x0031a73c (32-byte
// retail span, 0x0031a73c..0x0031a75c, the last four bytes being the vptr
// literal).
//
// Complete-object destructor, primary vtable slot 0. It installs the class vptr,
// hands the member at +0x2c to func_002e7c40 for teardown, restores `this` and
// tail-branches into GameSys::GameEvent::~GameEvent.
//
// Image symbol: _ZN3app5event18FieldPokeListEventD1Ev
//
// Lane: asm. The destructor is the class's key function, so a C++ definition
// emits _ZTV3app5event18FieldPokeListEventE for a table retail keeps in the raw
// data tail, and it emits the D0 pinned in its own TU. The vptr is the fixed
// literal 0x006471e4 loaded from the DCD pool word at 0x0031a758 and stored
// through the pre-index writeback `str r1, [r0], #44`, so the pointer the
// teardown receives is advanced and the base object address is rebuilt with
// `sub r0, r0, #44`. armcc loads that word from the generated _ZTV instead.
//
// C++ equivalent:
//   FieldPokeListEvent::~FieldPokeListEvent()
//   {
//       func_002e7c40(&m_unk2c);   // App::PokeList::IntermediateData at +0x2c
//   }

extern "C"
{
__asm void _ZN3app5event18FieldPokeListEventD1Ev()
{
    IMPORT func_002e7c40
    IMPORT _ZN7GameSys9GameEventD1Ev
    ldr r1, [pc, #20]
    push {r4, lr}
    str r1, [r0], #44
    bl func_002e7c40
    pop {r4, lr}
    sub r0, r0, #44
    b _ZN7GameSys9GameEventD1Ev
    DCD 0x006471e4
}
}
