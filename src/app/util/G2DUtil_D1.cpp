// app::util::G2DUtil::~G2DUtil @ 0x003192b8 (72-byte retail span,
// 0x003192b8..0x00319300; the last word is the vptr pool literal at
// 0x003192fc).
// Complete-object destructor: publishes the class vptr and releases the two owned
// objects at +0x2c/+0x30 through their slot 1 when they exist.
//
// Image symbol: _ZN3app4util7G2DUtilD1Ev
//
// Embedded asm: the destructor stores the fixed vptr literal 0x00647134, and C++
// would reference _ZTV<Class>, which has no scatter region; a C++ destructor also
// emits the deleting variant from the same TU.
extern "C"
{
// C++ shape: vptr = 0x00647134;
//            for (i = 0; i < 2; i++) if (owned[i] != NULL) owned[i]->release();
__asm void _ZN3app4util7G2DUtilD1Ev()
{
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [pc, #52]
    mov r4, #0
    str r0, [r5]
L_003192cc
    add r0, r5, r4, lsl #2
    ldr r0, [r0, #44]
    cmp r0, #0
    beq L_003192e8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
L_003192e8
    add r4, r4, #1
    cmp r4, #2
    bcc L_003192cc
    mov r0, r5
    pop {r4, r5, r6, pc}
    DCD 0x00647134
}
}
