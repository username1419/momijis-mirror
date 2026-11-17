// gfl2::fs::FileThread::vfunc_2 @ 0x00342b40 (retail span 0x00342b40..0x00343258, 1816 bytes: code
// plus two ten-word jump tables; vtable slot 2).
// The file worker thread entry: it waits on the AsyncFileManager request Event and drains the
// queue. The element's vtable slot 2 tag selects the handler (1 plain file, 2 open-archive handle,
// 3 arc open, 4 arc close, 5 arc load, 6 arc load into a buffer, 7 arc chunked load, and the two
// further File operations), the element's error Result is merged into the caller's Result, and the
// element's completion event is signalled. The thread returns once the stop byte at +0x8 is set,
// leaving +0x9 set.
//
// Image symbol: _ZN4gfl22fs10FileThread7vfunc_2Ev
//
// Embedded asm: the two dispatches are jump tables of absolute targets, and the Result merges are
// hand-scheduled OR chains over the two status words.

extern "C"
{
// C++ shape: loop on the request event, pop one element, switch on its tag, run the matching File
// operation, merge its Result, signal the completion event, and stop when the stop flag is set.
// notes/arcfile_requests.md describes the element and request layouts.
__asm void _ZN4gfl22fs10FileThread7vfunc_2Ev()
{
    IMPORT func_00342374
    IMPORT func_0034252c
    IMPORT func_00342730
    IMPORT func_0034295c
    IMPORT func_0034888c
    IMPORT func_00348f70
    IMPORT func_00348fa4
    IMPORT _ZN4gfl22fs4File7vfunc_3Ev
    IMPORT func_0034a16c
    IMPORT func_0034a1d0
    IMPORT _ZN4gfl22fs4FileD1Ev
    IMPORT _ZN4gfl22fs6ResultC1Ev
    IMPORT func_0034a828
    IMPORT func_0034a8a0
    IMPORT func_0034a960
    IMPORT func_0034af28
    IMPORT _ZN4gfl22fs4File7vfunc_2Ev
    IMPORT _ZN4gfl26thread5Event4WaitEv
    IMPORT _ZN4gfl26thread5Event5ClearEv
    IMPORT _ZN4gfl26thread5Event6SignalEv
    IMPORT func_004b2e90
    IMPORT func_004b2f90
    IMPORT func_004b3050
    IMPORT _ZNK4gfl22fs6Result9IsSuccessEv
    push {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #60
    mov r5, r0
    mov r7, #1
L_00342b50
    ldr r0, [r5, #12]
    ldr r0, [r0, #68]
    bl _ZN4gfl26thread5Event4WaitEv
    ldr r0, [r5, #12]
    ldr r0, [r0, #68]
    bl _ZN4gfl26thread5Event5ClearEv
L_00342b68
    ldr r0, [r5, #12]
    bl func_00348f70
    movs r4, r0
    nop
    beq L_00343240
    ldr r0, [r4]
    ldr r1, [r0, #8]
    mov r0, r4
    blx r1
    cmp r0, #10
    ldrcc pc, [pc, r0, lsl #2]
    b L_0034319c
    DCD 0x0034319c
    DCD 0x00342bc0
    DCD 0x00342bd8
    DCD 0x00342d04
    DCD 0x00342d1c
    DCD 0x00342d34
    DCD 0x00342e8c
    DCD 0x00342ea4
    DCD 0x00342fc4
    DCD 0x003430a0
    add r1, r4, #16
    mov r0, r5
    bl func_00342730
    nop
    nop
    b L_0034319c
    add r6, r4, #16
    add r0, sp, #8
    bl _ZN4gfl22fs6ResultC1Ev
    add r0, sp, #40
    nop
    bl func_0034a1d0
    ldr r0, [r5, #12]
    nop
    ldr r0, [r0, #4]
    ldr r1, [r6]
    mov r3, r0
    add r0, sp, #16
    stm sp, {r1, r7}
    ldr r2, [r6, #16]
    add r1, sp, #40
    bl _ZN4gfl22fs4File7vfunc_3Ev
    ldr r1, [sp, #16]
    ldr r2, [sp, #8]
    ldr r0, [sp, #20]
    orr r1, r1, r2
    str r1, [sp, #8]
    ldr r1, [sp, #12]
    orr r0, r0, r1
    str r0, [sp, #12]
    add r0, sp, #8
    bl _ZNK4gfl22fs6Result9IsSuccessEv
    cmp r0, #0
    nop
    beq L_00342ca0
    add r1, sp, #40
    mov r0, sp
    ldrd r2, [r6, #8]
    bl func_0034a16c
    add r3, sp, #4
    ldr r1, [sp]
    ldm r3, {r0, r2}
    orr r1, r1, r2
    str r1, [sp, #8]
    ldr r1, [sp, #12]
    orr r0, r0, r1
    str r0, [sp, #12]
    add r1, sp, #40
    mov r0, sp
    bl _ZN4gfl22fs4File7vfunc_2Ev
    ldm sp, {r0, r1, r2}
    orr r0, r0, r2
    str r0, [sp, #8]
    ldr r0, [sp, #12]
    orr r0, r0, r1
    str r0, [sp, #12]
L_00342ca0
    add r0, sp, #8
    bl _ZNK4gfl22fs6Result9IsSuccessEv
    cmp r0, #0
    nop
    bne L_00342cc8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00342cc8
    ldr r0, [r6, #24]
    cmp r0, #0
    beq L_00342cf0
    ldr r1, [sp, #8]
    ldrd r2, [r0]
    orr r1, r1, r2
    str r1, [r0]
    ldr r1, [sp, #12]
    orr r1, r1, r3
    str r1, [r0, #4]
L_00342cf0
    add r0, sp, #40
    bl _ZN4gfl22fs4FileD1Ev
    nop
    nop
    b L_0034319c
    add r1, r4, #16
    mov r0, r5
    bl func_00342374
    nop
    nop
    b L_0034319c
    add r1, r4, #16
    mov r0, r5
    bl func_0034252c
    nop
    nop
    b L_0034319c
    add r6, r4, #16
    add r0, sp, #32
    bl _ZN4gfl22fs6ResultC1Ev
    ldr r1, [r6, #4]
    cmn r1, #1
    beq L_00342d60
    ldr r0, [r5, #12]
    bl func_004b2f90
    nop
    nop
    b L_00342d6c
L_00342d60
    ldr r1, [r6]
    ldr r0, [r5, #12]
    bl func_004b2e90
L_00342d6c
    cmp r0, #0
    beq L_00342e7c
    ldr r1, [r6, #40]
    ldr r8, [r6, #28]
    ldr r9, [r0, #16]
    cmp r1, #0
    movne r8, r1
    ldr r0, [r5, #12]
    ldrb r1, [r6, #12]
    bl func_004b3050
    add r1, r6, #32
    add r3, sp, #16
    ldm r1, {r1, r2}
    stm r3, {r1, r2}
    add r2, sp, #8
    add r1, sp, #40
    stm r2, {r0, r8}
    add r3, sp, #44
    ldr r0, [r6, #8]
    str r1, [sp]
    mov r1, r9
    str r0, [sp, #4]
    ldr r2, [r6, #16]
    add r0, sp, #48
    bl func_0034af28
    ldr r2, [sp, #32]
    ldrd r0, [sp, #48]
    orr r0, r0, r2
    str r0, [sp, #32]
    ldr r0, [sp, #36]
    orr r0, r0, r1
    str r0, [sp, #36]
    add r0, sp, #32
    bl _ZNK4gfl22fs6Result9IsSuccessEv
    cmp r0, #0
    nop
    beq L_00342e50
    ldr r0, [r6, #40]
    cmp r0, #0
    beq L_00342e2c
    ldr r0, [sp, #40]
    mov r1, r6
    str r0, [r6, #52]
    ldr r0, [r5, #12]
    bl func_0034888c
    nop
    nop
    b L_00342e6c
L_00342e2c
    ldr r0, [r6, #20]
    cmp r0, #0
    ldrne r1, [sp, #44]
    strne r1, [r0]
    ldr r0, [r6, #24]
    cmp r0, #0
    ldrne r1, [sp, #40]
    strne r1, [r0]
    b L_00342e6c
L_00342e50
    add r0, sp, #32
    mov r0, r0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00342e6c
    ldr r0, [r6, #48]
    cmp r0, #0
    beq L_0034319c
    b L_00342fa4
L_00342e7c
    ldr r0, [sp, #32]
    orr r0, r0, #536870912
    str r0, [sp, #32]
    b L_00342e50
    add r1, r4, #16
    mov r0, r5
    bl func_0034295c
    nop
    nop
    b L_0034319c
    add r6, r4, #16
    add r0, sp, #32
    bl _ZN4gfl22fs6ResultC1Ev
    ldr r1, [r6, #4]
    cmn r1, #1
    beq L_00342ed0
    ldr r0, [r5, #12]
    bl func_004b2f90
    nop
    nop
    b L_00342edc
L_00342ed0
    ldr r1, [r6]
    ldr r0, [r5, #12]
    bl func_004b2e90
L_00342edc
    cmp r0, #0
    beq L_00342f8c
    ldr r8, [r0, #16]
    ldr r0, [r5, #12]
    ldrb r1, [r6, #12]
    bl func_004b3050
    add r1, r6, #16
    ldr r2, [r6, #8]
    ldm r1, {r1, r3}
    add r9, sp, #8
    str r2, [sp, #4]
    add r2, sp, #28
    stm r9, {r0, r1, r3}
    mov r1, r8
    ldr r0, [r6, #32]
    str r0, [sp]
    ldr r3, [r6, #28]
    add r0, sp, #40
    bl func_0034a960
    ldr r2, [sp, #32]
    ldrd r0, [sp, #40]
    orr r0, r0, r2
    str r0, [sp, #32]
    ldr r0, [sp, #36]
    orr r0, r0, r1
    str r0, [sp, #36]
    add r0, sp, #32
    bl _ZNK4gfl22fs6Result9IsSuccessEv
    cmp r0, #0
    nop
    beq L_00342f6c
    ldr r0, [r6, #36]
    cmp r0, #0
    ldrne r1, [sp, #28]
    strne r1, [r0]
    b L_00342f98
L_00342f6c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    nop
    nop
    b L_00342f98
L_00342f8c
    ldr r0, [sp, #32]
    orr r0, r0, #536870912
    str r0, [sp, #32]
L_00342f98
    ldr r0, [r6, #44]
    cmp r0, #0
    beq L_0034319c
L_00342fa4
    ldr r1, [sp, #32]
    ldrd r2, [r0]
    orr r1, r1, r2
    str r1, [r0]
    ldr r1, [sp, #36]
    orr r1, r1, r3
    str r1, [r0, #4]
    b L_0034319c
    add r6, r4, #16
    add r0, sp, #8
    bl _ZN4gfl22fs6ResultC1Ev
    ldr r1, [r6, #4]
    cmn r1, #1
    beq L_00342ff0
    ldr r0, [r5, #12]
    bl func_004b2f90
    nop
    nop
    b L_00342ffc
L_00342ff0
    ldr r1, [r6]
    ldr r0, [r5, #12]
    bl func_004b2e90
L_00342ffc
    cmp r0, #0
    beq L_00343084
    ldr r8, [r0, #16]
    ldr r0, [r5, #12]
    ldrb r1, [r6, #12]
    bl func_004b3050
    ldr r1, [r6, #16]
    mov r3, r0
    add r0, sp, #16
    str r1, [sp]
    ldr r2, [r6, #8]
    mov r1, r8
    bl func_0034a8a0
    ldr r1, [sp, #16]
    ldr r2, [sp, #8]
    ldr r0, [sp, #20]
    orr r1, r1, r2
    str r1, [sp, #8]
    ldr r1, [sp, #12]
    orr r0, r0, r1
    str r0, [sp, #12]
    add r0, sp, #8
    bl _ZNK4gfl22fs6Result9IsSuccessEv
    cmp r0, #0
    nop
    bne L_00343090
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    nop
    nop
    b L_00343090
L_00343084
    ldr r0, [sp, #8]
    orr r0, r0, #536870912
    str r0, [sp, #8]
L_00343090
    ldr r0, [r6, #28]
    cmp r0, #0
    beq L_0034319c
    b L_00343180
    add r6, r4, #16
    add r0, sp, #8
    bl _ZN4gfl22fs6ResultC1Ev
    ldr r1, [r6, #4]
    cmn r1, #1
    beq L_003430cc
    ldr r0, [r5, #12]
    bl func_004b2f90
    nop
    nop
    b L_003430d8
L_003430cc
    ldr r1, [r6]
    ldr r0, [r5, #12]
    bl func_004b2e90
L_003430d8
    cmp r0, #0
    beq L_00343168
    ldr r1, [r0, #16]
    ldr r0, [r6, #20]
    ldr r2, [r6, #8]
    stm sp, {r0, r2}
    ldr r3, [r6, #16]
    add r2, sp, #32
    add r0, sp, #16
    bl func_0034a828
    ldr r1, [sp, #16]
    ldr r2, [sp, #8]
    ldr r0, [sp, #20]
    orr r1, r1, r2
    str r1, [sp, #8]
    ldr r1, [sp, #12]
    orr r0, r0, r1
    str r0, [sp, #12]
    add r0, sp, #8
    bl _ZNK4gfl22fs6Result9IsSuccessEv
    cmp r0, #0
    nop
    beq L_00343148
    ldr r0, [r6, #24]
    cmp r0, #0
    ldrne r1, [sp, #32]
    strne r1, [r0]
    b L_00343174
L_00343148
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    nop
    nop
    b L_00343174
L_00343168
    ldr r0, [sp, #8]
    orr r0, r0, #536870912
    str r0, [sp, #8]
L_00343174
    ldr r0, [r6, #32]
    cmp r0, #0
    beq L_0034319c
L_00343180
    ldr r1, [sp, #8]
    ldrd r2, [r0]
    orr r1, r1, r2
    str r1, [r0]
    ldr r1, [sp, #12]
    orr r1, r1, r3
    str r1, [r0, #4]
L_0034319c
    ldr r0, [r4]
    mov r6, #0
    ldr r1, [r0, #8]
    mov r0, r4
    blx r1
    cmp r0, #10
    ldrcc pc, [pc, r0, lsl #2]
    b L_00343218
    DCD 0x00343218
    DCD 0x003431e4
    DCD 0x003431ec
    DCD 0x003431f4
    DCD 0x003431fc
    DCD 0x00343204
    DCD 0x00343204
    DCD 0x003431e4
    DCD 0x0034320c
    DCD 0x00343214
    ldr r6, [r4, #64]
    b L_00343218
    ldr r6, [r4, #44]
    b L_00343218
    ldr r6, [r4, #56]
    b L_00343218
    ldr r6, [r4, #40]
    b L_00343218
    ldr r6, [r4, #72]
    b L_00343218
    ldr r6, [r4, #48]
    b L_00343218
    ldr r6, [r4, #52]
L_00343218
    ldr r0, [r5, #12]
    mov r1, r4
    bl func_00348fa4
    cmp r6, #0
    movne r0, r6
    blne _ZN4gfl26thread5Event6SignalEv
    ldrb r0, [r5, #8]
    cmp r0, #0
    beq L_00342b68
    b L_0034324c
L_00343240
    ldrb r0, [r5, #8]
    cmp r0, #0
    beq L_00342b50
L_0034324c
    strb r7, [r5, #9]
    add sp, sp, #60
    pop {r4, r5, r6, r7, r8, r9, pc}
}
}
