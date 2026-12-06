// NetEvent::MiracleTrade::MiracleTradeEvent::vfunc_4 @ 0x0043451c (retail span
// 0x0043451c..0x0043466c, 336 bytes), vtable slot 0x10.
// Per-frame state machine of the wonder trade: state 0 waits for the trade process and
// starts the trade demo, state 2 waits for the demo to finish and leaves, state 3 ends
// the event; the return value asks the driver to keep polling while state is 1.
//
// Image symbol: _ZN8NetEvent12MiracleTrade17MiracleTradeEvent6UpdateEPN7GameSys14AppInit_UnkownE
//
// Lane: assembly, arity. The pinned symbol declares no parameters, but the body keeps
// the manager in r6 (`mov r6,r1`) and reads its process field with `ldr r0,[r6,#20]`.
// Declaring the parameter mangles the name to `...7vfunc_4EPv` and breaks the pin.
//
// C++ shape: bool vfunc_4(void* pManager)   // switch on m_dwState08: 0, 2, 3

extern "C"
{
__asm void _ZN8NetEvent12MiracleTrade17MiracleTradeEvent6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_004b78e4
    IMPORT func_004bf090
    IMPORT func_0047a928
    IMPORT func_002de6c8
    IMPORT func_002de830
    IMPORT func_00434174
    IMPORT func_00434288
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r7, #0
    ldr r0, [r0, #8]
    mov r6, r1
    mov r5, r7
    cmp r0, #0
    beq L_00434550
    cmp r0, #2
    beq L_0043460c
    cmp r0, #3
    bne L_0043464c
    b L_00434654
L_00434550
    ldr r1, [r4, #52]
    ldr r0, [r6, #20]
    bl func_004b78e4
    cmp r0, #0
    nop
    bne L_0043464c
    mov r0, r4
    bl func_004bf090
    cmp r0, #0
    nop
    bne L_00434604
    ldr r0, [r4, #48]
    ldrb r1, [r0, #1032]
    cmp r1, #0
    beq L_00434604
    cmp r1, #1
    beq L_004345a0
    cmp r1, #2
    bne L_004345e0
    b L_004345ec
L_004345a0
    cmp r0, #0
    blne func_0047a928
    mov r0, r6
    nop
    bl func_002de6c8
    mov r6, r0
    mov r1, #3
    strb r1, [r0, #84]
    add r1, r4, #32
    mov r0, r6
    str r1, [r0, #180]
    mov r0, r6
    nop
    bl func_002de830
    mov r0, #1
L_004345dc
    str r0, [r4, #8]
L_004345e0
    ldr r0, [r4, #48]
    strb r7, [r0, #1032]
    b L_0043464c
L_004345ec
    mov r1, r6
    mov r0, r4
    bl func_00434174
    mov r0, #3
    nop
    b L_004345dc
L_00434604
    mov r5, #1
    b L_0043464c
L_0043460c
    mov r0, r4
    bl func_004bf090
    cmp r0, #0
    nop
    bne L_00434604
    ldr r0, [r4, #48]
    ldr r0, [r0, #28]
    cmp r0, #0
    bne L_0043464c
    ldrb r0, [r4, #44]
    cmp r0, #254
    beq L_00434654
    mov r1, #1
    mov r0, r4
    bl func_00434288
    str r7, [r4, #8]
L_0043464c
    mov r0, r5
    pop {r4, r5, r6, r7, r8, pc}
L_00434654
    mov r1, #0
    mov r0, r4
    bl func_00434288
    str r7, [r4, #8]
    nop
    b L_0043464c
}
}
