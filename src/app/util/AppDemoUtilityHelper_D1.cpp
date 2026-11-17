// app::util::AppDemoUtilityHelper::~AppDemoUtilityHelper @ 0x0031430c (retail span
// 0x0031430c..0x00314348, 60 bytes, the last 4 the vptr pool literal), complete-object
// destructor. Stores the fixed vptr 0x0064701c and, while the member at +0x8 is set, keeps the
// zero-argument barrier (`mov r0..r3,#0` followed by `mov r0, r0`) that is all this build left of
// the helper's teardown call.
//
// Image symbol: _ZN3app4util20AppDemoUtilityHelperD1Ev
//
// Embedded asm: the vptr is a fixed literal with no relocatable `_ZTV`, and the barrier that
// remains in place of the call has no C++ spelling; the destructor returns without freeing, so
// it is the complete-object form.

extern "C"
{
// C++ shape: store the vptr; if (pHelper8 != NULL) release it; return.
__asm void _ZN3app4util20AppDemoUtilityHelperD1Ev()
{
    push {r4, lr}
    ldr r1, [r0, #8]
    mov r4, r0
    ldr r0, [pc, #36]
    cmp r1, #0
    str r0, [r4]
    beq L_0031433c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0031433c
    mov r0, r4
    pop {r4, pc}
    DCD 0x0064701c
}
}
