// app::event::PokeListEvent::Finish @ 0x00319f80 (retail span 0x00319f80..0x00319f84, 4
// bytes), vtable slot 0x5. Empty slot.
//
// Image symbol: _ZN3app5event13PokeListEvent6FinishEPN7GameSys14AppInit_UnkownE
//
// Embedded asm: the body is `bx lr`, and a C++ definition of the slot in this TU would emit
// the class's `_ZTV`, which retail keeps in the raw data tail.

extern "C"
{
// C++: void app::event::PokeListEvent::Finish() { }
__asm void _ZN3app5event13PokeListEvent6FinishEPN7GameSys14AppInit_UnkownE()
{
    bx lr
}
}
