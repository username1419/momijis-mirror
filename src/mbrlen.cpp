// ARM C library mbrlen (armlib, Thumb), 32 bytes @ 0x001008f0: 30 bytes of code
// plus a 2-byte 0xffff pad that is not part of the function. Length in bytes of
// the next multibyte character, i.e. mbrtowc with a NULL output pointer.
// C++ equivalent:
//   int mbrlen(const char* s, u32 n, void* ps) { return mbrtowc(0, s, n, ps); }
// Thumb functions cannot be produced by armcc from C++ (the project compiles
// --arm), so the body is asm.
#pragma thumb

#include <nn/types.h>

extern "C"
{
__asm int mbrlen(const char* s, u32 n, void* ps)
{
    IMPORT mbrtowc
    push    {r4, r5, r6, lr}
    movs    r4, r0
    movs    r5, r1
    movs    r0, r2
    bne     L_00100900
    movs    r1, #0x4
    mov     r8, r8
    mov     r8, r8
L_00100900
    movs    r3, r0
    movs    r2, r5
    movs    r1, r4
    movs    r0, #0x0
    bl      mbrtowc
    pop     {r4, r5, r6, pc}
    DCW     0xffff
}
}
