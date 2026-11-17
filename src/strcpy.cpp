// strcpy @ 0x00301bd4 (retail span 0x00301bd4..0x00301c3c, 104 bytes: 100 bytes
// of code and the pool word 0x01010101 at 0x00301c38).
// Copies the NUL-terminated source into the destination and returns the
// destination. When both pointers are word aligned it copies words while
// `uqsub8(word, 0x01010101)` reports no zero byte and then finishes byte by
// byte; otherwise it copies two bytes per iteration with one NUL test each.
//
// Image symbol: strcpy
//
// Lane: asm. This is armlib's hand-written strcpy_v6.o, shared by the whole game:
// the `uqsub8` zero-byte detection, the two-byte unaligned loop and the shared
// `ldr pc, [sp], #4` return belong to assembly, and no C++ loop survives armcc
// with those encodings.
#include <nn/types.h>

extern "C" __asm char* strcpy(char* dst, const char* src)
{
    orr r3, r0, r1
    mov r2, r0
    tst r3, #0x3
    ldreq r12, =0x01010101
    str lr, [sp, #-4]!
    bne unaligned
word_loop
    ldr r3, [r1], #4
    uqsub8 lr, r12, r3
    cmp lr, #0
    streq r3, [r2], #4
    beq word_loop
tail_loop
    ands r1, r3, #0xff
    movne r3, r3, lsr #8
    strb r1, [r2], #1
    bne tail_loop
    ldr pc, [sp], #4
unaligned
    ldrb r3, [r1], #1
    cmp r3, #0
    strb r3, [r2], #1
    ldreq pc, [sp], #4
    ldrb r3, [r1], #1
    cmp r3, #0
    strb r3, [r2], #1
    bne unaligned
    ldr pc, [sp], #4
}
