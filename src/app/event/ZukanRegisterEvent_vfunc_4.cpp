// app::event::ZukanRegisterEvent::vfunc_4 @ 0x0031a9a8 (retail span
// 0x0031a9a8..0x0031ac38, 656 bytes; the six-entry jump table sits at 0x0031a9d4
// inside the span).
// Update of the pokedex-registration event: a state machine over the word at
// +0x08 that starts the registration request, builds the App::PokeList helpers it
// needs (+0x12c, +0x1a8, +0x1ac), waits for the request process (+0x20), and on
// completion tears the helpers down again before finishing. It runs once per
// frame and reports whether the event is done.
//
// Image symbol: _ZN3app5event18ZukanRegisterEvent6UpdateEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. Three things keep it off the C++ lane, judged from the listing:
// the six-way dispatch is retail's in-span jump table of absolute addresses; the
// case 3 and case 4 arms inline App::PokeList::IntermediateData construction with
// armcc's flag-preserving null test (`cmp r0,#0` then `blne` the constructor over
// an unconditional `str r6,[r0,#32]`, and a later `movs r5,r0` that re-tests the
// same register for `addne r1,r5,#4` / `moveq r1,#0`) - the very shape Ghidra
// gives up on, reporting both arms as outside any function; and the body reads
// the event argument from r1 (`mov r9,r1`), so the slot is Update(void* pArg).
// notes/asm_to_cpp.md carries the jump table and the
// register-shape blockers.
#include <app/event/ZukanRegisterEvent.h>

extern "C"
{
__asm void _ZN3app5event18ZukanRegisterEvent6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_00401d2c
    IMPORT _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT func_002ec69c
    IMPORT func_00363204
    IMPORT func_002ec390
    IMPORT func_00402b04
    IMPORT func_0010f0f4
    IMPORT _ZN3pml9PokePartyC1EPN4gfl24heap11CtrHeapBaseE
    IMPORT func_003273f4
    IMPORT func_00327534
    IMPORT func_004b78e4
    IMPORT _ZdlPv
    push {r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    mov r6, #1
    mov r8, #0
    mov r9, r1
    ldr r5, [r0, #8]
    mov sl, #3
    mov r7, r8
    cmp r5, #6
    ldrcc pc, [pc, r5, lsl #2]
    b L_0031ac28
    DCD 0x0031a9ec
    DCD 0x0031aa10
    DCD 0x0031aa30
    DCD 0x0031aa4c
    DCD 0x0031aae4
    DCD 0x0031ab78
L_0031a9ec
    ldr r0, [r4, #24]
    strb r6, [r4, #36]
    str r0, [r4, #40]
    add r0, r4, #36
    bl func_00401d2c
    str r0, [r4, #56]
    mov r5, #5
    str r0, [r4, #32]
    b L_0031ac2c
L_0031aa10
    mov r0, #2
    strb r0, [r4, #36]
    add r0, r4, #36
    bl func_00401d2c
    str r0, [r4, #56]
    mov r5, #5
    str r0, [r4, #32]
    b L_0031ac2c
L_0031aa30
    add r0, r4, #36
    strb sl, [r4, #36]
    bl func_00401d2c
    str r0, [r4, #56]
    mov r5, #5
    str r0, [r4, #32]
    b L_0031ac2c
L_0031aa4c
    nop
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r5, [r0, #36]
    strb sl, [r4, #60]
    add r0, r4, #64
    ldr r1, [r5, #12]
    str r1, [r0]
    ldr r0, [r5, #4]
    add r0, r0, #3072
    add r0, r0, #744
    str r0, [r4, #224]
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r6, [r0, #20]
    mov r0, #108
    ldr r1, [r6, #4]
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    blne func_002ec69c
    movs r5, r0
    str r6, [r0, #32]
    addne r1, r5, #4
    moveq r1, #0
    mov r0, r6
    bl func_00363204
    str r5, [r4, #300]
    mov r0, r5
    mov r3, #0
    add r2, r4, #60
    mov r1, r9
    str r8, [sp]
    bl func_002ec390
    ldr r0, [r4, #300]
    cmp r0, #0
    bne L_0031ab30
L_0031aad8
    mov r5, #5
    str r0, [r4, #32]
    b L_0031ac2c
L_0031aae4
    nop
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r0, [r0, #36]
    strb r8, [r4, #304]
    ldr r1, [r4, #52]
    cmp r1, #0
    beq L_0031ab38
    ldr r1, [r0, #12]
    add r0, r4, #308
    str r1, [r0]
L_0031ab0c
    strb r6, [r4, #360]
    strb r8, [r4, #398]
    bl func_00402b04
    add r1, r4, #304
    str r0, [r4, #424]
    bl func_0010f0f4
    ldr r0, [r4, #424]
    cmp r0, #0
    beq L_0031aad8
L_0031ab30
    add r0, r0, #4
    b L_0031aad8
L_0031ab38
    ldr r1, [r4, #28]
    mov r0, #28
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    ldrne r1, [r4, #28]
    blne _ZN3pml9PokePartyC1EPN4gfl24heap11CtrHeapBaseE
    str r0, [r4, #428]
    ldr r1, [r4, #24]
    ldr r1, [r1]
    bl func_003273f4
    ldr r1, [r4, #428]
    add r0, r4, #308
    str r1, [r0]
    nop
    nop
    b L_0031ab0c
L_0031ab78
    ldr r1, [r4, #32]
    ldr r0, [r9, #20]
    bl func_004b78e4
    cmp r0, #0
    nop
    bne L_0031ac2c
    ldr r0, [r4, #56]
    cmp r0, #0
    beq L_0031abc0
    ldrb r0, [r4, #48]
    str r8, [r4, #56]
    cmp r0, #0
    moveq r5, #6
    beq L_0031ac2c
    cmp r0, #1
    moveq r5, #3
    movne r5, #4
    b L_0031ac2c
L_0031abc0
    ldr r0, [r4, #300]
    cmp r0, #0
    beq L_0031abf0
    ldrb r0, [r4, #287]
    mov r1, #6
    str r1, [r4, #44]
    cmp r0, #2
    str r8, [r4, #300]
    ldrbeq r0, [r4, #289]
    mov r5, #1
    streq r0, [r4, #44]
    b L_0031ac2c
L_0031abf0
    ldr r0, [r4, #52]
    str r8, [r4, #424]
    cmp r0, #0
    bne L_0031ac20
    ldr r0, [r4, #428]
    cmp r0, #0
    beq L_0031ac20
    bl func_00327534
    nop
    nop
    bl _ZdlPv
    str r8, [r4, #428]
L_0031ac20
    mov r5, #2
    b L_0031ac2c
L_0031ac28
    mov r7, #1
L_0031ac2c
    mov r0, r7
    str r5, [r4, #8]
    pop {r3, r4, r5, r6, r7, r8, r9, sl, fp, pc}
}
}
