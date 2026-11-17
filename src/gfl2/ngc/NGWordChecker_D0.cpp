// gfl2::ngc::NGWordChecker::~NGWordChecker @ 0x0035c510 (retail span
// 0x0035c510..0x0035c580, 112 bytes).
// The deleting destructor of the profanity-filter front end: republishes the
// vtable, runs Finalize, destroys the two embedded helpers at +0x4 and +0x8,
// asserts that the global singleton slot at 0x006a39c8 is still set and clears
// it, then frees the object.
//
// Image symbol: _ZN4gfl23ngc13NGWordCheckerD0Ev
//
// Lane: asm. A deleting destructor is one third of a group that a single
// `~NGWordChecker()` definition makes armcc emit as three separate entry points
// (D0/D1/D2), and only the D0 slot at +0x4 is pinned here. The two vptr stores are
// fixed literals (0x0064903c, 0x00644364) that C++ can only spell as _ZTV
// references, whose bytes live in the raw data tail, and the GFLassertStop pair is
// retail's four-zero-argument stub, which a source-level GFL_ASSERT does not
// reproduce.
extern "C"
{
__asm void _ZN4gfl23ngc13NGWordCheckerD0Ev()
{
    IMPORT func_0035c3f4
    IMPORT func_00250f28
    IMPORT func_00171c58
    IMPORT _ZN4gfl25debug13GFLassertStopEPKcjS2_
    IMPORT _ZdlPv
    ldr r1, [pc, #92]
    push {r4, r5, r6, lr}
    mov r4, r0
    str r1, [r0]
    bl func_0035c3f4
    ldr r1, [pc, #76]
    add r0, r4, #4
    mov r5, r0
    str r1, [r4, #4]
    bl func_00250f28
    add r0, r5, #4
    bl func_00171c58
    ldr r5, [pc, #52]
    ldr r0, [r5]
    cmp r0, #0
    bne L_0035c560
    mov r2, #0
    mov r1, r2
    mov r0, r2
    bl _ZN4gfl25debug13GFLassertStopEPKcjS2_
L_0035c560
    mov r0, #0
    str r0, [r5]
    mov r0, r4
    pop {r4, r5, r6, lr}
    b _ZdlPv
    DCD 0x0064903c
    DCD 0x00644364
    DCD 0x006a39c8
}
}
