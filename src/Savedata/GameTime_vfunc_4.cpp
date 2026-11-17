// Savedata::GameTime::vfunc_4 @ 0x00459540 (retail span 0x00459540..0x00459544, 4 bytes).
// Vtable slot +0x10, the clock initialiser: the slot points at a 4-byte `mov r0, r0` pad that
// falls through into the initialiser body at 0x00459544, a separate retail function holding its
// own region.
//
// Image symbol: _ZN8Savedata8GameTime7vfunc_4Ev
//
// Embedded asm: the region is the interworking pad alone, so only a hand-written `mov r0, r0`
// keeps the fall-through into 0x00459544.

extern "C"
{
// C++ shape: no body of its own; the slot pads into the initialiser at 0x00459544.
__asm void _ZN8Savedata8GameTime7vfunc_4Ev()
{
    mov r0, r0
}
}
