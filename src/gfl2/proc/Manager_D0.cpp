// gfl2::proc::Manager::~Manager @ 0x00363378 (4-byte retail span,
// 0x00363378..0x0036337c).
// Deleting destructor of the process manager (vtable slot 1). The class owns no
// resources, so the destructor body is empty and the slot is a bare branch to
// operator delete.
//
// Image symbol: _ZN4gfl24proc7ManagerD0Ev
//
// Lane: asm. The deleting variant is one third of the D0/D1/D2 group a single
// `~Manager()` definition makes armcc emit, and this span covers D0 only.
// `operator delete(this)` is not a statement C++ can spell either; a `delete`
// expression would delete through the vtable instead of branching to _ZdlPv.
//
// C++ equivalent:
//   void Manager::D0() { operator delete(this); }
extern "C"
{
__asm void _ZN4gfl24proc7ManagerD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
