// strncat @ 0x00100c24 (36-byte retail span, 0x00100c24..0x00100c48).
// The ARM C library's bounded string concatenation, Thumb-built, the same
// implementation the retail image links for every strncat call: it walks to the
// destination's terminator, copies at most `count` characters, and always leaves
// a terminator behind.
//
// Image symbol: strncat
//
// Lane: asm, register allocation. The body is Thumb and the project compiles
// --arm, so no C++ form can fill the 36-byte Thumb span or reproduce the
// `subs`/`bcs` countdown.
//
// C++ equivalent:
//   char* strncat(char* dest, char const* src, u32 count)
//   {
//       char* p = dest;
//       while (*p) p++;
//       while (count != 0) { count--; if ((*p = *src++) == 0) return dest; p++; }
//       *p = 0;
//       return dest;
//   }
#pragma thumb

#include <nn/types.h>

extern "C"
{
__asm char* strncat(char* dest, char const* src, u32 count)
{
    push {r4, lr}
    subs r3, r0, #0x1
L_00100c28
    adds r3, r3, #0x1
    ldrb r4, [r3]
    cmp r4, #0x0
    bne L_00100c28
    b L_00100c3e
L_00100c32
    ldrb r4, [r1]
    adds r1, r1, #0x1
    strb r4, [r3]
    adds r3, r3, #0x1
    cmp r4, #0x0
    beq L_00100c46
L_00100c3e
    subs r2, r2, #0x1
    bcs L_00100c32
    movs r1, #0x0
    strb r1, [r3]
L_00100c46
    pop {r4, pc}
}
}
