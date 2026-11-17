// app::tool::ResourceProvider::~ResourceProvider, deleting variant @ 0x002fb5b0
// (172-byte retail span, 0x002fb5b0..0x002fb65c).
// Waits until every loader of the array at +0x8 reports itself loaded (one
// ObserveLoad call per element, func_002f72a8, elements 0x20 bytes apart),
// retrying with gfl2::thread::ThreadStatic::CurrentSleep(1), then vector-deletes
// the array, clears +0x8 and the element count at +0xc, and frees the object.
//
// Image symbol: _ZN3app4tool16ResourceProviderD0Ev
//
// Lane: asm. The span is the complete-object body retail keeps at 0x002fb65c plus
// the tail `b _ZdlPv`, and no C++ destructor body contains the deallocation.
// Retail also stores the vptr literal 0x00646cc4 rather than a _ZTV reference,
// and keeps the `mov r0,r0` interworking pad in front of CurrentSleep's
// `mov r0,#1` argument, with a `nop` pair either side of that call and two more
// before the retry branch.
extern "C"
{
__asm void _ZN3app4tool16ResourceProviderD0Ev()
{
    IMPORT func_002f72a8
    IMPORT func_00301ab4
    IMPORT _ZN4gfl26thread12ThreadStatic12CurrentSleepEi
    IMPORT _ZdlPv
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, =0x00646cc4
    str r0, [r5]
L_002fb5c0
    ldr r0, [r5, #12]
    mov r6, #1
    mov r4, #0
    cmp r0, #0
    bls L_002fb5fc
L_002fb5d4
    ldr r0, [r5, #8]
    add r0, r0, r4, lsl #5
    bl func_002f72a8
    ldr r1, [r5, #12]
    add r4, r4, #1
    and r6, r6, r0
    cmp r1, r4
    bhi L_002fb5d4
    cmp r6, #0
    beq L_002fb628
L_002fb5fc
    ldr r0, [r5, #8]
    mov r4, #0
    cmp r0, #0
    beq L_002fb618
    ldr r1, =0x002f7570
    blx func_00301ab4
    str r4, [r5, #8]
L_002fb618
    mov r0, r5
    str r4, [r5, #12]
    pop {r4, r5, r6, lr}
    b _ZdlPv
L_002fb628
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    mov r0, #1
    nop
    bl _ZN4gfl26thread12ThreadStatic12CurrentSleepEi
    nop
    nop
    b L_002fb5c0
}
}
