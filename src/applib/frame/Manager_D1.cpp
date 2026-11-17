// applib::frame::Manager::~Manager @ 0x004003f0 (4-byte retail span,
// 0x004003f0..0x004003f4).
// Complete-object destructor of the frame manager. The class owns no resource
// that outlives it, so the body is a bare return; it runs when the application
// frame the manager belongs to shuts down.
//
// Image symbol: _ZN6applib5frame7ManagerD1Ev
//
// Embedded asm: destructor slot. The C++ definition `Manager::~Manager() {}` also
// emits the D0 and D2 variants, and retail keeps the deleting destructor as a
// separate body with no scatter region here (notes/asm_to_cpp.md).
#include <applib/frame/Manager.h>

extern "C"
{
// C++ shape: Manager::~Manager() {}  - nothing to release.
__asm void _ZN6applib5frame7ManagerD1Ev()
{
    bx lr
}
}
