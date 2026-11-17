// Savedata::Misc::~Misc @ 0x004579e8 (4-byte retail span, 0x004579e8..0x004579ec).
// Complete-object destructor of the miscellaneous option block: the block owns
// only its inline 0x1fc-byte payload, so the body is a single `bx lr`. The
// deleting form follows at 0x004579e4 as a bare `operator delete` tail call.
//
// Image symbol: _ZN8Savedata4MiscD1Ev
//
// Lane: asm. A C++ destructor definition emits the complete and deleting forms as
// one object and, because the destructor is the first virtual declared in the
// class body, it is also the key function that would emit `_ZTV<Misc>`; retail
// keeps the empty 4-byte D1, a separate D0, and the vtable in the raw data tail.
//
// C++ equivalent:
//   Misc::~Misc()
//   {
//   }
extern "C"
{
__asm void _ZN8Savedata4MiscD1Ev()
{
    bx lr
}
}
