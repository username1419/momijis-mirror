// NetEvent::GTS::GTSEvent::Update @ 0x0043b590 (retail span
// 0x0043b590..0x0043b87c, 748 bytes).
// Slot +0x10 is the GTS event's per-state step: state 0 matches the incoming
// packet against the pending request and dispatches on the +0xf0 sub-state (a
// 7-entry jump table: start, four negotiation steps, and the module setup that
// fills the +0x58 block, closes the two ro::RoManager modules and links the
// request), states 2, 3 and 4 finish or fail the exchange, and the tail always
// feeds the packet back to the event.
//
// Image symbol: _ZN8NetEvent3GTS8GTSEvent6UpdateEPN7GameSys14AppInit_UnkownE
//
// Lane: asm, pinned arity. The symbol ends in `Ev` while retail reads the packet
// argument from r1 (`mov r6, r1`) and dereferences +0x14, +0x24 and +0x28
// through it, including the func_0031a75c(r6) call that installs the +0x58
// block. Declaring the parameter in C++ renames the symbol to `...7UpdateEPv`
// and breaks the `:gdef:` pin; the 7-entry jump table and the r6/r8/r9 argument
// caching are the same body's register allocation.
//
// C++ shape:
//   void GTSEvent::Update(GTSPacket* pPacket)   // pinned as ...Ev
//   {
//       if (m_state == 0)
//       {
//           if (func_004b78e4(pPacket->m_p14, m_p3c) != 0) return;
//           if (func_004bf090(this) != 0) return;
//           switch (m_p38->m_bF0) { case 1: ...; case 2..5: ...; case 6: ...; }
//           m_p38->m_bF0 = 0;
//           return;
//       }
//       ...
//   }
extern "C"
{
__asm void _ZN8NetEvent3GTS8GTSEvent6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_0031a75c
    IMPORT func_0034d104
    IMPORT func_0035fe50
    IMPORT func_003ffbd0
    IMPORT func_0043acd8
    IMPORT func_0043b0a4
    IMPORT func_0043b2c0
    IMPORT func_0047a928
    IMPORT func_004b69f0
    IMPORT func_004b78e4
    IMPORT func_004bf090
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r4, r0
    mov r8, #0
    mov r6, r1
    ldr r0, [r0, #8]
    mov r9, #1
    mov r5, r8
    cmp r0, #0
    beq L_0043b5d0
    cmp r0, #2
    beq L_0043b754
    cmp r0, #3
    beq L_0043b800
    cmp r0, #4
    bne L_0043b874
    b L_0043b818
L_0043b5d0
    ldr r1, [r4, #60]
    ldr r0, [r6, #20]
    bl func_004b78e4
    cmp r0, #0
    nop
    bne L_0043b874
    mov r0, r4
    bl func_004bf090
    cmp r0, #0
    nop
    bne L_0043b74c
    ldr r0, [r4, #56]
    ldrb r0, [r0, #240]
    cmp r0, #0
    beq L_0043b74c
    cmp r0, #7
    ldrcc pc, [pc, r0, lsl #2]
    b L_0043b740
    DCD 0x0043b740
    DCD 0x0043b634
    DCD 0x0043b64c
    DCD 0x0043b64c
    DCD 0x0043b64c
    DCD 0x0043b64c
    DCD 0x0043b664
    mov r1, r6
    mov r0, r4
    bl func_0043b0a4
    str r9, [r4, #8]
    nop
    b L_0043b740
    mov r1, r6
    mov r0, r4
    bl func_0043b2c0
    mov r0, #3
    nop
    b L_0043b73c
    nop
    bl func_0035fe50
    ldr r1, [r4, #40]
    mov r7, r0
    cmp r1, #0
    beq L_0043b684
    bl func_0034d104
    str r8, [r4, #40]
L_0043b684
    ldr r1, [r4, #36]
    cmp r1, #0
    beq L_0043b69c
    mov r0, r7
    bl func_0034d104
    str r8, [r4, #36]
L_0043b69c
    ldr r0, [r4, #56]
    cmp r0, #0
    blne func_0047a928
    ldr r1, [r6, #20]
    str r1, [r4, #88]
    ldr r0, [r6, #36]
    ldr r1, [r0, #292]
    cmp r1, #0
    ldreq r0, [r0, #4]
    mov r1, #7
    addeq r2, r0, #12288
    addeq r2, r2, #2272
    addne r2, r0, #4096
    addne r2, r2, #840
    add r0, r4, #96
    str r2, [r4, #92]
    stm r0, {r1, r8}
    str r8, [r4, #104]
    strb r8, [r4, #108]
    bl func_003ffbd0
    strb r0, [r4, #109]
    ldr r0, [r4, #56]
    add r1, r0, #1024
    add r0, r4, #112
    add r1, r1, #24
    stm r0, {r1, r8}
    strb r8, [r4, #124]
    strb r8, [r4, #125]
    strb r9, [r4, #126]
    ldr r0, [r4, #56]
    ldr r1, [r0, #8]
    str r1, [r4, #128]
    ldr r1, [r0, #44]
    mov r0, r6
    str r1, [r4, #132]
    bl func_0031a75c
    add r1, r4, #88
    nop
    str r1, [r0, #32]
    mov r0, #4
L_0043b73c
    str r0, [r4, #8]
L_0043b740
    ldr r0, [r4, #56]
    strb r8, [r0, #240]
    b L_0043b874
L_0043b74c
    mov r5, #1
    b L_0043b874
L_0043b754
    mov r0, r4
    bl func_004bf090
    cmp r0, #0
    nop
    bne L_0043b74c
    ldr r0, [r4, #56]
    ldr r0, [r0, #28]
    cmp r0, #1
    beq L_0043b788
    cmp r0, #3
    beq L_0043b7c4
    cmp r0, #6
    bne L_0043b874
L_0043b788
    ldrb r0, [r4, #52]
    cmp r0, #254
    beq L_0043b7ac
    mov r1, #6
    mov r0, r4
    bl func_0043acd8
    str r8, [r4, #8]
    nop
    b L_0043b874
L_0043b7ac
    mov r1, #1
    mov r0, r4
    bl func_0043acd8
    str r8, [r4, #8]
    nop
    b L_0043b874
L_0043b7c4
    ldrb r0, [r4, #52]
    cmp r0, #254
    beq L_0043b7e8
    mov r1, #5
    mov r0, r4
    bl func_0043acd8
    str r8, [r4, #8]
    nop
    b L_0043b874
L_0043b7e8
    mov r1, #3
    mov r0, r4
    bl func_0043acd8
    str r8, [r4, #8]
    nop
    b L_0043b874
L_0043b800
    mov r0, r4
    bl func_004bf090
    cmp r0, #0
    nop
    beq L_0043b7ac
    b L_0043b74c
L_0043b818
    mov r0, r4
    bl func_004bf090
    cmp r0, #0
    nop
    bne L_0043b74c
    ldr r0, [r4, #56]
    add r0, r0, #1024
    add r0, r0, #24
    bl func_004b69f0
    cmp r0, #0
    ldr r0, [r4, #56]
    strbne r9, [r0, #1066]
    bne L_0043b860
    str r8, [r0, #164]
    ldr r0, [r4, #56]
    str r8, [r0, #180]
    ldr r0, [r4, #56]
    strb r8, [r0, #1066]
L_0043b860
    ldr r0, [r4, #56]
    ldr r1, [r0, #28]
    mov r0, r4
    bl func_0043acd8
    str r8, [r4, #8]
L_0043b874
    mov r0, r5
    pop {r4, r5, r6, r7, r8, r9, sl, pc}
}
}
