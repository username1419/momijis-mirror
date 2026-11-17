// NetAppLib::JoinFestaUI::JoinFestaPlayerListSelectLowerViewBase::CallBack_ListWrite
// @ 0x004cc310 (804-byte retail span, 0x004cc310..0x004cc634).
//
// Third-base entry (`_ZThn200_`) of the scroll-list write callback: it moves this
// back to the primary view (-0xc8), fills one list row for the row index it is
// given, and mirrors the row's selection state into the icon bytes at +0x44 of
// the panes it owns. The owner pointer and the row's user data come from the
// callback arguments, and the trailing word 0x00006425 is the pane user-data
// value the callback is registered with.
//
// Image symbol: _ZThn200_N9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase18CallBack_ListWriteEPvPKvjj
//
// Lane: asm. The pinned name is a pointer-adjustor thunk, which armcc emits only
// beside a secondary base's vtable, and the body keeps `sub r4, r0, #0xc8` this
// arithmetic; it also carries its own literal word (0x00006425) at the end of the
// function span, which no C++ body places there.
//
// C++ equivalent:
//     void CallBack_ListWrite(void* pOwner, const void* pUserData, u32 userParam, u32 row)
//     {
//         JoinFestaPlayerListSelectLowerViewBase* pView = ...;  // this - 0xc8
//         // reads the pane table at +0x104, the row key at +0x60 and the
//         // player index in userParam; sets the row's cursor data, selects or
//         // clears the row's icon byte at +0x44, then posts func_0046e2c4.
//     }
extern "C"
{
__asm void _ZThn200_N9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase18CallBack_ListWriteEPvPKvjj()
{
    IMPORT func_0046ea84
    IMPORT func_003171bc
    IMPORT func_0035ca70
    IMPORT func_003188d0
    IMPORT func_004c7c5c
    IMPORT func_003181e8
    IMPORT func_0047c770
    IMPORT func_00318b74
    IMPORT func_004c758c
    IMPORT func_0046d7f0
    IMPORT func_0046ece4
    IMPORT func_002f66dc
    IMPORT func_0046e2c4
    IMPORT func_002896d8
    IMPORT func_002a2188
    push {r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #0x4c
    sub r4, r0, #0xc8
    mov r5, r0
    mov r0, r4
    mov r9, r3
    ldr r8, [sp, #128]
    ldr r0, [r0, #0x60]
    rsb r7, r9, r9, lsl #3
    mov r2, #8
    str r0, [sp, #8]
    add r3, r2, r7, lsl #2
    ldr r0, [r4, #0x104]
    ldr r2, [r4, #0xa0]
    ldrb r1, [r5, #0x54]
    ldr r0, [r0, r3]
    ldr r2, [r2, #0x30]
    str r2, [sp, #72]
    ldrb r2, [r0, #0x44]
    and r2, r2, #0xfe
    orr r1, r1, r2
    strb r1, [r0, #0x44]
    mov r1, r8
    mov r0, r4
    bl func_0046ea84
    mov r1, #4
    movs r5, r0
    add r6, r1, r7, lsl #2
    beq |L4cc600|
    ldr r0, [sp, #8]
    mov r1, #0
    bl func_003171bc
    mov sl, r0
    ldrb r0, [r5, #0x2c0]
    cmp r0, #2
    beq |L4cc458|
    mov r0, r5
    add r0, r0, #16
    mov r1, r0
    mov r0, sl
    bl func_0035ca70
|L4cc3b4|
    ldr r0, [r4, #0x104]
    mov r2, sl
    ldr r1, [r0, r7, lsl #2]
    ldr r0, [sp, #8]
    bl func_003188d0
    ldrb r0, [r5, #0x2c0]
    mov fp, #0
    cmp r0, #2
    beq |L4cc470|
    ldrb r0, [r4, #0x12a]
    cmp r0, #0
    beq |L4cc490|
    ldr r0, [r5, #0x2c4]
    add r1, sp, #24
    adds sl, r0, #0
    movne sl, #1
    mov r0, r5
    bl func_004c7c5c
    tst r0, sl
    nop
    beq |L4cc470|
    mov r0, #1
    str r0, [sp, #4]
    ldrb r2, [sp, #64]
    ldr r0, [sp, #8]
    mov r3, #2
    mov r1, #0
    str fp, [sp]
    bl func_003181e8
    ldr r0, [sp, #72]
    mov r2, #0xc9
    mov r1, #0x2f
    bl func_0047c770
    ldr r1, [r4, #0x104]
    mov r2, r0
    ldr r0, [sp, #8]
    ldr r1, [r1, r6]
    bl func_00318b74
    nop
    nop
    b |L4cc4c8|
|L4cc458|
    add r1, r5, #584
    mov r0, sl
    bl func_0035ca70
    nop
    nop
    b |L4cc3b4|
|L4cc470|
    ldr r0, [r4, #0x104]
    add r2, r4, #264
    ldr r1, [r0, r6]
    ldr r0, [sp, #8]
    bl func_003188d0
    nop
    nop
    b |L4cc4c8|
|L4cc490|
    mov r0, r5
    bl func_004c758c
    cmp r0, #0
    nop
    beq |L4cc470|
    ldr r0, [sp, #72]
    mov r2, #1
    mov r1, #0x2f
    bl func_0047c770
    ldr r1, [r4, #0x104]
    mov r2, r0
    ldr r0, [sp, #8]
    ldr r1, [r1, r6]
    bl func_003188d0
|L4cc4c8|
    ldrb r0, [r5, #0x2c2]
    add r6, r5, #512
    mov r1, r9
    cmp r0, #0
    mov r0, r4
    beq |L4cc4f0|
    bl func_0046d7f0
    nop
    nop
    b |L4cc4f8|
|L4cc4f0|
    nop
    bl func_0046ece4
|L4cc4f8|
    ldr r0, [r4, #0x104]
    mov r1, #12
    add r2, r1, r7, lsl #2
    ldrb r1, [r6, #193]
    ldr r0, [r0, r2]
    ldrb r2, [r0, #0x44]
    and r2, r2, #0xfe
    orr r1, r1, r2
    strb r1, [r0, #0x44]
    ldr r0, [r4, #0x104]
    mov r1, #16
    add r2, r1, r7, lsl #2
    ldr r1, [r4, #0x120]
    ldr r6, [r0, r2]
    cmp r1, #0
    cmpne r6, #0
    beq |L4cc5b4|
    ldr r0, [r5, #0x2c4]
    cmp r0, #0
    beq |L4cc5a4|
    ldrb r0, [r4, #0xf4]
    cmp r0, #1
    cmpne r0, #0
    bne |L4cc57c|
    cmp r8, #0x32
    bcs |L4cc57c|
    cmp r0, #1
    movne r0, #1
    moveq r0, #0
    add r1, r0, r0, lsl #3
    add r1, r1, r0, lsl #4
    add r1, r8, r1, lsl #1
    b |L4cc594|
|L4cc57c|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    mov r1, fp
|L4cc594|
    ldr r0, [r4, #0x120]
    mov r2, r6
    bl func_002f66dc
    mov r0, #1
|L4cc5a4|
    ldrb r1, [r6, #0x44]
    and r1, r1, #0xfe
    orr r0, r0, r1
    strb r0, [r6, #0x44]
|L4cc5b4|
    mov r2, r5
    mov r1, r9
    mov r0, r4
    bl func_0046e2c4
    add r3, pc, #100
    mov r2, #8
    mov r1, #9
    add r0, sp, #4
    str fp, [sp, #4]
    str fp, [sp, #8]
    str r8, [sp]
    str fp, [sp, #12]
    bl func_002896d8
    ldr r0, [sp, #84]
    add r1, sp, #4
    ldr r0, [r0, r9, lsl #5]
    bl func_002a2188
    add sp, sp, #92
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}
|L4cc600|
    ldr r0, [r4, #0x104]
    add r2, r4, #264
    ldr r1, [r0, r7, lsl #2]
    ldr r0, [sp, #8]
    bl func_003188d0
    ldr r0, [r4, #0x104]
    add r2, r4, #264
    ldr r1, [r0, r6]
    ldr r0, [sp, #8]
    add sp, sp, #92
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    b func_003188d0
    dcd 0x00006425
}
}
