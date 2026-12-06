// App::Event::KisekaeEvent::vfunc_3 @ 0x002d9b1c (372-byte retail span,
// 0x002d9b1c..0x002d9c90).
// Slot 3 of the event: loads Kisekae.cro through the game manager's async file
// manager and starts the event process, then loads the KisekaeData.cro module
// through gfl2::ro::RoManager and records the module handle in the process'
// +0x14 slot table, growing it by one word first when it is still empty. Runs
// once, when the event is created.
//
// Image symbol: _ZN3App5Event12KisekaeEvent5StartEPN7GameSys14AppInit_UnkownE
//
// Lane: assembly. The pin spells `Ev` while the body reads r1, so the arity form
// applies, but the span itself cannot be filled from C++: the two file names are
// stored inside the span (28 bytes of ASCII after the last code word, reached by
// the `add r1,pc,#276` and `add r2,pc,#184` literals), and a C++ string literal
// goes to .constdata, which has no scatter region. The body also opens with an
// inlined dead block (four zeroed return registers plus `mov r0,r0`) falling
// through into the real body.
#include <App/Event/KisekaeEvent.h>

extern "C"
{
__asm void _ZN3App5Event12KisekaeEvent5StartEPN7GameSys14AppInit_UnkownE()
{
    IMPORT _ZNK7GameSys11GameManager19GetAsyncFileManagerEv
    IMPORT func_0034cb40
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT func_0010f0b4
    IMPORT func_00363204
    IMPORT func_0035fe50
    IMPORT func_0034cec8
    IMPORT func_0034d010
    IMPORT _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    IMPORT _ZN4gfl24heap23GflHeapAllocMemoryBlockEPNS0_11CtrHeapBaseEi
    IMPORT _ZN4gfl25debug13GFLassertStopEPKcjS2_
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    mov r7, r1
    ldr r0, [r0, #28]
    cmp r0, #0
    bne L_002d9b48
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_002d9b48
    ldr r6, [r4, #28]
    ldr r5, [r7, #20]
    mov r0, r7
    bl _ZNK7GameSys11GameManager19GetAsyncFileManagerEv
    add r1, pc, #276
    mov r2, #0
    bl func_0034cb40
    mov r8, r0
    ldr r1, [r5, #4]
    mov r0, #44
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    movne r1, r6
    blne func_0010f0b4
    str r5, [r0, #28]
    mov r6, r0
    mov r1, r0
    str r8, [r0, #16]
    mov r0, r5
    bl func_00363204
    str r6, [r4, #24]
    nop
    bl func_0035fe50
    mov r5, r0
    mov r0, r7
    bl _ZNK7GameSys11GameManager19GetAsyncFileManagerEv
    mov r2, #1
    mov r1, r0
    str r2, [sp]
    mov r3, #0
    add r2, pc, #184
    mov r0, r5
    bl func_0034cec8
    mov r6, r0
    mov r1, r0
    mov r2, #1
    mov r0, r5
    bl func_0034d010
    ldr r5, [r4, #24]
    mov r0, #9
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    ldr r1, [r5, #20]
    mov r7, #1
    cmp r1, #0
    bne L_002d9c0c
    mov r1, #4
    bl _ZN4gfl24heap23GflHeapAllocMemoryBlockEPNS0_11CtrHeapBaseEi
    add r5, r5, #20
    stm r5, {r0, r7}
L_002d9c0c
    ldr r4, [r4, #24]
    ldr r0, [r4, #24]
    cmp r0, #0
    bhi L_002d9c2c
    mov r2, #0
    mov r1, r2
    mov r0, r2
    bl _ZN4gfl25debug13GFLassertStopEPKcjS2_
L_002d9c2c
    ldr r3, [r4, #24]
    mov r0, #0
    cmp r3, #0
    ldrhi r1, [r4, #20]
    bls L_002d9c58
L_002d9c40
    ldr r2, [r1, r0, lsl #2]
    cmp r2, #0
    beq L_002d9c6c
    add r0, r0, #1
    cmp r3, r0
    bhi L_002d9c40
L_002d9c58
    pop {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r2, #0
    mov r1, r2
    mov r0, r2
    b _ZN4gfl25debug13GFLassertStopEPKcjS2_
L_002d9c6c
    str r6, [r1, r0, lsl #2]
    pop {r3, r4, r5, r6, r7, r8, r9, pc}
    DCD 0x6573694b
    DCD 0x2e65616b
    DCD 0x006f7263
    DCD 0x6573694b
    DCD 0x4465616b
    DCD 0x2e617461
    DCD 0x006f7263
}
}
