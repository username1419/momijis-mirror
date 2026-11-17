// gfl2::math::TransLiner<float>::~TransLiner @ 0x005a2798 (4-byte retail span,
// 0x005a2798..0x005a279c).
// Deleting destructor of the scalar interpolator (vtable 0x00649270 slot 1). The
// class owns nothing, so the destructor body is empty and the slot is a bare
// branch to operator delete.
//
// Image symbol: _ZN4gfl24math10TransLinerIfED0Ev
//
// Lane: asm. The deleting variant is one third of the D0/D1/D2 group a single
// `~TransLiner()` definition makes armcc emit, and this span covers D0 only.
// `operator delete(this)` is not a statement C++ can spell either; a `delete`
// expression would delete through the vtable instead of branching to _ZdlPv.
//
// C++ equivalent:
//   void TransLiner<float>::D0() { operator delete(this); }
extern "C"
{
__asm void _ZN4gfl24math10TransLinerIfED0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
