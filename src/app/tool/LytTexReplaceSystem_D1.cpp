// app::tool::LytTexReplaceSystem::~LytTexReplaceSystem @ 0x003035f8 (retail span
// 0x003035f8..0x00303670, 120 bytes).
// Complete-object destructor of the layout texture replacer: it republishes the
// class vptr, runs the slot list at +0x04 through its vtable slot 1 while clearing
// each entry, then frees the list block itself with the class operator delete[].
//
// Image symbol: _ZN3app4tool19LytTexReplaceSystemD1Ev
//
// Lane: asm. It stores the vptr as the literal 0x00646e94 and belongs to the
// destructor group (one `~LytTexReplaceSystem()` definition also emits D0 and D2,
// which have no scatter region), so the single slot cannot be spelled in C++.
extern "C"
{
__asm void _ZN3app4tool19LytTexReplaceSystemD1Ev()
{
    IMPORT _ZdaPv
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, =0x00646e94
    mov r6, #0
    mov r4, r6
    str r0, [r5]
    ldr r0, [r5, #8]
    cmp r0, #0
    bls L_00303650
L_0030361c
    ldr r0, [r5, #4]
    ldr r0, [r0, r4, lsl #2]
    cmp r0, #0
    beq L_00303640
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    ldr r0, [r5, #4]
    str r6, [r0, r4, lsl #2]
L_00303640
    ldr r0, [r5, #8]
    add r4, r4, #1
    cmp r0, r4
    bhi L_0030361c
L_00303650
    ldr r0, [r5, #4]
    cmp r0, #0
    beq L_00303664
    bl _ZdaPv
    str r6, [r5, #4]
L_00303664
    mov r0, r5
    pop {r4, r5, r6, pc}
}
}
