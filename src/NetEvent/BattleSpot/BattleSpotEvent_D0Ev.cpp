// NetEvent::BattleSpot::BattleSpotEvent deleting destructor @ 0x00432578 (retail
// span 0x00432578..0x00432648, 208 bytes: code plus the two-word literal pool).
// Publishes the primary vptr 0x0064c638 and the secondary table word at +0x18, then
// releases the member blocks at +0x210 (through 0x0015e72c) and +0x16c (through
// 0x00327534) and the four 16-byte entries from +0x1c8 (their own slot +0x4 or
// 0x00327534), clears the global byte 0x0066f8c8, destroys the RegulationDrawInfo at
// +0x1a4, runs NetEventBase::~NetEventBase and frees the object.
//
// Image symbol: _ZN8NetEvent10BattleSpot15BattleSpotEventD0Ev
//
// Embedded asm: both vptr words are pool literals and the four-entry teardown loop
// keeps retail's interleaved release order, which no C++ member order reproduces.
//
// C++ shape: publish the vptrs, release the members, clear the global flag, run the
// base destructor, delete this.

extern "C"
{
__asm void _ZN8NetEvent10BattleSpot15BattleSpotEventD0Ev()
{
    IMPORT func_0015e72c
    IMPORT func_00301810
    IMPORT func_00327534
    IMPORT func_003e3774
    IMPORT _ZN8NetEvent12NetEventBaseD1Ev
    IMPORT _ZN9NetAppLib2UI18RegulationDrawInfoD1Ev
    ldr r1, [pc, #192]
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    add r2, r1, #40
    str r1, [r0], #24
    str r2, [r0]
    bl func_003e3774
    ldr r0, [r5, #528]
    mov r7, #0
    cmp r0, #0
    beq |L004325b0|
    bl func_0015e72c
    bl func_00301810
    str r7, [r5, #528]
|L004325b0|
    ldr r0, [r5, #364]
    cmp r0, #0
    beq |L004325d0|
    bl func_00327534
    nop
    nop
    bl func_00301810
    str r7, [r5, #364]
|L004325d0|
    mov r4, #0
|L004325d4|
    add r6, r5, r4, lsl #4
    ldr r0, [r6, #460]
    cmp r0, #0
    beq |L004325f0|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
|L004325f0|
    ldr r0, [r6, #456]
    cmp r0, #0
    beq |L0043260c|
    bl func_00327534
    nop
    nop
    bl func_00301810
|L0043260c|
    add r4, r4, #1
    cmp r4, #4
    blt |L004325d4|
    ldr r0, [pc, #36]
    strb r7, [r0]
    add r0, r5, #420
    bl _ZN9NetAppLib2UI18RegulationDrawInfoD1Ev
    sub r0, r0, #420
    nop
    bl _ZN8NetEvent12NetEventBaseD1Ev
    pop {r4, r5, r6, r7, r8, lr}
    nop
    b func_00301810
    DCD 0x0064c638
    DCD 0x0066f8c8
}
}
