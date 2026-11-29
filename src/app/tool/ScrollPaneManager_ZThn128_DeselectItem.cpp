// app::tool::ScrollPaneManager::vfunc_24 non-virtual thunk @ 0x004c9e1c
// (156-byte retail span, 0x004c9e1c..0x004c9eb8).
//
// Entry point of the second vtable (slot +0x10), reached with `this` pointing at
// the app::ui::UIInputListener sub-object at +0x80. The thunk subtracts 0x80,
// walks the pane list anchored at primary +0x13c, and for every pane whose key
// matches the argument at r1 calls the layout window's vtable slot 2 with the
// pane's value, then publishes the result pair and a zero into primary +0xd4.
//
// Image symbol: _ZThn128_N3app4tool17ScrollPaneManager12DeselectItemEi
//
// Lane: asm. Pointer adjustor thunk: `this` is the +0x80 sub-object, which is a
// `sub r5, r0, #128` no C++ member definition produces.
//
// C++ equivalent:
//   void ScrollPaneManager::DeselectItem(u32 key)   // this -= 0x80 (primary object)
//   {
//       for (PaneNode* pNode = m_list13c.m_pNext; pNode != &m_list13c; pNode = pNode->m_pNext)
//       {
//           if (pNode->m_pPane->IsSame(key))
//               pUnkCC->vfunc_2(pNode->m_pPane->GetKey(), pNode->m_pPane->m_unk04);
//       }
//       m_unkD4 = m_publishedPair;
//       m_unkDC = 0;
//   }

extern "C"
{
__asm void _ZThn128_N3app4tool17ScrollPaneManager12DeselectItemEi()
{
    IMPORT func_004a9510
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    sub r5, r0, #128
    mov r6, r1
    ldr r4, [r0, #188]!
    cmp r4, r0
    ldrne sl, [pc, #124]
    movne r9, #0
    beq L_004c9eb0
L_004c9e3c
    sub r0, r4, #28
    ldrsb r0, [r0, #24]
    cmp r0, #0
    nop
    beq L_004c9ea0
    sub r0, r4, #28
    bl func_004a9510
    cmp r0, r6
    nop
    bne L_004c9ea0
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
L_004c9ea0
    add r0, r5, #316
    ldr r4, [r4]
    cmp r4, r0
    bne L_004c9e3c
L_004c9eb0
    pop {r4, r5, r6, r7, r8, r9, sl, pc}
    DCD 0x005bc754
}
}
