// app::tool::ButtonManager::SingleProcessManager::~SingleProcessManager @ 0x002f3800
// (4-byte retail span, 0x002f3800..0x002f3804).
// Deleting destructor (vtable slot 0x04). The manager owns no storage and has no
// virtual base, so retail's whole body is the tail branch into the global
// operator delete at 0x00301810.
//
// Image symbol: _ZN3app4tool13ButtonManager20SingleProcessManagerD0Ev
//
// C++ equivalent:
//   SingleProcessManager::~SingleProcessManager() {}    // deleting variant
//
// Embedded asm: retail emits the deleting destructor as a bare branch to
// operator delete with no vptr store; a C++ destructor definition builds the
// vptr store, emits the D1 variant beside it and references _ZTV, which has no
// scatter region.
extern "C"
{
__asm void _ZN3app4tool13ButtonManager20SingleProcessManagerD0Ev()
{
    IMPORT func_00301810
    b func_00301810
}
}
