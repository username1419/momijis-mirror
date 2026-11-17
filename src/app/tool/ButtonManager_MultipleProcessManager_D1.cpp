// ButtonManager::MultipleProcessManager complete-object destructor @ 0x002f3b68
// (4-byte retail span, 0x002f3b68..0x002f3b6c).
//
// Nothing to release: the manager borrows the button array and its count, so the
// body is a bare return. Vtable slot 0.
//
// Image symbol: _ZN3app4tool13ButtonManager22MultipleProcessManagerD1Ev
//
// Lane: asm. A C++ destructor definition emits the D0/D1/D2 group at one address,
// while retail pins this complete-object form on its own.
//
// C++ equivalent:
//   app::tool::ButtonManager::MultipleProcessManager::~MultipleProcessManager() { }

extern "C"
{
__asm void _ZN3app4tool13ButtonManager22MultipleProcessManagerD1Ev()
{
    bx lr
}
}
