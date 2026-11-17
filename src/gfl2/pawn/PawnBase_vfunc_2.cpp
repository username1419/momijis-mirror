// gfl2::pawn::PawnBase vtable 0x006492d0 slot 2: forwards the size in r0 and
// falls through into FUN_004d1b8c, which calls FUN_002fe704(size, &frame) with a
// stack temporary; the port keeps the padding word and no return.
//
// C++ equivalent:
//   void* vfunc_2(u32 size) { return AllocWrapper(size); }
//
// Retail span 0x004d1b84..0x004d1b8c (8 bytes, no return).
extern "C"
{
__asm void _ZN4gfl24pawn8PawnBase7vfunc_2Ej()
{
    mov r0, r1
    mov r0, r0
}
}
