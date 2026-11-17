// __cxa_guard_acquire @ 0x0030295c (20-byte retail span, 0x0030295c..0x00302970).
// C++ statics-initialization guard for the ARM C++ ABI. A guard word of 0 means
// the initializer has not run: the guard is claimed (store 1) and the caller is
// told to run it. Any other value means the initializer already ran.
//
// Image symbol: __cxa_guard_acquire
//
// Lane: asm, register allocation. The body is Thumb and the project compiles
// --arm; the C++ form also picks the 32-bit `mov r0, r1` (0x4608) where retail
// keeps the 16-bit `movs r0, r1` (0x0008). The trailing 0xffff is the alignment
// filler retail left before the next function at 0x00302970.
//
// C++ equivalent:
//   int __cxa_guard_acquire(int* pGuard)
//   { if (*pGuard != 0) return 0; *pGuard = 1; return 1; }
#pragma thumb

extern "C" __asm int __cxa_guard_acquire(int* pGuard)
{
    ldr r1, [r0, #0x0]
    cmp r1, #0x0
    beq acquire
    movs r0, #0x0
    bx lr
acquire
    movs r1, #0x1
    str r1, [r0, #0x0]
    movs r0, r1
    bx lr
    DCW 0xffff
}
