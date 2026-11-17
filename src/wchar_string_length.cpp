// ARM C library wcslen equivalent (armlib, Thumb), 18 bytes of code @
// 0x00100ea4. C++ equivalent:
//   u32 WCharStringLength(const u16* s) { u32 n = 0; while (*s++) n++; return n; }
// Thumb functions cannot be produced by armcc from C++ (the project compiles
// --arm), so the body is asm. The retail span is 52 bytes: the 34 bytes after
// the code are the Thumb neighbour at 0x00100eb6 that gen_stubs folds in (its
// tail is the ARM->Thumb veneer), emitted verbatim as data.
#pragma thumb

#include <nn/types.h>

extern "C"
{
__asm u32 WCharStringLength(const u16* s)
{
    movs    r1, #0x0
    b       L_00100eac
L_00100ea8
    adds    r1, r1, #0x1
    adds    r0, r0, #0x2
L_00100eac
    ldrh    r2, [r0]
    cmp     r2, #0x0
    bne     L_00100ea8
    movs    r0, r1
    bx      lr
    // 0x00100eb6 (34 bytes), Thumb
    DCW     0x060b, 0x0e1b, 0x2a00, 0xd005, 0x7801, 0x428b
    DCW     0xd003, 0x1c40, 0x1e52, 0xd1f9, 0x2000, 0x4770
    DCW     0xffff, 0xc001, 0xe28f, 0xff1c, 0xe12f
}
}
