// gfl2::crypto::ctr::CTR_SHA256Calculator::~CTR_SHA256Calculator (complete)
// @ 0x00366fe8 (116-byte retail span, 0x00366fe8..0x0036705c, last word is the
// vptr 0x00649558).
//
// Complete-object destructor: republishes the vptr, then destroys and clears the
// three owned helpers - the SHA-256 worker at +0xc, the thread controller at
// +0x8 and the digest buffer at +0x4 - each through vtable slot +4.
//
// Image symbol: _ZN4gfl26crypto3ctr20CTR_SHA256CalculatorD1Ev
//
// C++ equivalent: ~CTR_SHA256Calculator() { delete sha256CalcThread;
// delete cryptoThreadController; delete tempBuffer; }
//
// Lane: the vptr literal 0x00649558 instead of a `_ZTV` reference, and
// include/gfl2/crypto/ctr/CTR_SHA256Calculator.h declares
// `virtual ~CTR_SHA256Calculator()` first, so a C++ definition is the key
// function and emits `_ZTV` (no scatter region) plus the deleting variant retail
// keeps at 0x00366f6c.
extern "C"
{
__asm void _ZN4gfl26crypto3ctr20CTR_SHA256CalculatorD1Ev()
{
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #12]
    ldr r1, [pc, #92]
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq L_00367018
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #12]
L_00367018
    ldr r0, [r4, #8]
    cmp r0, #0
    beq L_00367034
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #8]
L_00367034
    ldr r0, [r4, #4]
    cmp r0, #0
    beq L_00367050
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #4]
L_00367050
    mov r0, r4
    pop {r4, r5, r6, pc}
    DCD 0x00649558
}
}
