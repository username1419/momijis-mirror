// App::Tool::NewPaneListPartsH::vfunc_2 -- vtable slot 0x8.
// Lays the item panes out vertically: for every entry of the
// 0x1c-stride item table at +0x8 it stores the row Y (= base Y +
// index * pitch), flags the pane as visible/updated and calls the
// per-item callback held in the owner, then runs the shared
// post-update chain (FUN_002d64a4, vtable slot 0x1c, FUN_0010744c,
// FUN_002d7264).
extern "C"
{
__asm void _ZN3App4Tool17NewPaneListPartsH11UpdateItemsEv()
{
    IMPORT func_0010744c
    IMPORT func_002d64a4
    IMPORT func_002d7264
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    vpush {d8}
    ldr r0, [r0, #4]
    vldr s0, [r0, #24]
    ldrsh r2, [r0, #40]
    vldr s16, [r0, #28]
    vcvt.s32.f32 s0, s0
    vmov s1, r2
    vldr s2, [r0, #36]
    ldrsh r3, [r0, #42]
    vmov r1, s0
    vcvt.f32.s32 s0, s1
    adds r6, r1, r2
    add r7, r1, r3
    vmla.f32 s16, s0, s2
    bpl L_002d4e78
    vmov s0, r6
    mov r6, #0
    vcvt.f32.s32 s0, s0
    vmls.f32 s16, s0, s2
L_002d4e78
    ldr r0, [r0, #12]
    mov r5, #0
    cmp r0, #0
    vldrhi s17, [pc, #236]
    bls L_002d4f48
L_002d4e8c
    ldr r2, [r4, #4]
    rsb r1, r5, r5, lsl #3
    ldr r3, [r2, #8]
    ldr r2, [r2, #32]
    ldr r0, [r3, r1, lsl #2]
    add r3, r0, #68
    vstr s16, [r0, #28]
    str r2, [r0, #32]
    vstr s17, [r0, #36]
    ldrb r0, [r0, #68]
    and r0, r0, #239
    orr r0, r0, #16
    strb r0, [r3]
    ldr r0, [r4, #4]
    ldrh r2, [r0, #16]
    cmp r2, r6
    ble L_002d4ed8
    cmp r6, r7
    ble L_002d4ef0
L_002d4ed8
    ldr r0, [r0, #8]
    ldr r0, [r0, r1, lsl #2]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    strb r1, [r0, #68]
    b L_002d4f28
L_002d4ef0
    ldr r0, [r0, #8]
    mov r3, r6
    ldr r0, [r0, r1, lsl #2]
    ldrb r1, [r0, #68]
    and r1, r1, #254
    orr r1, r1, #1
    strb r1, [r0, #68]
    ldr r0, [r4, #8]
    ldr r1, [r4, #4]
    ldr r2, [r0]
    ldr r1, [r1, #8]
    ldr ip, [r2]
    mov r2, r5
    blx ip
L_002d4f28
    ldr r0, [r4, #4]
    add r5, r5, #1
    add r6, r6, #1
    vldr s0, [r0, #36]
    ldr r0, [r0, #12]
    vadd.f32 s16, s0, s16
    cmp r0, r5
    bhi L_002d4e8c
L_002d4f48
    mov r0, r4
    bl func_002d64a4
    ldr r0, [r4]
    ldr r1, [r0, #28]
    mov r0, r4
    blx r1
    mov r0, r4
    bl func_0010744c
    vpop {d8}
    mov r0, r4
    pop {r4, r5, r6, r7, r8, lr}
    b func_002d7264
    DCD 0x00000000
}
}
