// App::Event::LunaSolDiveEvent::vfunc_4 @ 0x002dd048 (retail span 0x002dd048..0x002dd30c,
// 708 bytes: code plus the float and integer literal pool at the end of the span), vtable slot 0x10.
// Four-state event step on the word at +0x8. State 0 waits for the BGM to stop or counts 150 frames
// at +0x1c and then pushes BGM request 10; state 1 starts the cutscene through func_00403e20 and
// moves to 2; state 2 waits for the posted process, writes the id and the three floats that the
// sub-mode at +0x8 of the object at +0x18 selects, stores the helper result at +0x14 and moves to 3;
// state 3 pops the BGM request and reports the event finished.
//
// Image symbol: _ZN3App5Event16LunaSolDiveEvent6UpdateEPN7GameSys14AppInit_UnkownE
//
// Embedded asm: each sub-mode writes its id from the literal pool and its three floats with a
// `vstmia` pair over one shared tail, a constant schedule C++ does not produce from a switch.
//
// C++ shape: switch on m_state8; wait for BGM and the posted process, write the per-sub-mode block,
// then answer 1 from state 3.

#include <App/Event/LunaSolDiveEvent.h>

extern "C"
{
__asm void _ZN3App5Event16LunaSolDiveEvent6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_003b9ce4
    IMPORT func_003be15c
    IMPORT func_003b8b28
    IMPORT func_00403e20
    IMPORT func_0010f11c
    IMPORT func_004bf518
    IMPORT func_002dcd28
    IMPORT func_002dd30c
    IMPORT func_003bb0bc
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    mov r5, r1
    cmp r0, #0
    beq L_002dd07c
    cmp r0, #1
    beq L_002dd0dc
    cmp r0, #2
    beq L_002dd0fc
    cmp r0, #3
    bne L_002dd184
    b L_002dd2b0
L_002dd07c
    nop
    bl func_003b9ce4
    cmp r0, #0
    mov r5, #1
    beq L_002dd0a0
    bl func_003be15c
    cmp r0, #0
    nop
    beq L_002dd0c8
L_002dd0a0
    ldr r0, [r4, #28]
    add r0, r0, #1
    cmp r0, #150
    str r0, [r4, #28]
    bls L_002dd184
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_002dd0c8
    mov r0, #10
    bl func_003b8b28
    str r5, [r4, #8]
    nop
    b L_002dd184
L_002dd0dc
    nop
    bl func_00403e20
    ldr r1, [r4, #24]
    nop
    bl func_0010f11c
    mov r0, #2
    nop
    b L_002dd180
L_002dd0fc
    mov r0, r1
    bl func_004bf518
    cmp r0, #0
    nop
    bne L_002dd184
    ldr r0, [r4, #24]
    vldr s0, [pc, #420]
    ldr r1, [r0, #8]
    cmp r1, #1
    beq L_002dd18c
    cmp r1, #4
    beq L_002dd1c4
    cmp r1, #3
    beq L_002dd1fc
    cmp r1, #2
    beq L_002dd234
    cmp r1, #0
    beq L_002dd26c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    ldr r1, [r4, #24]
    ldr r0, [pc, #352]
    vldr s0, [pc, #352]
    vldr s1, [pc, #352]
    str r0, [r1, #16]
    ldr r0, [r4, #24]
    vldr s2, [pc, #344]
    add r0, r0, #24
    vstmia r0, {s0-s2}
L_002dd17c
    mov r0, #3
L_002dd180
    str r0, [r4, #8]
L_002dd184
    mov r0, #0
    pop {r4, r5, r6, pc}
L_002dd18c
    ldr r1, [pc, #320]
    vldr s2, [pc, #320]
    vldr s1, [pc, #320]
    str r1, [r0, #16]
    ldr r0, [r4, #24]
    mov r1, r5
    add r0, r0, #24
    vstmia r0!, {s2}
    vstmia r0, {s0-s1}
    mov r0, r4
    bl func_002dcd28
    ldr r1, [r4, #24]
    str r0, [r1, #20]
    b L_002dd17c
L_002dd1c4
    ldr r1, [pc, #276]
    vldr s2, [pc, #276]
    vldr s1, [pc, #276]
    str r1, [r0, #16]
    ldr r0, [r4, #24]
    mov r1, r5
    add r0, r0, #24
    vstmia r0!, {s2}
    vstmia r0, {s0-s1}
    mov r0, r4
    bl func_002dcd28
    ldr r1, [r4, #24]
    str r0, [r1, #20]
    b L_002dd17c
L_002dd1fc
    ldr r1, [pc, #232]
    vldr s2, [pc, #232]
    vldr s1, [pc, #232]
    str r1, [r0, #16]
    ldr r0, [r4, #24]
    mov r1, r5
    add r0, r0, #24
    vstmia r0!, {s2}
    vstmia r0, {s0-s1}
    mov r0, r4
    bl func_002dcd28
    ldr r1, [r4, #24]
    str r0, [r1, #20]
    b L_002dd17c
L_002dd234
    mov r1, #336
    str r1, [r0, #16]
    ldr r0, [r4, #24]
    vldr s2, [pc, #176]
    vldr s1, [pc, #176]
    add r0, r0, #24
    mov r1, r5
    vstmia r0!, {s2}
    vstmia r0, {s0-s1}
    mov r0, r4
    bl func_002dcd28
    ldr r1, [r4, #24]
    str r0, [r1, #20]
    b L_002dd17c
L_002dd26c
    ldrb r1, [r0]
    cmp r1, #0
    beq L_002dd29c
    ldr r1, [pc, #128]
    vldr s2, [pc, #128]
    vldr s1, [pc, #128]
    str r1, [r0, #16]
    ldr r0, [r4, #24]
    add r0, r0, #24
    vstmia r0!, {s2}
    vstmia r0, {s0-s1}
    b L_002dd17c
L_002dd29c
    mov r0, r4
    bl func_002dd30c
    nop
    nop
    b L_002dd17c
L_002dd2b0
    nop
    bl func_003bb0bc
    mov r0, #1
    pop {r4, r5, r6, pc}
    DCD 0x40800000
    DCD 0x00000119
    DCD 0x4518c000
    DCD 0x42da0000
    DCD 0x458e5800
    DCD 0x0000014d
    DCD 0x44a3e000
    DCD 0x455f1000
    DCD 0x0000014e
    DCD 0x44a7a000
    DCD 0x455f6000
    DCD 0x0000014f
    DCD 0x44aa0000
    DCD 0x455fe000
    DCD 0x44ab8000
    DCD 0x4562d000
    DCD 0x00000142
    DCD 0x4504a000
    DCD 0x45c2f800
}
}
