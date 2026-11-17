// __aeabi_memclr @ 0x00108a70 (64-byte retail span, 0x00108a70..0x00108ab0).
// ARM C library zero-fill leaf (armlib memclr.o): it head-aligns the
// destination, takes the alignment bytes off the count and continues in the
// shared word-clear body at __aeabi_memclr4+4 (0x002feb94), with a byte-wise
// tail for counts under four.
//
// Image symbol: __aeabi_memclr
//
// C++ equivalent: `memset(pDest, 0, n);` armcc lowers that to a call of
// __aeabi_memclr4, never to a body of its own.
//
// Lane: asm. This is a compiler-runtime leaf: the construct the C++ standard
// asks for calls the helper instead of containing it, and the schedule here
// (`ands r12` on the destination, `strhge` for the two-byte alignment step, the
// two `strbcs` of the tail, the branch into __aeabi_memclr4+4) is hand-written
// armlib code with no source form.
#include <nn/types.h>

extern "C" __asm void __aeabi_memclr(void* pDest, u32 n)
{
    IMPORT __aeabi_memclr4
    mov     r2, #0x0
    cmp     r1, #0x4
    bcc     tail
    ands    r12, r0, #0x3
    beq     __aeabi_memclr4 + 4
    rsb     r12, r12, #0x4
    cmp     r12, #0x2
    strbne  r2, [r0], #0x1
    sub     r1, r1, r12
    strhge  r2, [r0], #0x2
    b       __aeabi_memclr4 + 4
tail
    movs    r12, r1, lsl #0x1f
    strbcs  r2, [r0], #0x1
    strbcs  r2, [r0], #0x1
    strbmi  r2, [r0], #0x1
    bx      lr
}
