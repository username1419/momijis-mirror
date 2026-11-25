// poke_3d::model::DressUpModelResourceUnit::vfunc_2 @ 0x00426b34 (retail span
// 0x00426b34..0x00426b98, 100 bytes, no literal pool).
//
// Releases the resource slots of this unit: it walks the 6x2 grid of 0x18-byte
// groups at +0x20 (twelve 0xc-byte slots in all) and, for every slot whose
// first word is a live release object, calls that object's vtable slot +0x4
// before clearing the slot's three words.
//
// Image symbol: _ZN7poke_3d5model24DressUpModelResourceUnit7ReleaseEv
//
// Lane: asm. The grid is walked as two nested counted loops (`r7` 0..5 at
// stride 0x18, `r5` 0..1 at stride 0xc) that share one pre-indexed write-back
// pointer, `ldr r0, [r4, #32]!`, so the same register is both the loaded slot
// word and the base of the three clears; a flat loop over the same twelve slots
// does not produce that pointer reuse. The class also has no header under
// include/, so there is no declaration to hang a C++ body on.
//
// C++ equivalent:
//   void DressUpModelResourceUnit::vfunc_2()    // vtable slot 0x8
//   {
//       for (s32 group = 0; group < 6; group++)
//       {
//           for (s32 slot = 0; slot < 2; slot++)
//           {
//               ReleaseObject* pSlot = &m_aSlots[group][slot];  // +0x20, 0xc bytes each
//               if (pSlot->m_pObject != NULL)
//               {
//                   pSlot->m_pObject->vfunc_1();                // vtable +0x4
//                   pSlot->m_pObject = NULL;
//               }
//               pSlot->m_unk4 = 0;
//               pSlot->m_unk8 = 0;
//           }
//       }
//   }

extern "C"
{
__asm void _ZN7poke_3d5model24DressUpModelResourceUnit7ReleaseEv()
{
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r7, #0
    mov r8, r0
    mov r9, r7
|L00426b44|
    add r0, r7, r7, lsl #1
    mov r5, #0
    add r6, r8, r0, lsl #3
|L00426b50|
    add r0, r5, r5, lsl #1
    add r4, r6, r0, lsl #2
    ldr r0, [r4, #32]!
    cmp r0, #0
    beq |L00426b74|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r9, [r4]
|L00426b74|
    add r5, r5, #1
    str r9, [r4, #4]
    cmp r5, #2
    str r9, [r4, #8]
    bcc |L00426b50|
    add r7, r7, #1
    cmp r7, #6
    bcc |L00426b44|
    pop {r4, r5, r6, r7, r8, r9, sl, pc}
}
}
