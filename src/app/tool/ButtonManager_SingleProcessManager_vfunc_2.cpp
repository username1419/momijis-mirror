// app::tool::ButtonManager::SingleProcessManager::vfunc_2 @ 0x002f35e0
// (544-byte retail span, 0x002f35e0..0x002f3800).
// Vtable slot 0x08: feeds one input frame to the manager's state machine. State 0
// scans the widget array at +0x04 for the first widget that is touched or holds
// the key, and remembers its index at +0x10. State 1 feeds that remembered widget
// and goes back to state 0 once the widget reports the input was consumed. A
// widget's process type at +0x49 picks the handler: 0 is the plain press path,
// 1 the hold/repeat path (with the differing repeat handler at +0x60) and 2 the
// other press path.
//
// Image symbol: _ZN3app4tool13ButtonManager20SingleProcessManager7ProcessEPN4gfl22ui10TouchPanelEPvb
//
// C++ equivalent: the two state arms are ordinary if/else chains over
// `*(u8*)((u8*)this + 0xc)`, with the widget walk over
// `*(u32*)pButtonCount` / `pButtonArray[i]` and one switch on the widget's
// +0x49 process byte. Every callee is a raw stub (0x002f4128, 0x002f4294,
// 0x002f44ec, 0x002f467c, 0x002f4920, plus gfl2::ui 0x004b426c IsTouch and
// 0x004b4f94 GetHold).
//
// Embedded asm: three times in the body retail carries a compiled-out
// GFL_ASSERT call - `mov r3, #0` / `mov r2, r3` / `mov r1, r3` / `mov r0, r3`
// followed by a `mov r0, r0` barrier - in the default arms of the process-type
// tests, and the handler arms are padded with `nop` pairs after their `bl`. No
// source form produces the barrier or those pads, so the section cannot reach
// the 544-byte span (see notes/source_style.md section 2, the same shape as
// GameSys::InitializeGlobalModules).
extern "C"
{
__asm void _ZN3app4tool13ButtonManager20SingleProcessManager7ProcessEPN4gfl22ui10TouchPanelEPvb()
{
    IMPORT func_002f4128
    IMPORT func_002f4294
    IMPORT func_002f44ec
    IMPORT func_002f467c
    IMPORT func_002f4920
    IMPORT func_004b426c
    IMPORT func_004b4f94
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r6, r0
    mov r8, r2
    mov r7, r1
    ldrb r0, [r0, #12]
    mov r4, r3
    mov sl, #0
    cmp r0, #0
    beq L_002f3620
    cmp r0, #1
    beq L_002f3740
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_002f3620
    ldr r0, [r6, #8]
    cmp r4, #0
    ldr r0, [r0]
    str r0, [r6, #16]
    beq L_002f3724
    cmp r7, #0
    beq L_002f3650
    mov r0, r7
    bl func_004b426c
    cmp r0, #0
    nop
    bne L_002f3670
L_002f3650
    cmp r8, #0
    beq L_002f3724
    mov r1, #0
    mov r0, r8
    bl func_004b4f94
    cmp r0, #0
    nop
    beq L_002f3724
L_002f3670
    ldr r0, [r6, #8]
    mov r5, #0
    ldr r0, [r0]
    cmp r0, #0
    bls L_002f3724
L_002f3684
    ldr r0, [r6, #4]
    mov r9, #0
    ldr r4, [r0, r5, lsl #2]
    ldrb r0, [r4, #75]
    cmp r0, #0
    bne L_002f36ac
    strb sl, [r4, #76]
    strb sl, [r4, #77]
    strb sl, [r4, #78]
    strb sl, [r4, #79]
L_002f36ac
    ldrb r0, [r4, #73]
    cmp r0, #0
    beq L_002f36dc
    cmp r0, #1
    beq L_002f36fc
    cmp r0, #2
    beq L_002f36dc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_002f36dc
    mov r3, r9
    mov r2, r8
    mov r1, r7
    mov r0, r4
    bl func_002f44ec
    nop
    nop
    b L_002f3710
L_002f36fc
    mov r3, r9
    mov r2, r8
    mov r1, r7
    mov r0, r4
    bl func_002f4294
L_002f3710
    cmp r0, #0
    beq L_002f3728
    mov r0, #1
    str r5, [r6, #16]
    strb r0, [r6, #12]
L_002f3724
    pop {r4, r5, r6, r7, r8, r9, sl, pc}
L_002f3728
    ldr r0, [r6, #8]
    add r5, r5, #1
    ldr r0, [r0]
    cmp r0, r5
    bhi L_002f3684
    pop {r4, r5, r6, r7, r8, r9, sl, pc}
L_002f3740
    mov r5, #0
    cmp r3, #0
    mov r2, r5
    movne r5, r1
    ldr r0, [r6, #4]
    ldr r1, [r6, #16]
    movne r2, r8
    ldr r4, [r0, r1, lsl #2]
    strb sl, [r4, #76]
    ldrb r0, [r4, #73]
    cmp r0, #0
    beq L_002f3794
    cmp r0, #1
    beq L_002f37ac
    cmp r0, #2
    beq L_002f37e4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_002f3794
    mov r1, r5
    mov r0, r4
    bl func_002f4128
    nop
    nop
    b L_002f37d8
L_002f37ac
    ldrb r0, [r4, #96]
    mov r1, r5
    cmp r0, #0
    mov r0, r4
    beq L_002f37d0
    bl func_002f4920
    nop
    nop
    b L_002f37d8
L_002f37d0
    nop
    bl func_002f467c
L_002f37d8
    cmp r0, #0
    strbne sl, [r6, #12]
    pop {r4, r5, r6, r7, r8, r9, sl, pc}
L_002f37e4
    mov r3, #1
    mov r1, r5
    mov r0, r4
    bl func_002f44ec
    nop
    nop
    b L_002f3794
}
}
