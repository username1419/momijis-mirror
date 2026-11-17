// __aeabi_idivmod @ 0x002ffa0c (556-byte retail span, 0x002ffa0c..0x002ffc38).
// ARM C library signed division leaf (armlib idivmod.o). The numerator arrives
// in r0 and the denominator in r1; the quotient comes back in r0 and the
// remainder in r1, packed into the 64-bit return value. A zero denominator
// falls through to the shared __aeabi_idiv0 hook at 0x00108f18.
//
// Image symbol: __aeabi_idivmod
//
// C++ equivalent: `(s64)numerator / (s64)denominator` and the matching `%`,
// which armcc turns into a call of this leaf.
//
// Lane: asm. This is a compiler-runtime leaf: the arithmetic construct calls
// the helper and never contains it, and the body is hand-scheduled armlib code
// (a restoring divide whose quotient is built by `subcs`/`adcs r2, r2, r2`
// chains, with a separate negative-operand path and a shared zero-denominator
// hook). No C++ statement sequence emits that schedule.
#include <nn/types.h>

extern "C" __asm s64 __aeabi_idivmod(s32 numerator, s32 denominator)
{
    IMPORT __aeabi_idiv0
    orrs    r3, r0, r1
    bmi     negative
    rsbs    r3, r1, r0, lsr #0x1
    bcc     smallQuotient
    movs    r2, #0x0
    rsbs    r3, r1, r0, lsr #0x4
    bcc     L_ffafc
    rsbs    r3, r1, r0, lsr #0x8
    bcc     L_ffacc
    rsbs    r3, r1, r0, lsr #0xc
    bcc     L_ffa98
    rsbs    r3, r1, r0, lsr #0x10
    bcc     L_ffa68
    mov     r1, r1, lsl #0x8
    rsbs    r3, r1, r0, lsr #0x10
    orr     r2, r2, #0xff000000
    orrcs   r2, r2, #0xff0000
    movcs   r1, r1, lsl #0x8
    rsbs    r3, r1, r0, lsr #0xc
    bcc     L_ffa98
    rsbs    r3, r1, #0x0
    bcs     L_ffc28
L_ffa64
    movcs   r1, r1, lsr #0x8
L_ffa68
    rsbs    r3, r1, r0, lsr #0xf
    subcs   r0, r0, r1, lsl #0xf
    adcs    r2, r2, r2
    rsbs    r3, r1, r0, lsr #0xe
    subcs   r0, r0, r1, lsl #0xe
    adcs    r2, r2, r2
    rsbs    r3, r1, r0, lsr #0xd
    subcs   r0, r0, r1, lsl #0xd
    adcs    r2, r2, r2
    rsbs    r3, r1, r0, lsr #0xc
    subcs   r0, r0, r1, lsl #0xc
    adcs    r2, r2, r2
L_ffa98
    rsbs    r3, r1, r0, lsr #0xb
    subcs   r0, r0, r1, lsl #0xb
    adcs    r2, r2, r2
    rsbs    r3, r1, r0, lsr #0xa
    subcs   r0, r0, r1, lsl #0xa
    adcs    r2, r2, r2
    rsbs    r3, r1, r0, lsr #0x9
    subcs   r0, r0, r1, lsl #0x9
    adcs    r2, r2, r2
    rsbs    r3, r1, r0, lsr #0x8
    subcs   r0, r0, r1, lsl #0x8
    adcs    r2, r2, r2
    bcs     L_ffa64
L_ffacc
    rsbs    r3, r1, r0, lsr #0x7
    subcs   r0, r0, r1, lsl #0x7
    adcs    r2, r2, r2
    rsbs    r3, r1, r0, lsr #0x6
    subcs   r0, r0, r1, lsl #0x6
    adcs    r2, r2, r2
    rsbs    r3, r1, r0, lsr #0x5
    subcs   r0, r0, r1, lsl #0x5
    adcs    r2, r2, r2
    rsbs    r3, r1, r0, lsr #0x4
    subcs   r0, r0, r1, lsl #0x4
    adcs    r2, r2, r2
L_ffafc
    rsbs    r3, r1, r0, lsr #0x3
    subcs   r0, r0, r1, lsl #0x3
    adcs    r2, r2, r2
    rsbs    r3, r1, r0, lsr #0x2
    subcs   r0, r0, r1, lsl #0x2
    adcs    r2, r2, r2
    rsbs    r3, r1, r0, lsr #0x1
    subcs   r0, r0, r1, lsl #0x1
    adcs    r2, r2, r2
    subs    r1, r0, r1
    movcc   r1, r0
    adc     r0, r2, r2
    bx      lr
smallQuotient
    subs    r1, r0, r1
    bcc     L_ffb40
    movs    r0, #0x1
    bx      lr
L_ffb40
    mov     r1, r0
    movs    r0, #0x0
    bx      lr
negative
    ands    r2, r1, #0x80000000
    rsbmi   r1, r1, #0x0
    eors    r12, r2, r0, asr #32
    rsbcs   r0, r0, #0x0
    rsbs    r3, r1, r0, lsr #0x4
    bcc     L_ffbdc
    rsbs    r3, r1, r0, lsr #0x8
    bcc     L_ffbac
    mov     r1, r1, lsl #0x6
    rsbs    r3, r1, r0, lsr #0x8
    orr     r2, r2, #0xfc000000
    bcc     L_ffbac
    mov     r1, r1, lsl #0x6
    rsbs    r3, r1, r0, lsr #0x8
    orr     r2, r2, #0x3f00000
    bcc     L_ffbac
    mov     r1, r1, lsl #0x6
    rsbs    r3, r1, r0, lsr #0x8
    orr     r2, r2, #0xfc000
    movcs   r1, r1, lsl #0x6
    orrcs   r2, r2, #0x3f00
    rsbs    r3, r1, #0x0
    bcs     L_ffc20
L_ffba8
    movcs   r1, r1, lsr #0x6
L_ffbac
    rsbs    r3, r1, r0, lsr #0x7
    subcs   r0, r0, r1, lsl #0x7
    adcs    r2, r2, r2
    rsbs    r3, r1, r0, lsr #0x6
    subcs   r0, r0, r1, lsl #0x6
    adcs    r2, r2, r2
    rsbs    r3, r1, r0, lsr #0x5
    subcs   r0, r0, r1, lsl #0x5
    adcs    r2, r2, r2
    rsbs    r3, r1, r0, lsr #0x4
    subcs   r0, r0, r1, lsl #0x4
    adcs    r2, r2, r2
L_ffbdc
    rsbs    r3, r1, r0, lsr #0x3
    subcs   r0, r0, r1, lsl #0x3
    adcs    r2, r2, r2
    rsbs    r3, r1, r0, lsr #0x2
    subcs   r0, r0, r1, lsl #0x2
    adcs    r2, r2, r2
    bcs     L_ffba8
    rsbs    r3, r1, r0, lsr #0x1
    subcs   r0, r0, r1, lsl #0x1
    adcs    r2, r2, r2
    subs    r1, r0, r1
    movcc   r1, r0
    adc     r0, r2, r2
    movs    r12, r12, asr #0x1f
    rsbmi   r0, r0, #0x0
    rsbcs   r1, r1, #0x0
    bx      lr
L_ffc20
    movs    r12, r12, asr #0x1f
    rsbmi   r0, r0, #0x0
L_ffc28
    stmdb   sp!, {r0, lr}
    movs    r0, #0x0
    bl      __aeabi_idiv0
    ldmia   sp!, {r1, pc}
}
