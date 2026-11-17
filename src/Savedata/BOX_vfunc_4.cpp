// Savedata::BOX::vfunc_4 @ 0x00456dbc (retail span 0x00456dbc..0x00456dc0,
// 4 bytes).
//
// Vtable slot +0x10. The slot points at a 4-byte `mov r0, r0` pad that falls
// through into the box-name and wallpaper initialiser at 0x00456dc0; that body is
// a retail function of its own with its own scatter region, so only the pad is
// pinned here.
//
// Image symbol: _ZN8Savedata3BOX7vfunc_4Ev
//
// Lane: asm. `mov r0, r0` is armcc's padding barrier, not a statement: the
// behaviour lives in the neighbouring region at 0x00456dc0, and a C++ definition
// in this TU would either emit no bytes or take over a region it does not own.
//
// C++ equivalent:
//   void BOX::vfunc_4()
//   {
//       // Empty in source: the call runs on into the initialiser at 0x00456dc0.
//   }
extern "C"
{
__asm void _ZN8Savedata3BOX7vfunc_4Ev()
{
    mov r0, r0
}
}
