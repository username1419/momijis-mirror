// __aeabi_memcpy @ 0x002fed44 (retail span 0x002fed44..0x002fedcc, 136 bytes).
// The ARM C library's block copy: it head-aligns the destination, then uses the
// word-copy loop of __aeabi_memcpy4 (0x00108b84) when the source ends up
// word-aligned and a byte/halfword loop otherwise. Every memcpy in the game lands
// here through its name.
//
// Image symbol: __aeabi_memcpy
//
// Lane: asm. This is armlib's hand-written memcpy.o, not compiler output: the
// overlapping flag-driven byte loop (`ldrbls`/`ldrbcc`/`strbmi` in the head and
// tail) and the way the last word is entered by falling into a shared tail have
// no source form, and the body carries its own `mov r0, r0` barrier before the
// tail. The C++ shape is only an approximation of the algorithm:
//   void memcpy(void* d, const void* s, u32 n)
//   {
//       if (n > 3)
//       {
//           head-align d byte-wise (n adjusted);
//           if (!(s & 3)) goto __aeabi_memcpy4;   // word copy
//           word loop while (n >= 8), then a trailing word if (n >= 4);
//       }
//       byte/halfword tail;
//   }
#include <nn/types.h>

extern "C" __asm void __aeabi_memcpy(void* pDest, void* pSrc, u32 count)
{
    IMPORT __aeabi_memcpy4
    cmp     r2, #0x3
    bls     tail
    ands    r12, r0, #0x3
    beq     dstAligned
    ldrb    r3, [r1], #0x1
    cmp     r12, #0x2
    add     r2, r2, r12
    ldrbls  r12, [r1], #0x1
    strb    r3, [r0], #0x1
    ldrbcc  r3, [r1], #0x1
    strbls  r12, [r0], #0x1
    sub     r2, r2, #0x4
    strbcc  r3, [r0], #0x1
dstAligned
    ands    r3, r1, #0x3
    beq     __aeabi_memcpy4
    subs    r2, r2, #0x8
wordLoop
    bcc     wordDone
    ldr     r3, [r1], #0x4
    subs    r2, r2, #0x8
    ldr     r12, [r1], #0x4
    stmia   r0!, {r3, r12}
    b       wordLoop
wordDone
    adds    r2, r2, #0x4
    ldrpl   r3, [r1], #0x4
    strpl   r3, [r0], #0x4
    mov     r0, r0
tail
    movs    r2, r2, lsl #0x1f
    ldrbcs  r3, [r1], #0x1
    ldrbcs  r12, [r1], #0x1
    ldrbmi  r2, [r1], #0x1
    strbcs  r3, [r0], #0x1
    strbcs  r12, [r0], #0x1
    strbmi  r2, [r0], #0x1
    bx      lr
}
