// app::tool::ScrollPaneManager::SelectItem @ 0x002fcde4 (retail span
// 0x002fcde4..0x002fcf20, 316 bytes, plus the 4-byte literal at 0x002fcf1c).
//
// Vtable slot 0x54, the app::ui::UIInputListener override; the id it matches on
// arrives in r1 (the image symbol carries no parameter list). It walks the
// nw::ut::internal::LinkListImpl rooted at +0x138 and, on the first entry whose
// object is live at +0x18 and whose func_004a9510 value matches that id, clears
// the byte at +0x130, calls func_002fb9e0(this, 1), recomputes the s16 scroll
// position at +0x106 from the entry's +0x04 value and the pair at +0xaa/+0xe0,
// sets +0x131, notifies the listener at +0xcc through its vtable slot 0x04 with
// (id, entry value) and resets the three words at +0xd4 to the pair held at
// 0x005bc754 plus zero, answering false. It answers true when no entry matches.
// The zeroed r0..r3 block followed by `mov r0, r0` is a compiled-out assert of
// the shape notes/source_style.md section 2 describes.
//
// Image symbol: _ZN3app4tool17ScrollPaneManager10SelectItemEi
//
// Lane: asm. The header declares the slot with an empty parameter list while
// retail reads its id from r1, and every field the body drives (+0x130, +0x131,
// +0xaa, +0xe0, +0xe6, +0x106, +0x9c, +0xcc, +0xd4) falls inside a byte blob of
// ScrollPaneManager.h, so no field name reaches them without a cast. The two
// __aeabi_idivmod calls, the `nop` after `cmp` in the loop and the `mov r0, r0`
// barrier are register- and padding-exact retail shapes.
//
// C++ equivalent:
//   void ScrollPaneManager::SelectItem()            // vtable slot 0x54, id in r1
//   {
//       for (node = list.first; node != &list.sentinel; node = node->next)
//                                        // list is m_unk138, +0x138
//       {
//           entry = node - 0x1c;         // the object a list node sits inside
//           if (entry->bUnk18 == 0)      // +0x18 of that object, liveness
//               continue;
//           entryId = func_004a9510(entry);
//           if (entryId != id)           // id came in r1
//               continue;
//           bUnk130 = 0;                 // +0x130, one of m_unk124's bytes
//           func_002fb9e0(this, 1);      // 0x002fb9e0, 292 bytes, unnamed
//           value = entry->dwUnk4;       // +0x04 of the entry, s16 payload
//           pageCount = (s32)m_unke0 / (s32)m_unkaa;        // __aeabi_idivmod
//           if ((s32)m_unke0 % (s32)m_unkaa != 0 ||
//               nUnke6 != 0 || bUnk130 != 0)
//               ;                        // r0..r3 cleared, call compiled out
//           step = m_unk9c;              // +0x9c, scroll step
//           m_unk106 = (s16)(value - pageCount * step);     // +0x106
//                                        // retail halves this through a second
//                                        // __aeabi_idivmod and recombines it
//                                        // with mla, which changes no value
//           menuCursorVisible = true;    // +0x131
//           pListener->vfunc_1(entryId, value);
//                                        // +0xcc, its vtable slot 0x04
//                                        // the two words held at 0x005bc754 are
//                                        // stored at +0xd4 and +0xd8, and 0 at
//                                        // +0xdc
//           return;                      // r0 = 0, reported as false
//       }
//       return;                          // r0 = 1, reported as true
//   }
extern "C"
{
__asm void _ZN3app4tool17ScrollPaneManager10SelectItemEi()
{
    IMPORT __aeabi_idivmod
    IMPORT func_002fb9e0
    IMPORT func_004a9510
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r5, r0
    mov r6, r1
    ldr r4, [r0, #316]!
    cmp r4, r0
    beq L_002fcf14
L_002fcdfc
    sub r0, r4, #28
    ldrsb r0, [r0, #24]
    cmp r0, #0
    nop
    beq L_002fcf04
    sub r0, r4, #28
    bl func_004a9510
    cmp r0, r6
    nop
    bne L_002fcf04
    mov r9, #0
    mov r1, #1
    mov r0, r5
    strb r9, [r5, #304]
    bl func_002fb9e0
    sub r0, r4, #28
    nop
    ldr r0, [r0, #4]
    sxth r8, r0
    ldrsh r1, [r5, #170]
    ldrsh r0, [r5, #224]
    bl __aeabi_idivmod
    cmp r1, #0
    ldrheq r0, [r5, #230]
    add r6, r5, #256
    cmpeq r0, #0
    ldrbeq r0, [r6, #48]
    cmpeq r0, #0
    beq L_002fce84
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_002fce84
    ldrsh r1, [r5, #170]
    ldrsh r0, [r5, #224]
    bl __aeabi_idivmod
    ldr r7, [r5, #156]
    mov r1, r7
    mul r0, r0, r7
    sub r0, r8, r0
    sxth r0, r0
    bl __aeabi_idivmod
    sxth r0, r0
    mla r0, r0, r7, r1
    mov r1, #1
    strh r0, [r6, #6]
    strb r1, [r5, #305]
    ldr r6, [r5, #204]
    sub r0, r4, #28
    ldr r0, [r0, #4]
    mov r7, r0
    sub r0, r4, #28
    bl func_004a9510
    mov r1, r0
    ldr r0, [r6]
    mov r2, r7
    ldr r3, [r0, #4]
    mov r0, r6
    blx r3
    ldr r1, =0x005bc754
    add r5, r5, #212
    ldrd r0, [r1]
    stm r5, {r0, r1, r9}
    mov r0, #0
    pop {r4, r5, r6, r7, r8, r9, sl, pc}
L_002fcf04
    ldr r4, [r4]
    add r0, r5, #316
    cmp r4, r0
    bne L_002fcdfc
L_002fcf14
    mov r0, #1
    pop {r4, r5, r6, r7, r8, r9, sl, pc}
}
}
