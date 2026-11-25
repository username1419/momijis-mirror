// imgdb::TwlNandArchiveMounter unmount: FUN_0016d03c when mounted (fatal
// error on failure), then clears the flag at +0x8.
//
// Retail span 0x003c6620..0x003c6664 (68 bytes).
#include <imgdb/TwlNandArchiveMounter.h>

extern "C"
{
__asm void _ZN5imgdb21TwlNandArchiveMounter7UnmountEv()
{
    IMPORT _ZN2nn3err3CTR16ThrowFatalErrAllENS_6ResultEj
    IMPORT func_0016d03c
    push     {r4, lr}
    mov      r4, r0
    ldrb     r0, [r0, #8]
    cmp      r0, #0
    beq      l_003c665c
    ldr      r0, [pc, #36]
    ldr      r0, [r0, #8]
    bl       func_0016d03c
    ands     r1, r0, #-2147483648
    bpl      l_003c6654
    mov      r1, pc
    lsrs     r2, r0, #31
    blne     _ZN2nn3err3CTR16ThrowFatalErrAllENS_6ResultEj
l_003c6654
    mov      r0, #0
    strb     r0, [r4, #8]
l_003c665c
    pop      {r4, pc}
    DCD 0x0069ce54
}
}
