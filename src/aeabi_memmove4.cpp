// ARM C library word-aligned move body (armlib memmove4.o), 128 bytes @
// 0x00117770. The forward, non-overlapping case is a tail branch into
// __aeabi_memcpy4 (0x00108b84); otherwise the tail is head-aligned by a byte
// copy, the bulk is moved backwards in 0x10-byte blocks with ldmdb/stmdb, and
// the remaining 8/4/2/1-byte pieces close the move.
// C++ equivalent:
//   void __aeabi_memmove4(void* d, const void* s, u32 n)
//   {
//       if (d >= s && n <= (u32)d - (u32)s) { __aeabi_memcpy4(d, s, n); return; }
//       d += n; s += n;
//       while ((u32)d & 3) { *--d = *--s; --n; }
//       while (n >= 16) { move 4 words backwards; n -= 16; }
//       if (n & 8) { move 2 words backwards; }
//       if (n & 4) { move 1 word backwards; }
//       if (n & 2) { move 1 halfword backwards; }
//       if (n & 1) { move 1 byte backwards; }
//   }
#include <nn/types.h>

extern "C" __asm void __aeabi_memmove4(void* pDest, void* pSrc, u32 n)
{
    // clang-format off
    IMPORT  __aeabi_memcpy4
    subs    r3, r0, r1
    cmpcs   r2, r3
    bls     __aeabi_memcpy4
    add     r0, r0, r2
    tst     r0, #0x3
    add     r1, r1, r2
head
    subne   r2, r2, #0x1
    ldrbne  r3, [r1, #-0x1]!
    strbne  r3, [r0, #-0x1]!
    tst     r0, #0x3
    bne     head
    subs    r2, r2, #0x10
    bcc     tail
    stmdb   sp!, {r4, lr}
blockLoop
    ldmdb   r1!, {r3, r4, r12, lr}
    subs    r2, r2, #0x10
    stmdb   r0!, {r3, r4, r12, lr}
    bcs     blockLoop
    ldmia   sp!, {r4, lr}
tail
    movs    r3, r2, lsl #0x1d
    ldmdbcs r1!, {r3, r12}
    stmdbcs r0!, {r3, r12}
    ldrmi   r3, [r1, #-0x4]!
    strmi   r3, [r0, #-0x4]!
    tst     r2, #0x3
    bxeq    lr
    movs    r2, r2, lsl #0x1f
    ldrhcs  r3, [r1, #-0x2]!
    ldrbmi  r2, [r1, #-0x1]
    strhcs  r3, [r0, #-0x2]!
    strbmi  r2, [r0, #-0x1]
    bx      lr
    // clang-format on
}
