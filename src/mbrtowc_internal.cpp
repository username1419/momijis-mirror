// ARM C library _mbrtowc (armlib, Thumb), 64 bytes @ 0x002fe968. Single-byte
// converter: table[c] == 0 is an invalid byte (-1); when the table's +0x101 byte
// is 1 the locale is multibyte and the converter at table + *(table+0x103) +
// 0x103 is called instead. C++ equivalent:
//   int _mbrtowc(u16* pwc, int c, void* ps)
//   {
//       char* table = *(char**)__rt_ctype_table();
//       if (table[0x101] == 1) return ((fn)(table + *(int*)(table+0x103) + 0x103))(pwc, c, ps);
//       if (table[c] == 0) return -1;
//       *pwc = (u16)c;
//       return 1;
//   }
// Thumb functions cannot be produced by armcc from C++ (the project compiles
// --arm), so the body is asm.
#pragma thumb

#include <nn/types.h>

extern "C"
{
__asm int _mbrtowc(u16* pwc, int c, void* ps)
{
    IMPORT __rt_ctype_table
    push    {r4, r5, r6, lr}
    movs    r5, r0
    movs    r4, r1
    movs    r6, r2
    blx     __rt_ctype_table
    ldr     r3, [r0]
    movs    r0, #0xff
    adds    r0, #0x2
    ldrb    r0, [r0, r3]
    cmp     r0, #0x1
    beq     L_002fe98c
    ldrb    r0, [r3, r4]
    cmp     r0, #0x0
    beq     L_002fe9a2
    movs    r0, #0x1
    strh    r4, [r5]
    pop     {r4, r5, r6, pc}
L_002fe98c
    movs    r0, #0xff
    adds    r0, #0x4
    movs    r2, r6
    ldr     r0, [r0, r3]
    movs    r1, r4
    adds    r3, r3, r0
    adds    r3, #0xff
    adds    r3, #0x4
    movs    r0, r5
    blx     r3
    pop     {r4, r5, r6, pc}
L_002fe9a2
    movs    r0, #0x0
    mvns    r0, r0
    pop     {r4, r5, r6, pc}
}
}
