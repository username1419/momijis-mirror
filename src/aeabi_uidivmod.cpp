// __aeabi_uidivmod @ 0x00117888 (48-byte retail span, 0x00117888..0x001178b8; the
// section is the six range tests only, the final `b` leaves the span).
// ARM C library unsigned divide-with-remainder entry (armlib). This is only the
// divisor-size dispatch: it compares the divisor against successive right shifts
// of the dividend and branches into the matching entry point inside
// __aeabi_idivmod (0x002ffa0c, still a raw stub). The division itself lives
// there; this function never returns on its own.
//
// Image symbol: __aeabi_uidivmod
//
// Lane: asm, as an ARMLIB/compiler-runtime leaf (source_style.md §9). The body is
// six `rsbs`/`bcc` range tests whose targets are fixed addresses inside another
// function's body (0x002ffa40..0x002ffb14), so it is not a callable leaf C++
// could emit: the tail branches into the middle of __aeabi_idivmod, which no
// source form and no call produces. The operand order in each test is the
// algorithm, and C++ would also have to spell the entry as a division.
//
// C++ equivalent: `return __aeabi_idivmod(dividend, divisor);` where the
// remainder-returning inner body starts at 0x002ffa40.
#include <nn/types.h>

extern "C" __asm u32 __aeabi_uidivmod(u32 dividend, u32 divisor)
{
    movs r2, #0x0
    rsbs r3, r1, r0, lsr #0x2
    bcc 0x002ffb14
    rsbs r3, r1, r0, lsr #0x5
    bcc 0x002ffaf0
    rsbs r3, r1, r0, lsr #0x8
    bcc 0x002ffacc
    rsbs r3, r1, r0, lsr #0xc
    bcc 0x002ffa98
    rsbs r3, r1, r0, lsr #0x10
    bcc 0x002ffa68
    b 0x002ffa40
}
