// strlen @ 0x003010cc (108-byte retail span, 0x003010cc..0x00301138).
//
// ARM C library strlen (armlib strlen_v6.o): a word-at-a-time scan that first
// walks the unaligned head byte by byte, then tests each word with a saturating
// unsigned byte subtract against 0x01010101 and finds the zero byte with three
// shift tests.
//
// Image symbol: strlen
//
// Lane: asm. This is a compiler-runtime leaf: `uqsub8` and the
// shift/subne/bxne return schedule are armlib's, not a source shape. The span
// also carries the 0x01010101 literal-pool word and, after it, the three words of
// the ARM-to-Thumb veneer (nop, `add r12, pc, #1`, `bx r12`) that 0x00106458
// registers for the Thumb function func_00301138; that function has no
// code_bin_functions.csv row, so strlen's span covers the veneer and the words are
// emitted here to keep it. If a row for 0x0030112c ever appears, the last three
// DCDs go and the span drops to 96 bytes.
//
// C++ equivalent:
//   size_t strlen(const char* pString)
//   {
//       const char* p = pString;
//       while (((u32)p & 3) != 0)
//           if (*p++ == 0)
//               return p - pString - 1;
//       for (;;)
//       {
//           u32 word = *(const u32*)p;
//           p += 4;
//           if (word has a zero byte)
//               return p - pString - 1 - (index of the first zero byte);
//       }
//   }

#include <nn/types.h>

extern "C" __asm int strlen(char* str)
{
    add     r3, r0, #0x1
    b       L_10e4
L_10d4
    ldrb    r1, [r0], #0x1
    cmp     r1, #0x0
    subeq   r0, r0, r3
    bxeq    lr
L_10e4
    tst     r0, #0x3
    ldreq   r2, [pc, #0x38]
    bne     L_10d4
L_10f0
    ldr     r1, [r0], #0x4
    uqsub8  r1, r2, r1
    cmp     r1, #0x0
    beq     L_10f0
    movs    r2, r1, lsl #0x18
    sub     r0, r0, r3
    subne   r0, r0, #0x3
    bxne    lr
    movs    r2, r1, lsl #0x10
    subne   r0, r0, #0x2
    bxne    lr
    movs    r1, r1, lsl #0x8
    subne   r0, r0, #0x1
    bx      lr
    DCD 0x01010101
    DCD 0xe1a00000
    DCD 0xe28fc001
    DCD 0xe12fff1c
}
