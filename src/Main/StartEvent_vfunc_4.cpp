// Main::StartEvent::vfunc_4 @ 0x00327c44 (712-byte retail span,
// 0x00327c44..0x00327f0c; the span ends in the 0x005ba000 table word).
// Primary vtable slot 0x04, the boot/save-data state machine of the start screen:
// +0x38 holds the state 0..6 and each state either mounts the save data, reads it,
// brings up ExtSavedata::NijiExtSaveSystem or validates the base process. State 6
// dispatches through the 16-word argument block copied out of the read-only table
// at 0x005ba000 (+0x08..+0x3c) to the member-thunk pair the caller's index at
// +0x3c selects.
//
// Image symbol: _ZN4Main10StartEvent6UpdateEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. The per-state dispatch is a `ldrcc pc, [pc, r0, lsl #2]` seven-entry
// table emitted inside the span, and state 6 copies that 0x005ba000 block into
// its own frame word by word before taking a function pointer out of it; a C++
// switch puts its table in its own section and a member call replaces the copied
// block, so the compiled section can never fill the span.
#include <Main/StartEvent.h>

// C++ shape: switch on the state word at +0x38. States 0..2 mount/read the save
// data, state 3 runs func_00327f0c, states 4 and 5 advance, and state 6 invokes
// the table entry selected by +0x3c on the adjusted `this`.
extern "C"
{
__asm void _ZN4Main10StartEvent6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    IMPORT func_0040509c
    IMPORT func_004052e0
    IMPORT func_003ffbd0
    IMPORT func_004c32a4
    IMPORT func_003ffbe4
    IMPORT func_00168f48
    IMPORT func_004059dc
    IMPORT func_004bf540
    IMPORT func_0015c1bc
    IMPORT func_0015b768
    IMPORT func_00327f0c
    IMPORT func_004bf518
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    sub sp, sp, #60
    mov r5, r1
    mov r0, #5
    ldr r6, [r1, #20]
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    str r0, [sp]
    ldr r0, [r4, #56]
    mov r9, #0
    mov fp, #5
    cmp r0, #7
    mov r7, #2
    mov r8, #1
    mov sl, #3
    ldrcc pc, [pc, r0, lsl #2]
    b L_00327e64
    DCD 0x00327ca4
    DCD 0x00327cf8
    DCD 0x00327df4
    DCD 0x00327e54
    DCD 0x00327e70
    DCD 0x00327e78
    DCD 0x00327e90
L_00327ca4
    ldr r0, [r5, #36]
    ldr r0, [r0, #8]
    cmp r0, #0
    addeq r4, r4, #56
    stmeq r4, {r7, r8}
    beq L_00327e64
    ldr r1, [r0]
    ldr r2, [r1, #64]
    ldr r1, [sp]
    blx r2
    cmp r0, #0
    strbeq r9, [r4, #31]
    streq r8, [r4, #56]
    beq L_00327e64
    cmp r0, #1
    strbeq fp, [r4, #31]
    beq L_00327cf0
    cmp r0, #2
    strbeq r7, [r4, #31]
L_00327cf0
    str r7, [r4, #56]
    b L_00327e64
L_00327cf8
    ldr r5, [r5, #36]
    ldr r1, [sp]
    mov r0, r5
    bl func_0040509c
    cmp r0, #0
    nop
    beq L_00327d28
    cmp r0, #1
    beq L_00327d54
    cmp r0, #2
    bne L_00327e64
    b L_00327dc8
L_00327d28
    mov r0, #5
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    mov r1, r0
    mov r0, r5
    bl func_004052e0
    nop
    nop
    bl func_003ffbd0
    strb r0, [r4, #30]
    strb r8, [r4, #31]
    b L_00327cf0
L_00327d54
    ldr r0, [r5, #4]
    add r0, r0, #3072
    add r0, r0, #744
    ldrb r0, [r0, #61]
    mov r6, r0
    ldr r0, [r5, #4]
    add r0, r0, #12288
    add r0, r0, #2864
    bl func_004c32a4
    mov r2, r0
    ldr r1, [sp]
    mov r0, r6
    bl func_003ffbe4
    nop
    nop
    bl func_003ffbd0
    strb r0, [r4, #30]
    mov r0, r5
    bl func_00168f48
    cmp r0, #0
    strbne r9, [r4, #31]
    bne L_00327cf0
    mov r0, r5
    bl func_004059dc
    cmp r0, #0
    movne r0, #4
    strbne r0, [r4, #31]
    strbeq sl, [r4, #31]
    b L_00327cf0
L_00327dc8
    mov r0, #5
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    mov r1, r0
    mov r0, r5
    bl func_004052e0
    nop
    nop
    bl func_003ffbd0
    strb r0, [r4, #30]
    strb r7, [r4, #31]
    b L_00327cf0
L_00327df4
    mov r0, r5
    bl func_004bf540
    ldr r1, [sp]
    mov r5, r0
    bl func_0015c1bc
    cmp r0, #0
    nop
    beq L_00327e34
    cmp r0, #1
    strbeq r8, [r4, #32]
    beq L_00327e2c
    cmp r0, #2
    strbne sl, [r4, #32]
    strbeq r7, [r4, #32]
L_00327e2c
    str sl, [r4, #56]
    b L_00327e64
L_00327e34
    strb r9, [r4, #32]
    ldr r1, [sp]
    mov r0, r5
    bl func_0015b768
    ldrb r0, [r4, #31]
    cmp r0, #0
    streq r8, [r4, #60]
    b L_00327e2c
L_00327e54
    mov r0, r4
    bl func_00327f0c
    mov r0, #4
L_00327e60
    str r0, [r4, #56]
L_00327e64
    add sp, sp, #60
    mov r0, #0
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}
L_00327e70
    str fp, [r4, #56]
    b L_00327e64
L_00327e78
    mov r0, r5
    bl func_004bf518
    cmp r0, #0
    moveq r0, #6
    bne L_00327e64
    b L_00327e60
L_00327e90
    ldr r0, [pc, #112]
    mov r1, r6
    mov r2, sp
    add r3, r0, #8
    ldm r3, {r3, r5, r6, r7, r8, r9, sl, ip}
    stm sp, {r3, r5, r6, r7, r8, r9, sl, ip}
    add r3, r0, #40
    add r5, r0, #48
    ldr r0, [r0, #60]
    ldm r5, {r5, r6, r7}
    ldm r3, {r3, ip}
    str r0, [sp, #52]
    add r0, sp, #32
    stm r0, {r3, ip}
    add r0, sp, #40
    stm r0, {r5, r6, r7}
    ldr r0, [r4, #60]
    add r0, r2, r0, lsl #3
    ldr r2, [r0, #4]
    tst r2, #1
    add r3, r4, r2, asr #1
    ldreq r2, [r0]
    beq L_00327ef8
    ldr r2, [r3]
    ldr r0, [r0]
    ldr r2, [r2, r0]
L_00327ef8
    mov r0, r3
    blx r2
    add sp, sp, #60
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}
    DCD 0x005ba000
}
}
