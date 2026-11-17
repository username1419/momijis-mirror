// gfl2::ngc::NGWordCheckThread @ 0x0035c750 (88-byte retail span,
// 0x0035c750..0x0035c7a8).
// Complete-object destructor of the profanity-check worker: it republishes the
// class vptr, then releases the two objects it owns at +0x8 and +0x4 through
// their second vtable slot and clears each slot.
//
// Image symbol: _ZN4gfl23ngc17NGWordCheckThreadD1Ev
//
// Lane: asm. The vptr is stored as the fixed literal 0x00649060 from the raw
// data tail, where C++ emits a _ZTV reference with no scatter region, and no
// header declares the class, so a definition here is also its key function and
// would place the deleting variant retail keeps at 0x0035c6f0.
extern "C"
{
__asm void _ZN4gfl23ngc17NGWordCheckThreadD1Ev()
{
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    ldr r1, [pc, #64]
    mov r5, #0
    cmp r0, #0
    str r1, [r4]
    beq L_0035c780
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #8]
L_0035c780
    ldr r0, [r4, #4]
    cmp r0, #0
    beq L_0035c79c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #4]
L_0035c79c
    mov r0, r4
    pop {r4, r5, r6, pc}
    DCD 0x00649060
}
}
