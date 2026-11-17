// gfl2::ngc::NGWordChecker::~NGWordChecker (complete) @ 0x0035c580 (112-byte
// retail span, 0x0035c580..0x0035c5f0). Republishes the vtable word, runs the
// checker's Finalize, republishes and destroys the two embedded helpers at
// +0x04/+0x08, then clears the global NGWordChecker instance pointer at
// 0x006a39c8 and asserts that it was non-null before the clear.
//
// Image symbol: _ZN4gfl23ngc13NGWordCheckerD1Ev
//
// Lane: asm. Destructor half of a D1/D0 pair retail pins separately, storing two
// fixed vtable words (0x0064903c for the checker, 0x00644364 for the first
// helper) from literals, plus the compiled-in GFLassertStop call whose argument
// setup armcc leaves as three zeroed registers. A C++ destructor emits the pair
// with relocatable vptr stores.
//
// C++ equivalent:
//   NGWordChecker::~NGWordChecker()
//   {
//       func_0035c3f4(this);       // Finalize
//       m_helper4.vptr = 0x00644364;
//       func_00250f28(&m_helper4); // +0x04
//       func_00171c58(&m_helper8); // +0x08
//       GFL_ASSERT(pgInstance != NULL); // 0x006a39c8
//       pgInstance = NULL;
//   }
extern "C"
{
__asm void _ZN4gfl23ngc13NGWordCheckerD1Ev()
{
    IMPORT func_0035c3f4
    IMPORT func_00250f28
    IMPORT func_00171c58
    IMPORT _ZN4gfl25debug13GFLassertStopEPKcjS2_
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [pc, #84]
    str r0, [r5]
    mov r0, r5
    bl func_0035c3f4
    ldr r0, [pc, #72]
    add r4, r5, #4
    str r0, [r5, #4]
    mov r0, r4
    bl func_00250f28
    add r0, r4, #4
    bl func_00171c58
    ldr r4, [pc, #48]
    ldr r0, [r4]
    cmp r0, #0
    bne L_0035c5d4
    mov r2, #0
    mov r1, r2
    mov r0, r2
    bl _ZN4gfl25debug13GFLassertStopEPKcjS2_
L_0035c5d4
    mov r0, #0
    str r0, [r4]
    mov r0, r5
    pop {r4, r5, r6, pc}
    DCD 0x0064903c
    DCD 0x00644364
    DCD 0x006a39c8
}
}
