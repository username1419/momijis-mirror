// __aeabi_lasr @ 0x0011753c (retail span 0x0011753c..0x00117564, 40 bytes).
// The ARM C library's 64-bit arithmetic shift right by a runtime amount: one of
// the AEABI helpers armcc calls for `s64 >> n`, transcribed from armlib.
//
// Image symbol: __aeabi_lasr
//
// Lane: asm. The C++ below is the same operation, but compiling it makes armcc
// materialise the shift operands and use 52 bytes instead of 40, so the span
// does not match and the branch shape differs from the first instruction
// (notes/asm_to_cpp.md, "register-allocation mismatches").
//
// C++ equivalent:
//     s64 __aeabi_lasr(s64 value, s32 shift)
//     {
//         u32 lo = (u32)value;
//         s32 hi = (s32)((u64)value >> 32);
//         if (shift < 32)
//             return ((s64)(hi >> shift) << 32) | ((lo >> shift) | ((u32)hi << (32 - shift)));
//         return ((s64)(hi >> 31) << 32) | (u32)(hi >> (shift - 32));
//     }
#include <nn/types.h>

extern "C"
{
__asm s64 __aeabi_lasr(s64 value, s32 shift)
{
    subs    r3, r2, #0x20
    bpl     lasr_wide
    rsb     r3, r2, #0x20
    mov     r0, r0, lsr r2
    orr     r0, r0, r1, lsl r3
    mov     r1, r1, asr r2
    bx      lr
lasr_wide
    mov     r0, r1, asr r3
    mov     r1, r1, asr #0x1f
    bx      lr
}
}
