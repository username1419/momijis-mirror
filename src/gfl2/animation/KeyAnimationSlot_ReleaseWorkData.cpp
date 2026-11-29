// gfl2::animation::KeyAnimationSlot::ReleaseWorkData @ 0x00369800 (retail span
// 0x00369800..0x00369804, 4 bytes, no literal pool).
//
// Vtable slot 0x10. The body is a bare return: the class keeps the inherited
// behaviour, so there is no state to read or publish.
//
// Image symbol: _ZN4gfl29animation16KeyAnimationSlot15ReleaseWorkDataEv
//
// Lane: asm. gfl2::animation::KeyAnimationSlot has no header in this tree, so the
// slot has no declaration, and a four-byte `bx lr` body has no member to be
// defined for.
//
// C++ equivalent:
//   void KeyAnimationSlot::ReleaseWorkData() {}             // vtable slot 0x10
extern "C"
{
__asm void _ZN4gfl29animation16KeyAnimationSlot15ReleaseWorkDataEv()
{
    bx lr
}
}
