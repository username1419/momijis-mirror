// NetAppLib::JoinFestaUI::JoinFestaAttractionSelectLowerView::CallBack_ListWriteThunk @ 0x004cc178
// (retail span 0x004cc178..0x004cc2d4, 348 bytes, plus the 4-byte literal pool
// word 0x005c8944 at 0x004cc2d0).
//
// Slot 0x08 of the third base's vtable: the copy of CallBack_ListWriteThunk6 (fill one attraction
// row) that answers through the subobject at +0xc8. The row index arrives in r3
// and the row record in the fifth argument; with a row selected it fetches the
// attraction data (func_0048d30c), writes the name (func_0047c770, string id
// 0x2b) into the text pane taken from the table at +0xf4, and then runs one of
// two animation sequences on the pane at +0xf0 (+0x88), picked by the flag byte
// at row +0x249: the two differ in which word of the pair table at 0x005c8944
// they start from and in whether the last call commits.
//
// Image symbol: _ZThn200_N9NetAppLib11JoinFestaUI34JoinFestaAttractionSelectLowerView18CallBack_ListWriteEPvPKvjj
//
// Lane: asm. The symbol is the compiler's thunk spelling (`_ZThn200_`), the body
// re-adjusts `this` with `sub r4, r0, #0xc8` and reads the fifth argument from
// `[sp, #88]` after its 0x3c-byte frame; the members it drives (+0x60, +0xa0,
// +0xf0, +0xf4) have no declaration in JoinFestaAttractionSelectLowerView.h, and
// the animation tail is duplicated inline with only the table word and the last
// argument changing.
//
// C++ equivalent:
//   void JoinFestaAttractionSelectLowerView::CallBack_ListWriteThunk(void* pArg1, void* pArg2, int index, void* pRow)
//   {
//       // this == primary + 0xc8
//       void* pOwner = m_pUnk60;
//       void* pRowData = func_0046c5a8(this, pRow);
//       void* pTextPane = m_pUnkA0->pUnk30;
//       if (pRowData == NULL)
//           return;
//       u8 aAttraction[8];                       // func_0048d30c fills it; +2 holds the string id
//       func_0048d30c(aAttraction, JoinFestaAttractionManager::GetInstance(),
//                     GetAttractionID(pRowData));                        // func_00462074
//       const char* pName = GetString(pTextPane, 0x2b, wUnkAttr02);      // func_0047c770
//       SetTextBoxPaneString(pOwner, m_pUnkF4[index].pPane04, pName);    // func_003188d0
//       if (pRowData->bUnk249 != 0)
//       {
//           if (m_pUnkF0 == NULL || m_pUnkF0->pUnk88 == NULL)
//               return;
//           StartAnime(pOwner, 0, m_aAnimTable[index * 2 + 1], 1, 1);    // func_00316ec8
//           func_0030a2e8(m_pUnkF0->pUnk88, index, 0);
//           func_0030b824(m_pUnkF0->pUnk88, index, 0);
//       }
//       else
//       {
//           if (m_pUnkF0 == NULL || m_pUnkF0->pUnk88 == NULL)
//               return;
//           StartAnime(pOwner, 0, m_aAnimTable[index * 2], 1, 1);
//           func_0030a0b4(m_pUnkF0->pUnk88, index, 0);
//           func_0030b824(m_pUnkF0->pUnk88, index, 1);
//       }
//   }

extern "C"
{
__asm void _ZThn200_N9NetAppLib11JoinFestaUI34JoinFestaAttractionSelectLowerView18CallBack_ListWriteEPvPKvjj()
{
    IMPORT func_0046c5a8
    IMPORT _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta26JoinFestaAttractionManagerEE11GetInstanceEv
    IMPORT func_00462074 // GetAttractionID
    IMPORT func_0048d30c // GetAttractionData
    IMPORT func_0047c770 // GetString
    IMPORT func_003188d0 // SetTextBoxPaneString
    IMPORT func_00316ec8 // StartAnime
    IMPORT func_0030a2e8
    IMPORT func_0030b824
    IMPORT func_0030a0b4
    push {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #0x3c
    sub r4, r0, #0xc8
    mov r5, r3
    ldr r6, [sp, #88]
    mov r0, r4
    ldr r0, [r0, #0x60]
    mov r9, r0
    mov r1, r6
    mov r0, r4
    bl func_0046c5a8
    ldr r1, [r4, #0xa0]
    movs r6, r0
    ldr r7, [r1, #0x30]
    beq |L4cc26c|
    bl _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta26JoinFestaAttractionManagerEE11GetInstanceEv
    mov r8, r0
    mov r0, r6
    bl func_00462074
    mov r2, r0
    mov r1, r8
    add r0, sp, #8
    bl func_0048d30c
    ldrh r2, [sp, #10]
    mov r1, #0x2b
    mov r0, r7
    bl func_0047c770
    ldr r1, [r4, #0xf4]
    mov r3, #4
    add r3, r3, r5, lsl #5
    mov r2, r0
    ldr r1, [r1, r3]
    mov r0, r9
    bl func_003188d0
    ldr r0, =0x005c8944
    ldrb r1, [r6, #0x249]
    mov r7, #1
    add r6, r0, r5, lsl #3
    ldr r0, [r4, #0xf0]
    cmp r1, #0
    beq |L4cc274|
    cmp r0, #0
    beq |L4cc26c|
    ldr r0, [r0, #0x88]
    movs r8, r0
    beq |L4cc26c|
    mov r0, r4
    ldr r0, [r0, #0x60]
    str r7, [sp]
    ldr r2, [r6, #4]
    mov r3, #1
    mov r1, #0
    bl func_00316ec8
    mov r2, #0
    mov r1, r5
    mov r0, r8
    bl func_0030a2e8
    mov r2, #0
    mov r1, r5
    mov r0, r8
    bl func_0030b824
|L4cc26c|
    add sp, sp, #0x3c
    pop {r4, r5, r6, r7, r8, r9, pc}
|L4cc274|
    cmp r0, #0
    beq |L4cc26c|
    ldr r0, [r0, #0x88]
    movs r8, r0
    nop
    beq |L4cc26c|
    mov r0, r4
    ldr r0, [r0, #0x60]
    str r7, [sp]
    ldr r2, [r6]
    mov r3, #1
    mov r1, #0
    bl func_00316ec8
    mov r2, #0
    mov r1, r5
    mov r0, r8
    bl func_0030a0b4
    mov r2, #1
    mov r1, r5
    mov r0, r8
    bl func_0030b824
    add sp, sp, #0x3c
    pop {r4, r5, r6, r7, r8, r9, pc}
}
}
