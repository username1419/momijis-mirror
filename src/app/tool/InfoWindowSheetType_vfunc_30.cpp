// app::tool::InfoWindowSheetType::vfunc_30 @ 0x0030259c (retail span
// 0x0030259c..0x00302778, 476 bytes, plus the literal pool words 0x005bc89c and
// 0x00646f40 at 0x00302770).
//
// Builds the sheet page: creates the 2D layer from the +0x88 heap with the
// config block at 0x005bc89c, resolves the layout work at +0x80 into the five
// panes at +0x90, +0x94, +0x98, +0xc8 and +0xcc (each followed by a compiled-out
// GFL_ASSERT pair), then allocates the 12-byte shared object whose vtable is
// 0x00646f40 and publishes it at +0xb8 and +0x14.
//
// Image symbol: _ZN3app4tool19InfoWindowSheetType8vfunc_30Ev
//
// Lane: asm. app::tool::InfoWindowSheetType has no header in include/, so there
// is no class to declare the slot in; the body stores the fixed vptr literal
// 0x00646f40 into the object it allocates, reads a rodata config block through
// the 0x005bc89c literal, and repeats five inlined GFL_ASSERT argument setups.
//
// C++ equivalent:
//   void app::tool::InfoWindowSheetType::vfunc_30(void)
//   {
//       UNK_TYPE* pLayer = func_004aa3e8(pHeap88, 0);      // +0x88 heap
//       func_002ee9e0(this, pHeap80, 0, 1, &var_005bc89c); // Create2D, +0x80 heap
//       UNK_TYPE* pLayout = func_004a9184(this, 0);            // GetLayoutWork
//       dwUnk90 = func_004b57b0(pLayout, 3);                   // GetPane, +0x90
//       dwUnk94 = func_004b57b0(pLayout, 2);                   // +0x94
//       dwUnk98 = func_004b57b0(pLayout, 10);                  // +0x98
//       dwUnkC8 = func_004b5730(pLayout, 8);                   // GetTextBoxPane
//       dwUnkCC = func_004b5730(pLayout, 0);                   // +0xcc
//       // a NULL check on each of the five follows its call in retail
//       UNK_TYPE* pShared = new12(pHeap80->pUnk08);            // 12 bytes
//       pShared->pUnk04 = this;
//       pShared->bUnk08 = 0;
//       dwUnkB8 = pShared;                                     // +0xb8
//       dwUnk14 = pShared;                                     // +0x14
//       dwUnkB8->bUnk08 = 0;
//   }
extern "C"
{
__asm void _ZN3app4tool19InfoWindowSheetType8vfunc_30Ev()
{
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT func_002ee9e0        // Create2D
    IMPORT func_004a9184        // GetLayoutWork
    IMPORT func_004aa3e8
    IMPORT func_004b5730        // GetTextBoxPane
    IMPORT func_004b57b0        // GetPane
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #136]
    sub sp, sp, #64
    mov r1, #0
    bl func_004aa3e8
    ldr r1, [pc, #436]
    add lr, sp, #52
    mov r6, #0
    add r5, r1, #4
    mvn r3, #0
    ldm r5, {r5, ip}
    mov r2, #8
    stm lr, {r0, r5, ip}
    add r5, sp, #16
    vldr s3, [r1, #28]
    add r1, r1, #12
    add ip, sp, #52
    vldmia r1, {s0-s2}
    add r1, sp, #32
    vstr s3, [sp, #48]
    vstmia r1, {s0-s2}
    str r0, [sp, #44]
    stm r5, {r3, r6}
    mov r0, #1
    str r2, [sp, #28]
    str r6, [sp, #24]
    str ip, [sp]
    strd r0, [sp, #4]
    str r0, [sp, #12]
    mov r3, r0
    ldr r1, [r4, #128]
    mov r2, #0
    mov r0, r4
    bl func_002ee9e0
    mov r1, #0
    mov r0, r4
    bl func_004a9184
    mov r5, r0
    mov r1, #3
    bl func_004b57b0
    str r0, [r4, #144]
    mov r1, #2
    mov r0, r5
    bl func_004b57b0
    str r0, [r4, #148]
    mov r1, #10
    mov r0, r5
    bl func_004b57b0
    str r0, [r4, #152]
    mov r1, #8
    mov r0, r5
    bl func_004b5730
    str r0, [r4, #200]
    mov r1, #0
    mov r0, r5
    bl func_004b5730
    str r0, [r4, #204]
    ldr r0, [r4, #144]
    cmp r0, #0
    bne L_003026a4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_003026a4
    ldr r0, [r4, #148]
    cmp r0, #0
    bne L_003026c4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_003026c4
    ldr r0, [r4, #152]
    cmp r0, #0
    bne L_003026e4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_003026e4
    ldr r0, [r4, #200]
    cmp r0, #0
    bne L_00302704
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00302704
    ldr r0, [r4, #204]
    cmp r0, #0
    bne L_00302724
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00302724
    ldr r0, [r4, #128]
    ldr r1, [r0, #8]
    mov r0, #12
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    beq L_00302750
    ldr r1, [pc, #44]
    str r4, [r0, #4]
    strb r6, [r0, #8]
    str r1, [r0]
L_00302750
    mov r1, r0
    str r0, [r4, #184]
    mov r0, r4
    str r1, [r0, #20]
    ldr r0, [r4, #184]
    strb r6, [r0, #8]
    add sp, sp, #64
    pop {r4, r5, r6, pc}
    DCD 0x005bc89c
    DCD 0x00646f40
}
}
