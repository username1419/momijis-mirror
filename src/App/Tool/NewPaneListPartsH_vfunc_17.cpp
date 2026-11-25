// App::Tool::NewPaneListPartsH::vfunc_17 -- vtable slot 0x44.
// Second item-pane refresh path (FUN_002d626c / FUN_002d7264).
extern "C"
{
__asm void _ZN3App4Tool17NewPaneListPartsH21LayoutItemsFromRowMapEv()
{
    IMPORT func_002d626c
    IMPORT func_002d7264
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r6, #0
    vpush {d8}
    mov r5, r6
    ldr r0, [r0, #4]
    ldrsh r1, [r0, #40]
    vldr s16, [r0, #28]
    vldr s1, [r0, #36]
    vmov s0, r1
    ldr r0, [r0, #12]
    sub r0, r0, #1
    cmp r0, #0
    vcvt.f32.s32 s0, s0
    vmla.f32 s16, s0, s1
    bls L_002d5900
L_002d5800
    ldr r0, [r4, #48]
    ldr r1, [r4, #40]
    ldr r0, [r0, r5, lsl #2]
    cmp r0, r1
    beq L_002d58e0
    ldr r0, [r4, #36]
    cmp r0, r6
    ldr r0, [r4, #4]
    addeq r6, r6, #1
    mov r1, r0
    ldr r0, [r0, #8]
    rsb r2, r6, r6, lsl #3
    ldr r1, [r1, #8]
    ldr r0, [r0, r2, lsl #2]
    ldr r1, [r1, r2, lsl #2]
    add r0, r0, #32
    ldm r0, {r3, ip}
    add r0, r1, #68
    vstr s16, [r1, #28]
    add r1, r1, #32
    stm r1, {r3, ip}
    ldrb r1, [r0]
    and r1, r1, #239
    orr r1, r1, #16
    strb r1, [r0]
    ldr r0, [r4, #48]
    ldr r0, [r0, r5, lsl #2]
    cmp r0, #0
    blt L_002d58c4
    ldr r1, [r4, #4]
    ldrh r3, [r1, #16]
    cmp r3, r0
    ble L_002d58c4
    ldr r0, [r1, #8]
    ldr r0, [r0, r2, lsl #2]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r0, #68]
    ldr r0, [r4, #8]
    ldr r1, [r4, #4]
    ldr r3, [r4, #48]
    ldr r2, [r0]
    ldr r1, [r1, #8]
    ldr r3, [r3, r5, lsl #2]
    ldr ip, [r2]
    mov r2, r6
    blx ip
    b L_002d58dc
L_002d58c4
    ldr r0, [r4, #4]
    ldr r0, [r0, #8]
    ldr r0, [r0, r2, lsl #2]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    strb r1, [r0, #68]
L_002d58dc
    add r6, r6, #1
L_002d58e0
    ldr r0, [r4, #4]
    add r5, r5, #1
    vldr s0, [r0, #36]
    ldr r1, [r0, #12]
    vadd.f32 s16, s0, s16
    sub r0, r1, #1
    cmp r0, r5
    bhi L_002d5800
L_002d5900
    ldr r1, [r4, #4]
    ldr r2, [r4, #36]
    ldr r0, [r1, #12]
    sub r0, r0, #1
    cmp r2, r0
    ldr r2, [r1, #8]
    subeq r0, r0, #1
    rsb r1, r0, r0, lsl #3
    ldr r0, [r2, r1, lsl #2]
    ldrd r2, [r0, #32]
    ldr r0, [r4, #4]
    ldr r0, [r0, #8]
    ldr r0, [r0, r1, lsl #2]
    vstr s16, [r0, #28]
    strd r2, [r0, #32]
    ldrb r2, [r0, #68]
    and r2, r2, #239
    orr r2, r2, #16
    strb r2, [r0, #68]
    ldr r0, [r4, #4]
    ldr r0, [r0, #8]
    ldr r0, [r0, r1, lsl #2]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    strb r1, [r0, #68]
    mov r0, r4
    bl func_002d626c
    vpop {d8}
    mov r0, r4
    pop {r4, r5, r6, lr}
    b func_002d7264
}
}
