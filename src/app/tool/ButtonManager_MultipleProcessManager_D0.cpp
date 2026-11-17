// app::tool::ButtonManager::MultipleProcessManager::~MultipleProcessManager
// @ 0x002f3b64 (retail span 0x002f3b64..0x002f3b68, 4 bytes).
// Deleting destructor: the manager owns nothing that needs tearing down, so the
// whole body is the tail branch to operator delete at 0x00301810.
// ButtonManager::ChangeButtonProcessMode deletes the manager it replaces through
// this slot.
//
// Image symbol: _ZN3app4tool13ButtonManager22MultipleProcessManagerD0Ev
//
// C++ equivalent: operator delete(this);  // no member needs tearing down
//
// Lane: asm. Deleting-destructor pin: a C++ destructor emits D0/D1/D2 as one
// group, while the image pins D1 separately at 0x002f3b68 and this D0 as a bare
// branch to the shared helper, a shape no out-of-line destructor definition
// produces (notes/asm_to_cpp.md).
extern "C"
{
__asm void _ZN3app4tool13ButtonManager22MultipleProcessManagerD0Ev()
{
    IMPORT func_00301810
    b func_00301810
}
}
