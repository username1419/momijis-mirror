// app::util::AppDemoUtilityHelper::~AppDemoUtilityHelper @ 0x003142cc (64-byte
// retail span, 0x003142cc..0x0031430c; the last word is the vptr pool literal).
// Deleting destructor: publishes the class vptr, releases the owned object at +0x8
// through its slot 1 when it exists, then frees the helper. The four zero moves
// before the release are retail's argument setup for the (compiled-out) release
// call, followed by the `mov r0,r0` interworking pad.
//
// Image symbol: _ZN3app4util20AppDemoUtilityHelperD0Ev
//
// Embedded asm: the destructor stores the fixed vptr literal 0x0064701c; C++
// references _ZTV<Class>, which has no scatter region. The zero argument setup and
// the pad word have no source form either.
extern "C"
{
// C++ shape: vptr = 0x0064701c; if (pOwned != NULL) pOwned->release(...);
//            operator delete(this);
__asm void _ZN3app4util20AppDemoUtilityHelperD0Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    ldr r2, [pc, #48]
    ldr r1, [r0, #8]
    mov r4, r0
    str r2, [r0]
    cmp r1, #0
    beq L_003142fc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_003142fc
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
    DCD 0x0064701c
}
}
