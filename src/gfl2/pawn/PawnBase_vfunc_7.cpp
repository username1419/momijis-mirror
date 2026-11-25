// gfl2::pawn::PawnBase::vfunc_7 @ 0x00362b68 (retail span 0x00362b68..0x00362ca4,
// 316 bytes).
// Rebuilds this pawn's byte stream from a previously serialised pawn: it drops
// the block it owns, clears the 0x78-byte stream header, allocates the size the
// source record announces, copies the record's prefix and payload through the
// pawn's own memcpy/memset slots, and finally adopts the source's file handle
// and size.
//
// Image symbol: _ZN4gfl24pawn8PawnBase8CopyFromEPv
//
// Lane: exact-lane failure. The C++ equivalent (Copies the 0x78-byte stream
// header through vfunc_4, allocates through vfunc_2, then memcpys the record)
// compiles to 288 bytes with a two-attempt best of 296 bytes against retail's
// 316. Three constructs are unreachable from source: (1) retail prepares the
// Free call's arguments with a dead pair, `mov r0, r5` then `mov r0, #0`,
// before reloading `ldr r0, [r4]` for the real vptr - armcc emits no such
// discard when the call's arguments are the fields retail actually passes;
// (2) retail hoists a dead `mov r2, #0` into the Alloc call's argument setup,
// before `ldr r3, [r0, #8]`; (3) retail colours `this+4` into r5 before the
// null test, leaves a second `this+4` in r7 and `pSource+4` in r9, and keeps
// the size in sl - the same statements written in the same order give
// r5 = the record pointer and r8 = the size, so the push list is
// {r4,r5,r6,r7,r8,lr} instead of retail's eight registers.
extern "C"
{
__asm void _ZN4gfl24pawn8PawnBase8CopyFromEPv()
{
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r4, r0
    add r5, r0, #4
    mov r6, r1
    ldr r0, [r0, #4]
    mov r7, #0
    cmp r0, #0
    beq L_00362bac
    mov r0, r5
    mov r0, #0
    ldr r0, [r4]
    ldr r1, [r5]
    ldr r2, [r0, #0xc]
    mov r0, r4
    blx r2
    str r7, [r5]
    str r7, [r4, #0x84]
L_00362bac
    ldr r0, [r4]
    mov r3, #0x78
    mov r2, #0
    add r1, r4, #4
    ldr ip, [r0, #0x14]
    mov r0, r4
    blx ip
    strh r7, [r4, #0x8a]
    strh r7, [r4, #0x88]
    ldr r5, [r6, #4]
    add r9, r6, #4
    add r7, r4, #4
    ldr r0, [r5, #0x18]
    ldr r1, [r5, #0x10]
    ldr r2, [r5, #0xc]
    sub r0, r0, r1
    add sl, r0, r2
    ldr r0, [r4]
    mov r2, #0
    mov r1, sl
    ldr r3, [r0, #8]
    mov r0, r4
    blx r3
    mov r8, r0
    ldr r0, [r4]
    mov r3, sl
    mov r2, #0
    mov r1, r8
    ldr ip, [r0, #0x14]
    mov r0, r4
    blx ip
    ldr r0, [r4]
    ldr r3, [r5, #0xc]
    mov r2, r5
    mov r1, r8
    ldr ip, [r0, #0x10]
    mov r0, r4
    blx ip
    ldr r0, [r4]
    mov r3, #0x78
    mov r2, r9
    mov r1, r7
    ldr ip, [r0, #0x10]
    mov r0, r4
    blx ip
    str r8, [r7]
    ldr r0, [r5, #0xc]
    add r1, r0, r8
    str r1, [r7, #8]
    ldr r3, [r4]
    ldr r2, [r5, #0x14]
    ldr r0, [r5, #0x10]
    ldr ip, [r3, #0x10]
    sub r3, r2, r0
    add r2, r0, r5
    mov r0, r4
    blx ip
    ldr r0, [r6, #0x7c]
    str r0, [r4, #0x7c]
    ldr r0, [r6, #0x80]
    str r0, [r4, #0x80]
    pop {r4, r5, r6, r7, r8, r9, sl, pc}
}
}
