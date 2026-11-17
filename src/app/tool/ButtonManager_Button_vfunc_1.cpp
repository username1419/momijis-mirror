// app::tool::ButtonManager::Button::vfunc_1 @ 0x002f4e94 (retail span
// 0x002f4e94..0x002f4e98, 4 bytes).
//
// Deleting destructor of the two-slot Button vtable: the class owns no member
// with a destructor and stores no vptr of its own, so the whole body is the tail
// branch into operator delete.
//
// Image symbol: _ZN3app4tool13ButtonManager6Button7vfunc_1Ev
//
// Lane: asm. The 4-byte body is one `b _ZdlPv`; a source destructor is the
// class's key function (slot 0x0 is declared first), so a C++ definition would
// also emit _ZTVN3app4tool13ButtonManager6ButtonE that has no scatter region.
//
// C++ equivalent:
//   app::tool::ButtonManager::Button::~Button()
//   {
//       // nothing to destroy; only operator delete(this) is left
//   }
extern "C"
{
__asm void _ZN3app4tool13ButtonManager6Button7vfunc_1Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
