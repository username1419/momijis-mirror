// gfl2::fs::CtrRomFileCore::vfunc_6 @ 0x003467a0 (vtable slot 6, 68-byte retail
// span, 0x003467a0..0x003467e4).
//
// Returns a failure Result: it constructs a zeroed Result and ORs 0x00020000
// into its contents word, so IsSuccess() is false for the caller. No instance
// state is read. Result is 8 bytes, so r0 is the hidden destination pointer the
// constructor writes into and the caller sees no register return.
//
// Image symbol: _ZN4gfl22fs14CtrRomFileCore7vfunc_6Ev
//
// Lane: asm. The body runs Result's constructor and then passes the structure
// back through ldrd/strd on the hidden pointer, with a `mov r0,r0` barrier
// before the pair, and it keeps the four zero moves an inlined assertion left
// behind. CtrRomFileCore has no header, so the slot is not declared anywhere
// either.
//
// C++ equivalent:
//   gfl2::fs::Result gfl2::fs::CtrRomFileCore::vfunc_6()
//   {
//       Result result;
//       result.AddErrorDetail(0x00020000);   // contents word
//       return result;
//   }
extern "C"
{
__asm void _ZN4gfl22fs14CtrRomFileCore7vfunc_6Ev()
{
    IMPORT _ZN4gfl22fs6ResultC1Ev
    push {r4, lr}
    sub sp, sp, #8
    mov r4, r0
    mov r0, sp
    bl _ZN4gfl22fs6ResultC1Ev
    ldr r0, [sp, #4]
    mov r3, #0
    mov r2, r3
    orr r0, r0, #131072
    str r0, [sp, #4]
    mov r1, r3
    mov r0, r3
    mov r0, r0
    ldrd r0, [sp]
    strd r0, [r4]
    add sp, sp, #8
    pop {r4, pc}
}
}
