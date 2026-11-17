// __aeabi_memclr4 @ 0x002feb90 (retail span 0x002feb90..0x002febe4, 84 bytes, no
// literal pool).
//
// The ARM C library's word-aligned zero fill (armlib memclr4.o). Compiled code
// calls it at +0; __aeabi_memclr enters at +4 with the destination already
// head-aligned and the count adjusted. It clears 0x20-byte blocks with
// `stmiacs`, then the remaining 16/8/4/2/1-byte pieces, and returns through
// `bx lr`.
//
// Image symbol: __aeabi_memclr4
//
// Lane: asm. Compiler-runtime leaf: the loop is carried by the condition codes of
// `subcss`/`bcs` and the tail pieces are selected by the flags of `movs r1, r1,
// lsl #...`, and the body has a second entry point at +4 that has no symbol of its
// own. No C++ loop reproduces that schedule; the armlib leaves stay asm
// (notes/compiler_version.md).
//
// C++ equivalent:
//   void __aeabi_memclr4(void* pDest, u32 count)
//   {
//       u8* pCursor = pDest;
//       while (count >= 0x20) { zero eight words at pCursor; pCursor += 0x20; count -= 0x20; }
//       if (count & 0x10) { zero four words at pCursor; pCursor += 0x10; }
//       if (count & 0x08) { zero two words at pCursor; pCursor += 8; }
//       if (count & 0x04) { store a zero u32 at pCursor; pCursor += 4; }
//       if (count & 0x02) { store a zero u16 at pCursor; pCursor += 2; }
//       if (count & 0x01) { store a zero u8 at pCursor; }
//   }
#include <nn/types.h>

extern "C" __asm void __aeabi_memclr4(void* pDest, u32 n)
{
    mov     r2, #0x0
    stmdb   sp!, {lr}
    mov     r3, r2
    mov     r12, r2
    mov     lr, r2
    subs    r1, r1, #0x20
blockLoop
    stmiacs r0!, {r2, r3, r12, lr}
    stmiacs r0!, {r2, r3, r12, lr}
    subcss  r1, r1, #0x20
    bcs     blockLoop
    movs    r1, r1, lsl #0x1c
    stmiacs r0!, {r2, r3, r12, lr}
    stmiami r0!, {r2, r3}
    ldmia   sp!, {lr}
    movs    r1, r1, lsl #0x2
    strcs   r2, [r0], #0x4
    bxeq    lr
    strhmi  r2, [r0], #0x2
    tst     r1, #0x40000000
    strbne  r2, [r0], #0x1
    bx      lr
}
