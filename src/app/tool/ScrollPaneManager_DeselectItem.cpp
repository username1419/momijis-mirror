// app::tool::ScrollPaneManager::DeselectItem @ 0x002fd0b8 (156-byte retail span,
// 0x002fd0b8..0x002fd154; the last word is the shared key-table pool literal).
// Vtable slot 0x60, the app::ui::UIInputListener button-selected override: walks
// the node list at +0x138, and for every armed node whose pane id equals the
// selected id notifies the listener at +0xcc through its slot 2 and resets the
// scroll origin words at +0xd4..+0xdc to zero.
//
// Image symbol: _ZN3app4tool17ScrollPaneManager12DeselectItemEi
//
// Embedded asm: the scatter pins the slot as `Ev` while retail reads r1 as the
// selected id, so the parameter C++ needs would rename the symbol to
// ...DeselectItemEi; notes/asm_to_cpp.md, "Arity pinned as `Ev`".
extern "C"
{
// C++ shape: bool ScrollPaneManager::DeselectItem(s32 id);
__asm void _ZN3app4tool17ScrollPaneManager12DeselectItemEi()
{
    IMPORT func_004a9510
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r5, r0
    mov r6, r1
    ldr r4, [r0, #316]!
    cmp r4, r0
    ldrne sl, [pc, #124]
    movne r9, #0
    beq L_002fd14c
L_002fd0d8
    sub r0, r4, #28
    ldrsb r0, [r0, #24]
    cmp r0, #0
    nop
    beq L_002fd13c
    sub r0, r4, #28
    bl func_004a9510
    cmp r0, r6
    nop
    bne L_002fd13c
    ldr r7, [r5, #204]
    sub r0, r4, #28
    ldr r0, [r0, #4]
    mov r8, r0
    sub r0, r4, #28
    bl func_004a9510
    mov r1, r0
    ldr r0, [r7]
    mov r2, r8
    ldr r3, [r0, #8]
    mov r0, r7
    blx r3
    ldrd r0, [sl, #8]
    add r2, r5, #212
    stm r2, {r0, r1, r9}
L_002fd13c
    add r0, r5, #316
    ldr r4, [r4]
    cmp r4, r0
    bne L_002fd0d8
L_002fd14c
    pop {r4, r5, r6, r7, r8, r9, sl, pc}
    DCD 0x005bc754
}
}
