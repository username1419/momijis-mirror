// Field::EventBattleCall::vfunc_3 @ 0x00398ec4 (retail span 0x00398ec4..0x00398fd0, 268 bytes,
// ending in a literal pool), vtable slot 0xc.
// Latches the battle session for the event: it copies the field session's battle pointer into +0x5ac
// when that is still null, records one byte of the encounter object into +0x5dc, and publishes the
// encounter work at +0xd8 to func_003a57dc. Depending on the flags at +0x1c and +0x59c it then either
// clears state through func_00155298 / func_004ba758 or tail-calls func_003a5988 with the work and the
// two heaps (ids 9 and 11).
//
// Image symbol: _ZN5Field15EventBattleCall5StartEPN7GameSys14AppInit_UnkownE
//
// Embedded asm: the final tail rebuilds r0..r2 inside the `pop {r4, r5, r6, lr}` before the branch,
// and two of the arms are raw DCD words inside the span.

#include <Field/EventBattleCall.h>

extern "C"
{
// C++ shape: latch the session and the encounter kind, hand the encounter work to the battle setup,
// then choose between clearing the flags and starting the battle on the two heap ids.
__asm void _ZN5Field15EventBattleCall5StartEPN7GameSys14AppInit_UnkownE()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    IMPORT _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    IMPORT func_00155298
    IMPORT func_003a57dc
    IMPORT func_003a5808
    IMPORT func_003a5988
    IMPORT func_004ba758
    push	{r4, r5, r6, lr}
    mov	r4, r0
    mov	r5, r1
    ldr	r0, [r0, #1452]
    ldr	r1, [pc, #240]
    ldr	r6, [r5, #44]
    cmp	r0, #0
    bne L_00398ef0
    ldr	r0, [r5, #36]
    ldr	r0, [r0, #84]
    str	r0, [r4, #1452]
L_00398ef0
    cmp	r6, #0
    beq L_00398f28
    mov	r0, r1
    ldr	r1, [r4, #1444]
    cmp	r1, r0
    bne L_00398f1c
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr	r0, [r0, #36]
    ldr	r0, [r0, #204]
    ldr	r0, [r0, #12]
    ldr	r1, [r0, #788]
L_00398f1c
    ldr	r0, [r6, #368]
    ldrb	r0, [r0, #47]
    strb	r0, [r4, #1500]
L_00398f28
    ldr	r0, [r5, #36]
    ldr	r0, [r0, #216]
    bl func_003a57dc
    ldr	r0, [r4, #1436]
    tst	r0, #1024
    ldrne	r0, [r4, #32]
    blne func_00155298
    ldr	r0, [r4, #28]
    tst	r0, #2
    bne L_00398f60
    ldr	r0, [r5, #36]
    ldr	r0, [r0, #216]
    bl func_003a5808
    str	r0, [r4, #1492]
L_00398f60
    ldr	r0, [r4, #28]
    tst	r0, #1024
    beq L_00398f98
    ldr	r0, [r5, #36]
    ldr	r0, [r0, #216]
    bl func_004ba758
    cmp	r0, #0
    nop
    DCD 0x1a000010
    DCD 0xe3a02000
    DCD 0xe8bd4070
    DCD 0xe1a01002
    DCD 0xe1a00002
    DCD 0xeaf5b948
L_00398f98
    mov	r0, #11
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    mov	r4, r0
    mov	r0, #9
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    ldr	r1, [r5, #36]
    mov	r2, r0
    ldr	r3, [r1, #216]
    mov	r1, r4
    pop	{r4, r5, r6, lr}
    mov	r0, r3
    b func_003a5988
    DCD 0xe8bd8070
    DCD 0x0000ffff
}
}
