// app::tool::ScrollPaneManager::Update @ 0x002fd344 (retail span 0x002fd344..0x002fd424, 224
// bytes, no pool), vtable slot 0x34. Returns at once unless the scroll view at +0x98 exists and
// the +0x133 flag is set; it then runs app::ui::UIView::Update, forwards a pending scroll request
// through the interface at +0xd4/+0xd8 when vfunc_8 answers false and +0x2d is set, clamps the
// signed +0xe0 value between zero and func_004aa048's result, and finishes with the two layout
// passes and a clear of the +0x14c/+0x150 pair.
//
// Image symbol: _ZN3app4tool17ScrollPaneManager6UpdateEv
//
// Embedded asm: the +0xd4/+0xd8 entry is a method pointer whose interworking bit is tested and
// stripped inline (`tst r0,#1`, `add r0, r4, r0, asr #1`), and the clamp shares the +0xe0 store
// between three branches; C++ calls a declared member and splits the clamp.

extern "C"
{
// C++ shape: the update gate, the base Update, the optional scroll request, the clamp into
//            nOffsetE0, then the two layout calls and the +0x14c/+0x150 clear.
__asm void _ZN3app4tool17ScrollPaneManager6UpdateEv()
{
    IMPORT _ZN3app2ui6UIView6UpdateEv
    IMPORT func_002fc618
    IMPORT func_002fcaa8
    IMPORT func_004aa048
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #152]
    cmp r0, #0
    beq L_002fd40c
    ldrb r0, [r4, #307]
    cmp r0, #0
    beq L_002fd40c
    mov r0, r4
    bl _ZN3app2ui6UIView6UpdateEv
    ldr r0, [r4]
    ldr r1, [r0, #32]
    mov r0, r4
    blx r1
    cmp r0, #0
    bne L_002fd3c0
    mov r0, r4
    ldrsb r0, [r0, #45]
    cmp r0, #0
    beq L_002fd3c0
    ldr r1, [r4, #212]
    cmp r1, #0
    beq L_002fd410
L_002fd3a0
    ldr r0, [r4, #216]
    tst r0, #1
    add r0, r4, r0, asr #1
    beq L_002fd3b8
    ldr r2, [r0]
    ldr r1, [r2, r1]
L_002fd3b8
    nop
    blx r1
L_002fd3c0
    ldrsh r5, [r4, #224]
    mov r6, #0
    mov r0, r4
    bl func_004aa048
    cmp r0, r5
    nop
    ble L_002fd3e8
    cmp r5, #0
    movle r0, r6
    movgt r0, r5
L_002fd3e8
    strh r0, [r4, #224]
    mov r0, r4
    bl func_002fcaa8
    mov r0, r4
    nop
    bl func_002fc618
    mov r0, #0
    str r0, [r4, #332]
    str r0, [r4, #336]
L_002fd40c
    pop {r4, r5, r6, pc}
L_002fd410
    ldr r0, [r4, #216]
    tst r0, #1
    cmpne r0, #0
    bne L_002fd3a0
    b L_002fd3c0
}
}
