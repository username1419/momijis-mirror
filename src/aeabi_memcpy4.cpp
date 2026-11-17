// __aeabi_memcpy4 @ 0x00108b84 (retail span 0x00108b84..0x00108bf8, 116 bytes, no
// literal pool).
//
// The ARM C library's word-aligned block copy (armlib memcpy4.o). Compiled code
// calls it at +0, and __aeabi_memcpy reaches it once the source is word-aligned.
// It copies 0x20-byte blocks with `ldm`/`stmia`, prefetches 0x40 bytes ahead with
// `pld`, then copies the remaining 16/8/4/2/1-byte pieces; a count below 0x20 never
// enters the block loop.
//
// Image symbol: __aeabi_memcpy4
//
// Lane: asm. Compiler-runtime leaf: the block loop is carried by the condition
// codes of `subs`/`ldmcs`/`bcs`, the tail pieces are selected by the flags of
// `lsls`, and the `pld` prefetches sit between the loads. No C++ loop reproduces
// that schedule; the armlib leaves stay asm (notes/compiler_version.md).
//
// C++ equivalent:
//   void __aeabi_memcpy4(void* pDest, void* pSrc, u32 count)
//   {
//       u8* pOut = pDest;
//       u8* pIn = pSrc;
//       while (count >= 0x20) { copy eight words from pIn to pOut; pOut += 0x20; pIn += 0x20; count -= 0x20; }
//       if (count & 0x10) { copy four words; pOut += 0x10; pIn += 0x10; }
//       if (count & 0x08) { copy two words; pOut += 8; pIn += 8; }
//       if (count & 0x04) { copy one u32; pOut += 4; pIn += 4; }
//       if (count & 0x02) { copy one u16; pOut += 2; pIn += 2; }
//       if (count & 0x01) { copy one u8; }
//   }
#include <nn/types.h>

extern "C" __asm void __aeabi_memcpy4(void* pDest, void* pSrc, u32 count)
{
    push    {r4, r5, r6, r7, r8, r9, sl, lr}
    subs    r2, r2, #0x20
    bcc     tail
    ldm     r1!, {r3, r4, r5, r6}
    pld     [r1, #0x40]
    ldm     r1!, {r7, r8, r9, sl}
blockLoop
    stmia   r0!, {r3, r4, r5, r6}
    subs    r2, r2, #0x20
    stmia   r0!, {r7, r8, r9, sl}
    ldmcs   r1!, {r3, r4, r5, r6}
    pld     [r1, #0x40]
    ldmcs   r1!, {r7, r8, r9, sl}
    bcs     blockLoop
tail
    lsls    ip, r2, #0x1c
    ldmcs   r1!, {r3, r4, ip, lr}
    stmiacs r0!, {r3, r4, ip, lr}
    ldmmi   r1!, {r3, r4}
    stmiami r0!, {r3, r4}
    pop     {r4, r5, r6, r7, r8, r9, sl, lr}
    lsls    ip, r2, #0x1e
    ldrcs   r3, [r1], #0x4
    strcs   r3, [r0], #0x4
    bxeq    lr
    lsls    r2, r2, #0x1f
    ldrhcs  r3, [r1], #0x2
    ldrbmi  r2, [r1], #0x1
    strhcs  r3, [r0], #0x2
    strbmi  r2, [r0], #0x1
    bx      lr
}
