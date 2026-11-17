// __aeabi_ldivmod @ 0x00117564 (80 bytes): signed 64-bit divide + remainder.
// Quotient in r0:r1, remainder in r2:r3 (AEABI), which a C++ definition cannot
// express, so the body stays assembly.
//
// C++ equivalent:
//     long long __aeabi_ldivmod(long long n, long long d)   // + remainder in r2:r3
//     {
//         long long q = (long long)((unsigned long long)(n < 0 ? -n : n) /
//                                   (unsigned long long)(d < 0 ? -d : d));
//         long long r = (long long)((unsigned long long)(n < 0 ? -n : n) %
//                                   (unsigned long long)(d < 0 ? -d : d));
//         if ((n < 0) != (d < 0)) q = -q;
//         if (n < 0) r = -r;
//         return q;
//     }
extern "C"
{
__asm long long __aeabi_ldivmod(long long numerator, long long denominator)
{
    IMPORT __aeabi_uldivmod


    stmdb   sp!, {r4, lr}
    movs    r4, r1, asr #1
    eor     r4, r4, r3, lsr #1
    bpl     ldivmod_positive_numerator
    rsbs    r0, r0, #0
    rsc     r1, r1, #0
ldivmod_positive_numerator
    tst     r3, r3
    bpl     ldivmod_positive_denominator
    rsbs    r2, r2, #0
    rsc     r3, r3, #0
ldivmod_positive_denominator
    bl      __aeabi_uldivmod
    tst     r4, #0x40000000
    beq     ldivmod_positive_quotient
    rsbs    r0, r0, #0
    rsc     r1, r1, #0
ldivmod_positive_quotient
    tst     r4, #0x80000000
    beq     ldivmod_done
    rsbs    r2, r2, #0
    rsc     r3, r3, #0
ldivmod_done
    ldmia   sp!, {r4, pc}
}
}
