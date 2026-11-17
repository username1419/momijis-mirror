// gfl2::pawn::PawnBase::~PawnBase @ 0x00362d4c (84-byte retail span,
// 0x00362d4c..0x00362da0; the last word is the vptr literal).
// Complete-object destructor (vtable 0x006492d0 slot 0). It republishes the
// vtable pointer and, while the stream pointer at +4 is set, routes the release
// through the class's own table entry at +0xc before clearing +4 and the parser
// status word at +0x84. The destructor owns nothing else, so the pawn's byte
// stream itself is left to the caller.
//
// Image symbol: _ZN4gfl24pawn8PawnBaseD1Ev
//
// Lane: asm. Two constructs are out of reach. The first store writes retail's
// fixed vptr literal 0x006492d8, and a C++ destructor would reference
// _ZTVN4gfl24pawn8PawnBaseE, which lives in the raw data tail with no scatter
// region; on top of that retail dead-ends a `mov r0, r5` / `mov r0, #0` pair
// before reloading the vptr, the same argument-setup discard that keeps
// src/gfl2/pawn/PawnBase_vfunc_7.cpp asm.
//
// C++ equivalent:
//   PawnBase::~PawnBase()
//   {
//       vptr = 0x006492d8;
//       if (pUnk4 != NULL) {
//           vfunc_3(pUnk4);   // the +0xc table entry, slot 3 of this vtable
//           pUnk4 = NULL;
//           dwUnk84 = NULL;
//       }
//   }
extern "C"
{
__asm void _ZN4gfl24pawn8PawnBaseD1Ev()
{
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, =0x006492d8
    add r5, r4, #4
    str r0, [r4]
    ldr r0, [r4, #4]
    cmp r0, #0
    beq L_00362d94
    mov r0, r5
    mov r0, #0
    ldr r0, [r4]
    ldr r1, [r5]
    ldr r2, [r0, #0xc]
    mov r0, r4
    blx r2
    mov r0, #0
    str r0, [r5]
    str r0, [r4, #0x84]
L_00362d94
    mov r0, r4
    pop {r4, r5, r6, pc}
}
}
