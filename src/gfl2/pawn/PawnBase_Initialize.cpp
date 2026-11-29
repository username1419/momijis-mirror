// gfl2::pawn::PawnBase::Initialize @ 0x0036293c (280-byte retail span,
// 0x0036293c..0x00362a54; the last word is a literal pool word).
// Rebuilds this pawn's byte stream over the caller's buffer: it drops the stream
// it owned, re-initialises the 0x78-byte stream header, allocates the size the
// source record announces (+0x18), copies the record's prefix and payload through
// the pawn's own stream slots and then re-seeds the parser state and adopts the
// source record and prefix length at +0x7c/+0x80.
//
// Image symbol: _ZN4gfl24pawn8PawnBase10InitializeEPvi
//
// Lane: asm. Retail keeps a `nop` (0xe320f000) between `mov r0, r9` and each of
// three consecutive parser calls, a schedule no C++ statement produces, and the
// stream release at the top repeats the dead `mov r0, r5` / `mov r0, #0` pair
// before reloading the vptr - the same argument-setup discard recorded in
// src/gfl2/pawn/PawnBase_vfunc_7.cpp. The four parser entry points are raw stubs.
//
// C++ equivalent:
//   void PawnBase::Initialize(UNK_TYPE* pSource, s32 prefix)
//   {
//       Reset();                                 // drops stream + status
//       vfunc_5(this + 4, 0, 0x78);              // re-init the stream header
//       wanted = eof = 0;
//       void* mem = vfunc_2(pSource->size, 0);   // +0x18 is the record size
//       vfunc_5(mem + prefix, 0, pSource->size - prefix);
//       vfunc_4(mem, pSource, prefix);
//       func_0053e51c(this + 4, mem);
//       func_0053bbc8(this + 4);
//       func_0053e8dc(this + 4);
//       func_0053e478(this + 4);
//       func_0053e9b0(this + 4, &Table_005bad18, -1);
//       pSource7c = pSource;
//       size80 = prefix;
//   }
extern "C"
{
__asm void _ZN4gfl24pawn8PawnBase10InitializeEPvi()
{
    IMPORT func_0053e51c
    IMPORT func_0053bbc8
    IMPORT func_0053e8dc
    IMPORT func_0053e478
    IMPORT func_0053e9b0
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r4, r0
    add r5, r0, #4
    mov r7, r1
    ldr r0, [r0, #4]
    mov r6, r2
    mov r8, #0
    cmp r0, #0
    beq L_00362984
    mov r0, r5
    mov r0, #0
    ldr r0, [r4]
    ldr r1, [r5]
    ldr r2, [r0, #0xc]
    mov r0, r4
    blx r2
    str r8, [r5]
    str r8, [r4, #0x84]
L_00362984
    ldr r0, [r4]
    mov r3, #0x78
    mov r2, #0
    add r1, r4, #4
    ldr ip, [r0, #0x14]
    mov r0, r4
    blx ip
    strh r8, [r4, #0x8a]
    strh r8, [r4, #0x88]
    ldr r0, [r4]
    ldr r5, [r7, #0x18]
    add r9, r4, #4
    mov r2, #0
    ldr r3, [r0, #8]
    mov r1, r5
    mov r0, r4
    blx r3
    mov r8, r0
    ldr r0, [r4]
    sub r3, r5, r6
    add r1, r8, r6
    mov r2, #0
    ldr ip, [r0, #0x14]
    mov r0, r4
    blx ip
    ldr r0, [r4]
    mov r3, r6
    mov r2, r7
    mov r1, r8
    ldr ip, [r0, #0x10]
    mov r0, r4
    blx ip
    mov r1, r8
    mov r0, r9
    bl func_0053e51c
    mov r0, r9
    nop
    bl func_0053bbc8
    mov r0, r9
    nop
    bl func_0053e8dc
    mov r0, r9
    nop
    bl func_0053e478
    ldr r1, =0x005bad18
    mvn r2, #0
    add r0, r4, #4
    bl func_0053e9b0
    str r7, [r4, #0x7c]!
    str r6, [r4, #4]
    pop {r4, r5, r6, r7, r8, r9, sl, pc}
}
}
