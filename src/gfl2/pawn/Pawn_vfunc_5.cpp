// gfl2::pawn::Pawn vtable 0x006492a4 slot 5: block fill. The body shuffles the
// arguments for the __aeabi_memset entry at 0x001177fc (dst in r0, count in r1,
// byte in r2) and falls through into it, so no return.
//
// C++ equivalent:
//   void* vfunc_5(void* dst, int c, u32 size) { return __aeabi_memset(dst, size, c); }
//
// Retail span 0x001177f0..0x001177fc (12 bytes, no return).
extern "C"
{
__asm void _ZN4gfl24pawn4Pawn7vfunc_5EPvij()
{
    mov r0, r1
    mov r1, r3
    mov r0, r0
}
}
