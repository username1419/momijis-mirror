// imgdb::TwlNandArchiveMounter::vfunc_3_2 @ 0x004ceea4 (retail span
// 0x004ceea4..0x004ceee8, 68 bytes, ends in a literal pool). Unmount in the +0x4
// base view, so `this` points 4 bytes into the mounter.
// When the mounted byte at +0x8 is set it calls func_0016d03c with the +0x8 entry
// of the global block at 0x0069ce54, turns a negative nn::Result into
// nn::err::CTR::ThrowFatalErrAll, and clears the flag.
//
// Image symbol: _ZN5imgdb21TwlNandArchiveMounter9vfunc_3_2Ev
//
// Embedded asm: adjustor thunk over the +0x4 base view, plus the `mov r1, pc`
// that passes a return address to the fatal-error call.

#include <imgdb/TwlNandArchiveMounter.h>

// C++ shape: the +4-shifted copy of vfunc_3, with the nn::Result of the unmount
// checked and thrown as a fatal error.
extern "C"
{
__asm void _ZN5imgdb21TwlNandArchiveMounter9vfunc_3_2Ev()
{
    IMPORT _ZN2nn3err3CTR16ThrowFatalErrAllENS_6ResultEj
    IMPORT func_0016d03c
    push     {r4, lr}
    sub      r4, r0, #4
    ldrb     r0, [r0, #4]
    cmp      r0, #0
    beq      l_004ceee0
    ldr      r0, [pc, #36]
    ldr      r0, [r0, #8]
    bl       func_0016d03c
    ands     r1, r0, #-2147483648
    bpl      l_004ceed8
    mov      r1, pc
    lsrs     r2, r0, #31
    blne     _ZN2nn3err3CTR16ThrowFatalErrAllENS_6ResultEj
l_004ceed8
    mov      r0, #0
    strb     r0, [r4, #8]
l_004ceee0
    pop      {r4, pc}
    DCD 0x0069ce54
}
}
