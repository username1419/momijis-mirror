// App::Tool::NewPaneListPartsH::vfunc_16 @ 0x002d5514 (retail span
// 0x002d5514..0x002d57c0, 684 bytes).
// Vtable slot 0x40: the large item-pane refresh. It re-lays the rows above or
// below the current offset from the field object's metrics, flags each item's
// +0x44 byte, notifies the widget through its first virtual per row, then runs
// the two helpers at func_002d626c and func_002d7264.
//
// Image symbol: _ZN3App4Tool17NewPaneListPartsH20LayoutItemsFromOrderEv
//
// Lane: asm-regalloc. The two arms are the same sweep with `vadd.f32`/`vsub.f32`
// swapped and the row compare inverted (`strbcc`/`strbgt`), and armcc keeps the
// item position in s16..s19 across the whole loop with `vpush {d8-d9}`. The VFP
// register rotation and the pair of nearly-duplicated loops are a scheduling
// product of the original source; C++ emits a different allocation and a shorter
// section.
//
// C++ shape:
//   for each row in the direction given by m_pUnk4->m_dwUnk14:
//       place the item at the running offset, flag +0x44, and call the widget's
//       vfunc_0(item, index, row);
//   then FUN_002d626c(this); tail-call FUN_002d7264(this).
extern "C"
{
__asm void _ZN3App4Tool17NewPaneListPartsH20LayoutItemsFromOrderEv()
{
    IMPORT func_002d626c
    IMPORT func_002d7264
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    vpush {d8-d9}
    ldr r1, [r0, #4]
    ldr r0, [r0, #36]
    ldr r2, [r1, #8]
    rsb r0, r0, r0, lsl #3
    ldr r1, [r1, #20]
    ldr r0, [r2, r0, lsl #2]
    cmp r1, #0
    vldr s16, [r0, #32]
    vldr s19, [r0, #36]
    ldr r0, [r4, #4]
    beq L_002d569c
    mov r6, #0
    ldrh r1, [r0, #18]
    vldr s17, [r0, #28]
    vldr s1, [r0, #36]
    vmov s0, r1
    mov r1, r0
    ldr r0, [r4, #36]
    ldr r1, [r1, #8]
    vcvt.f32.u32 s0, s0
    rsb r0, r0, r0, lsl #3
    ldr r0, [r1, r0, lsl #2]
    vmla.f32 s17, s1, s0
    vstr s17, [r0, #28]
    vstr s16, [r0, #32]
    vstr s19, [r0, #36]
    ldrb r1, [r0, #68]
    and r1, r1, #239
    orr r1, r1, #16
    strb r1, [r0, #68]
    ldr r0, [r4, #4]
    ldr r5, [r4, #36]
    ldrsh r1, [r0, #40]
    vldr s18, [r0, #28]
    vldr s1, [r0, #36]
    vmov s0, r1
    ldrh r2, [r0, #16]
    ldr r0, [r0, #12]
    sub r7, r2, #1
    subs r0, r0, #1
    vcvt.f32.s32 s0, s0
    vmla.f32 s18, s1, s0
    beq L_002d5684
L_002d55cc
    ldr r0, [r4, #4]
    add r5, r5, #1
    ldr r1, [r0, #12]
    vldr s0, [r0, #36]
    ldr r0, [r0, #8]
    cmp r1, r5
    vsub.f32 s17, s17, s0
    movls r5, #0
    rsb r1, r5, r5, lsl #3
    ldr r0, [r0, r1, lsl #2]
    vstr s17, [r0, #28]
    vstr s16, [r0, #32]
    vstr s19, [r0, #36]
    ldrb r2, [r0, #68]
    vcmpe.f32 s17, s18
    and r2, r2, #239
    orr r2, r2, #16
    strb r2, [r0, #68]
    ldr r0, [r4, #4]
    vmrs APSR_nzcv, fpscr
    ldr r0, [r0, #8]
    ldr r0, [r0, r1, lsl #2]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    strbcc r1, [r0, #68]
    bcc L_002d566c
    orr r1, r1, #1
    strb r1, [r0, #68]
    ldr r0, [r4, #40]
    ldr r1, [r4, #4]
    cmp r0, r7
    ldr r0, [r4, #8]
    subeq r7, r7, #1
    ldr r1, [r1, #8]
    mov r3, r7
    ldr r2, [r0]
    ldr ip, [r2]
    mov r2, r5
    blx ip
    sub r7, r7, #1
L_002d566c
    ldr r0, [r4, #4]
    add r6, r6, #1
    ldr r0, [r0, #12]
    sub r0, r0, #1
    cmp r0, r6
    bhi L_002d55cc
L_002d5684
    mov r0, r4
    bl func_002d626c
    vpop {d8-d9}
    mov r0, r4
    pop {r4, r5, r6, r7, r8, lr}
    b func_002d7264
L_002d569c
    vldr s17, [r0, #28]
    mov r1, r0
    ldr r0, [r4, #36]
    ldr r1, [r1, #8]
    mov r7, #0
    mov r6, r7
    rsb r0, r0, r0, lsl #3
    ldr r0, [r1, r0, lsl #2]
    vstr s17, [r0, #28]
    vstr s16, [r0, #32]
    vstr s19, [r0, #36]
    ldrb r1, [r0, #68]
    and r1, r1, #239
    orr r1, r1, #16
    strb r1, [r0, #68]
    ldr r0, [r4, #4]
    ldr r5, [r4, #36]
    ldrsh r1, [r0, #42]
    vldr s18, [r0, #28]
    vldr s1, [r0, #36]
    vmov s0, r1
    ldr r0, [r0, #12]
    subs r0, r0, #1
    vcvt.f32.s32 s0, s0
    vmla.f32 s18, s1, s0
    beq L_002d5684
L_002d5704
    ldr r0, [r4, #4]
    add r5, r5, #1
    ldr r1, [r0, #12]
    vldr s0, [r0, #36]
    ldr r0, [r0, #8]
    cmp r1, r5
    vadd.f32 s17, s17, s0
    movls r5, #0
    rsb r1, r5, r5, lsl #3
    ldr r0, [r0, r1, lsl #2]
    vstr s17, [r0, #28]
    vstr s16, [r0, #32]
    vstr s19, [r0, #36]
    ldrb r2, [r0, #68]
    vcmpe.f32 s17, s18
    and r2, r2, #239
    orr r2, r2, #16
    strb r2, [r0, #68]
    ldr r0, [r4, #4]
    vmrs APSR_nzcv, fpscr
    ldr r0, [r0, #8]
    ldr r0, [r0, r1, lsl #2]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    strbgt r1, [r0, #68]
    bgt L_002d57a4
    orr r1, r1, #1
    strb r1, [r0, #68]
    ldr r0, [r4, #40]
    ldr r1, [r4, #4]
    cmp r0, r7
    ldr r0, [r4, #8]
    addeq r7, r7, #1
    ldr r1, [r1, #8]
    mov r3, r7
    ldr r2, [r0]
    ldr ip, [r2]
    mov r2, r5
    blx ip
    add r7, r7, #1
L_002d57a4
    ldr r0, [r4, #4]
    add r6, r6, #1
    ldr r0, [r0, #12]
    sub r0, r0, #1
    cmp r0, r6
    bhi L_002d5704
    b L_002d5684
}
}
