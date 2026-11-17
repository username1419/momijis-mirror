// gfl2::pawn::Pawn::vfunc_2 @ 0x004d1af4 (retail span 0x004d1af4..0x004d1b04,
// 16 bytes).
// Allocation slot of the pawn vtable (vtable 0x006492a4, slot 2): it loads the
// heap the pawn owns at this+0x8c over the size the caller passed and continues
// into the shared allocator entry that follows it in the image, so every pawn
// block comes out of that pawn's heap.
//
// Image symbol: _ZN4gfl24pawn4Pawn7vfunc_2Ej
//
// Lane: exact-lane impossible, two reasons. Retail's body has no return at all:
// it falls through into the shared allocator at 0x004d1b04, which is why the
// section ends in armcc's `mov r0,r0` interworking barrier (0xe1a00000, the same
// shape notes/asm_to_cpp.md lists under "mov r0, r0 / fall-through bodies"). A
// C++ body owns its own `pop`/`bx lr`, so it can neither leave the word in place
// nor end without one.
extern "C"
{
__asm void _ZN4gfl24pawn4Pawn7vfunc_2Ej()
{
    mov r2, r1
    ldr r1, [r0, #0x8c]
    mov r0, r2
    mov r0, r0
}
}
