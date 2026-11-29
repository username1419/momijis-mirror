// app::tool::ScrollPaneManager::OnTouchAction @ 0x002fb7e4 (508-byte retail span,
// 0x002fb7e4..0x002fb9e0; the last word is the shared key-table pool literal).
// Vtable slot 0x5c, the app::ui::UIInputListener input override: when the list is
// input-enabled and the scroll state is not 5, it hit-tests the touched button
// against the pane entries and either resets the scroll to the list origin or
// starts the drag interpolation at the entry under the pointer.
//
// Image symbol: _ZN3app4tool17ScrollPaneManager13OnTouchActionEPvi
//
// Embedded asm: the scatter pins the slot as `Ev`, but retail reads r1 (the
// touched button) and r2 (the input kind) as parameters. Declaring them is what
// C++ needs and would rename the symbol to ...OnTouchActionEPvi, so the arity the pin
// records blocks the conversion; notes/asm_to_cpp.md, "Arity pinned as `Ev`".
extern "C"
{
// C++ shape: bool ScrollPaneManager::OnTouchAction(Button* pButton, s32 mode);
__asm void _ZN3app4tool17ScrollPaneManager13OnTouchActionEPvi()
{
    IMPORT func_002fd154
    IMPORT func_002fd274
    IMPORT func_004aa1f0
    IMPORT func_004b402c
    IMPORT func_004b403c
    IMPORT func_004b41d8
    IMPORT func_004b41e8
    IMPORT func_004b427c
    IMPORT func_004b4294
    IMPORT func_004b5634
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r6, r1
    mov r5, r2
    mov r4, r0
    ldrsb r0, [r0, #45]
    cmp r0, #0
    beq L_002fb9d4
    mov r0, r4
    bl func_004aa1f0
    cmp r0, #5
    beq L_002fb9d4
    cmp r5, #0
    add r5, r4, #256
    beq L_002fb82c
    mov r0, r6
    bl func_004b402c
    cmp r0, #0
    beq L_002fb860
L_002fb82c
    ldrb r0, [r5, #48]
    cmp r0, #0
    beq L_002fb9d4
    ldr r1, =0x005bc754
    mov r0, #0
    ldr r2, [r1, #32]
    ldr r1, [r1, #36]
    str r0, [r4, #220]
    str r1, [r4, #216]
    str r2, [r4, #212]
    strb r0, [r4, #304]
L_002fb858
    mov r0, #0
    pop {r4, r5, r6, r7, r8, r9, sl, pc}
L_002fb860
    mov r0, r6
    bl func_004b403c
    cmp r0, #0
    nop
    beq L_002fb990
    mov r0, r6
    bl func_004b41d8
    mov r5, r0
    mov r0, r6
    bl func_004b41e8
    sxth r1, r0
    ldrsh r0, [r4, #190]
    ldrsh r8, [r4, #188]
    rsb r7, r1, #120
    ldrsh r1, [r4, #168]
    sub r9, r5, #160
    add r2, r4, #180
    ldrsh r3, [r4, #170]
    sub r5, r0, #1
    ldm r2, {r2, ip}
    sub r8, r8, #1
    mla r5, r5, r3, r3
    mla r8, r8, r1, r1
    sxth r0, r9
    sxth r2, r2
    sxth r3, ip
    sxth ip, r8
    cmp r2, r0
    addle r2, r2, ip
    sxth r1, r7
    sxth r5, r5
    cmple r0, r2
    bgt L_002fb9d4
    sub r0, r3, r5
    cmp r0, r1
    cmple r1, r3
    bgt L_002fb9d4
    mov r0, r6
    bl func_004b41d8
    sxth r7, r0
    mov r0, r6
    bl func_004b41e8
    sxth r6, r0
    ldr r0, [r4, #148]
    mov r8, #1
    mov r5, #0
    cmp r0, #0
    bls L_002fb970
L_002fb920
    ldr r0, [r4, #144]
    mov r2, r6
    add r1, r0, r5, lsl #5
    ldr r0, [r4, #136]
    ldr r3, [r1, #8]
    mov r1, r7
    bl func_004b5634
    cmp r0, #0
    nop
    beq L_002fb960
    mov r1, r5
    mov r0, r4
    bl func_002fd154
    nop
    nop
    b L_002fb970
L_002fb960
    ldr r0, [r4, #148]
    add r5, r5, #1
    cmp r0, r5
    bhi L_002fb920
L_002fb970
    mov r2, #0
    mov r3, #1
    mov r1, r2
    mov r0, r4
    strb r8, [r4, #304]
    bl func_002fd274
    mov r0, #0
    pop {r4, r5, r6, r7, r8, r9, sl, pc}
L_002fb990
    ldrb r0, [r5, #48]
    cmp r0, #0
    beq L_002fb9d4
    mov r0, r6
    bl func_004b4294
    rsb r0, r0, #0
    sxth r5, r0
    mov r0, r6
    bl func_004b427c
    sxth r1, r0
    mov r3, #0
    mov r2, r5
    mov r0, r4
    bl func_002fd274
    nop
    nop
    b L_002fb858
L_002fb9d4
    mov r0, #1
    pop {r4, r5, r6, r7, r8, r9, sl, pc}
}
}
