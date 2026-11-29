// NetAppLib::JoinFestaUI::JoinFestaAttractionSelectLowerView::PaneListItemSelectListenerThunk @ 0x004cc78c
// (retail span 0x004cc78c..0x004cc848, 188 bytes, no literal pool).
//
// Entry 0 of the fourth base's vtable (0x0064db5c at +0xcc): the copy of PaneListItemSelectListenerThunk
// that answers through that subobject, reached with `this` already 0xcc bytes in.
// It returns while the primary object's vtable slot 0x20 reports busy or while the
// input flag at +0xfc is clear; otherwise it refreshes the cursor record for the
// selected row (index byte at +0xe8, 12 bytes per record from +0xd0) and then
// publishes the row that func_0046c5a8 selects into the cursor record at +0xec,
// with state 8 and the commit flag at +0x10 set.
//
// Image symbol: _ZThn204_N9NetAppLib11JoinFestaUI34JoinFestaAttractionSelectLowerView26PaneListItemSelectListenerEj
//
// Lane: asm. The symbol is the compiler's thunk spelling (`_ZThn204_`) and the
// body re-adjusts `this` with `sub r4, r0, #0xcc`; the fixed offsets +0xf0, +0xfc,
// +0xe8 and +0xec have no member in JoinFestaAttractionSelectLowerView.h, so the
// accesses can only be written as pointer casts, and the last store group is fed
// by a zeroed four-register block (`mov r3, #0` .. `mov r0, r0`) that calls
// nothing.
//
// C++ equivalent:
//   void JoinFestaAttractionSelectLowerView::PaneListItemSelectListenerThunk(void* pParam)   // this == primary + 0xcc
//   {
//       if (vfunc_8() != 0)                                            // primary slot 0x20
//           return;
//       if (bUnkFC == 0)
//           return;
//       if (m_pUnkF0 != NULL && m_pUnkF0->pUnk88 != NULL)
//           GetCursorData(m_pUnkF0->pUnk88, &m_unkD0[bUnkE8], &m_unkD4[bUnkE8]);  // func_004aa4f4
//       u32 dwRow = func_0046c5a8(this, pParam);                       // selected row data
//       if (dwRow == 0 || m_pUnkEC == NULL)
//           return;
//       if (m_pUnkEC->dwUnk04 != 0xffffffff)
//       {
//           // retail zeroes r0..r3 here and calls nothing
//       }
//       m_pUnkEC->dwUnk04 = 8;
//       m_pUnkEC->dwUnk08 = dwRow;
//       m_pUnkEC->dwUnk0c = dwRow;
//       m_pUnkEC->bUnk10 = 1;
//   }

extern "C"
{
__asm void _ZThn204_N9NetAppLib11JoinFestaUI34JoinFestaAttractionSelectLowerView26PaneListItemSelectListenerEj()
{
    IMPORT func_004aa4f4 // GetCursorData
    IMPORT func_0046c5a8
    push {r4, r5, r6, r7, r8, lr}
    sub r4, r0, #0xcc
    mov r5, r1
    ldr r0, [r0, #-0xcc]
    ldr r1, [r0, #0x20]
    mov r0, r4
    blx r1
    cmp r0, #0
    bne |L4cc844|
    ldrb r0, [r4, #0xfc]
    cmp r0, #0
    beq |L4cc844|
    ldr r0, [r4, #0xf0]
    cmp r0, #0
    beq |L4cc7ec|
    ldr r0, [r0, #0x88]
    cmp r0, #0
    beq |L4cc7ec|
    ldrb r1, [r4, #0xe8]
    add r2, r1, r1, lsl #1
    add r1, r4, r2, lsl #2
    add r2, r1, #0xd4
    add r1, r1, #0xd0
    bl func_004aa4f4
|L4cc7ec|
    mov r1, r5
    mov r0, r4
    bl func_0046c5a8
    movs r6, r0
    ldrne r5, [r4, #0xec]
    cmpne r5, #0
    beq |L4cc844|
    ldr r0, [r5, #4]
    mov r7, #8
    cmn r0, #1
    beq |L4cc82c|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
|L4cc82c|
    str r7, [r5, #4]!
    mov r1, #1
    str r6, [r5, #4]
    ldr r0, [r4, #0xec]
    str r6, [r0, #0xc]
    strb r1, [r0, #0x10]
|L4cc844|
    pop {r4, r5, r6, r7, r8, pc}
}
}
