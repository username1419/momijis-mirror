// NetEvent::MysteryGift::MysteryGiftEvent::vfunc_4 @ 0x00433c9c (retail span
// 0x00433c9c..0x00433e88, 492 bytes), vtable slot 0x10.
// Per-frame state machine of the mystery gift download: states 0..6 start the download,
// wait for it, rebuild the gift card from the received buffer, and either hand it to the
// gift screen or report the failure.
//
// Image symbol: _ZN8NetEvent11MysteryGift16MysteryGiftEvent6UpdateEPN7GameSys14AppInit_UnkownE
//
// Lane: assembly, arity. The pinned symbol declares no parameters, but the body reads
// the manager from the saved argument register (`ldr r0,[sp,#280]` addresses the pushed
// r1). The state dispatch is also a seven-entry jump table emitted as raw argument words
// after the branch (`ldrcc pc,[pc,r0,lsl #2]`), which C++ places in .constdata.
//
// C++ shape: bool vfunc_4(void* pManager)   // switch on m_dwState08: 0..6

extern "C"
{
__asm void _ZN8NetEvent11MysteryGift16MysteryGiftEvent6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_00401ba0
    IMPORT func_004bf518
    IMPORT func_004328b0
    IMPORT __aeabi_memcpy4
    IMPORT func_00403ee8
    IMPORT func_004528b8
    IMPORT func_003f8c1c
    IMPORT func_003fc2ec
    IMPORT func_003fc4c4
    push {r0, r1, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    sub sp, sp, #276
    mov r7, #0
    mov sl, #4
    mov fp, #2
    ldr r0, [r0, #8]
    mov r8, #1
    mov r9, #5
    cmp r0, #6
    mov r6, r7
    add r5, r4, #16384
    ldrcc pc, [pc, r0, lsl #2]
    b L_00433e7c
    subeq r3, r3, ip, ror #25
    subeq r3, r3, r0, lsl #26
    subeq r3, r3, r0, lsl #27
    subeq r3, r3, r8, lsl lr
    subeq r3, r3, r4, asr lr
    subeq r3, r3, r4, ror lr
    add r0, r4, #28
    bl func_00401ba0
    str r8, [r4, #8]
    nop
    b L_00433e7c
    ldr r0, [sp, #280]
    bl func_004bf518
    cmp r0, #0
    nop
    bne L_00433e7c
    ldrb r0, [r4, #29]
    cmp r0, #0
    streq sl, [r4, #8]
    beq L_00433e7c
    cmp r0, #1
    streq r9, [r4, #8]
    beq L_00433e7c
    cmp r0, #2
    streq fp, [r4, #8]
    beq L_00433e7c
    cmp r0, #3
    beq L_00433d64
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    nop
    nop
    b L_00433e7c
L_00433d64
    strb r8, [sp]
    ldr r0, [sp, #280]
    mov r1, sp
    bl func_004328b0
    mov r0, #6
    str r0, [r4, #8]
    b L_00433e7c
    add r1, r4, #15360
    mov r2, #264
    add r1, r1, #872
    mov r0, sp
    bl __aeabi_memcpy4
    mov r0, #76
    str r0, [sp, #264]
    ldrb r0, [sp, #81]
    strb r9, [sp, #272]
    mov r9, #3
    cmp r0, #0
    str r7, [sp, #268]
    beq L_00433de0
    ldrb r0, [sp, #83]
    cmp r0, #2
    strbeq r9, [sp, #272]
    beq L_00433dcc
    cmp r0, #1
    strbeq sl, [sp, #272]
L_00433dcc
    add r0, sp, #264
    bl func_00403ee8
    str r9, [r4, #8]
    nop
    b L_00433e7c
L_00433de0
    ldrb r2, [sp, #208]
    ldr r1, [r4, #24]
    add r0, sp, #104
    bl func_004528b8
    str r0, [r5, #124]
    str r0, [sp, #268]
    ldrb r0, [sp, #83]
    cmp r0, #2
    strbeq r7, [sp, #272]
    beq L_00433dcc
    cmp r0, #1
    strbeq r8, [sp, #272]
    strbne fp, [sp, #272]
    b L_00433dcc
    ldr r0, [sp, #280]
    bl func_004bf518
    cmp r0, #0
    nop
    bne L_00433e7c
    ldr r0, [r5, #124]
    cmp r0, #0
    beq L_00433e48
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    str r7, [r5, #124]
L_00433e48
    strb r8, [r4, #28]
    str r7, [r4, #8]
    b L_00433e7c
    mov r0, #32
    bl func_003f8c1c
    nop
    nop
    bl func_003fc2ec
    nop
    nop
    b L_00433e7c
    mov r0, #1
    bl func_003fc4c4
L_00433e7c
    add sp, sp, #284
    mov r0, r6
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}
}
}
