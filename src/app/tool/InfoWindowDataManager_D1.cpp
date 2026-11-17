// app::tool::InfoWindowDataManager complete-object destructor @ 0x00304ad8
// (592-byte retail span, 0x00304ad8..0x00304d28; the pool words are the vptr
// literal 0x00646ec0, the slot kind table 0x005bc898 and the retry bound
// 0x0000ea60).
//
// Restores the class vptr, marks the manager busy at +0x4 and releases the four
// resource slots at +0x8..+0x14. The kind table 0x005bc898 picks the slot's second
// vtable slot (kind 1) or gfl2::heap::GflHeapFreeMemoryBlock for each slot. Every
// pass reads the asynchronous release state at +0x5 first and releases only when
// it is 0 or 2, then clears it; while a pass finds any other value the destructor
// sleeps 1 ms and retries, up to 60000 times, and finally releases whatever is
// left.
//
// Image symbol: _ZN3app4tool21InfoWindowDataManagerD1Ev
//
// Lane: asm. Fixed vptr literal, destructor group pin, and a `mov r0,r0`
// interworking barrier at 0x00304b8c inside the retry sequence.
//
// C++ equivalent of the release pass the body repeats three times:
//   for (u32 i = 0; i < 4; i++)
//   {
//       if (m_aSlotKind[i] == 1)                 // 0x005bc898
//       {
//           if (m_apSlots[i] != NULL)            // +0x08 + i * 4
//               m_apSlots[i]->vfunc_1();
//       }
//       else if (m_apSlots[i] != NULL)
//       {
//           gfl2::heap::GflHeapFreeMemoryBlock(m_apSlots[i]);
//       }
//       m_apSlots[i] = NULL;
//   }

extern "C"
{
__asm void _ZN3app4tool21InfoWindowDataManagerD1Ev()
{
    IMPORT func_0030463c
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT _ZN4gfl26thread12ThreadStatic12CurrentSleepEi
    push {r4, r5, r6, r7, r8, r9, sl, fp, ip, lr}
    mov fp, r0
    ldr r0, =0x00646ec0
    mov r5, fp
    str r0, [fp]
    mov r0, #1
    strb r0, [fp, #4]
    mov r0, fp
    bl func_0030463c
    ldrb r0, [r5, #5]
    ldr r9, =0x005bc898
    mov r8, #0
    cmp r0, #0
    cmpne r0, #2
    moveq r7, #1
    moveq r4, #0
    movne r7, #0
    bne L_00304b50
L_00304b20
    ldrb r0, [r9, r4]
    add r6, r5, r4, lsl #2
    cmp r0, #1
    ldr r0, [r6, #8]
    beq L_00304b60
    cmp r0, #0
    beq L_00304b44
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r8, [r6, #8]
L_00304b44
    add r4, r4, #1
    cmp r4, #4
    bcc L_00304b20
L_00304b50
    cmp r7, #0
    strb r8, [r5, #5]
    bne L_00304b90
    b L_00304b7c
L_00304b60
    cmp r0, #0
    beq L_00304b74
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
L_00304b74
    str r8, [r6, #8]
    b L_00304b44
L_00304b7c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00304b90
    mov r0, #1
    strb r0, [fp, #4]
    mov sl, #0
    mov r5, fp
    mov r0, fp
    bl func_0030463c
    ldrb r0, [r5, #5]
    cmp r0, #0
    cmpne r0, #2
    moveq r7, #1
    moveq r4, #0
    movne r7, #0
    bne L_00304bf4
L_00304bc4
    ldrb r0, [r9, r4]
    add r6, r5, r4, lsl #2
    cmp r0, #1
    ldr r0, [r6, #8]
    beq L_00304c08
    cmp r0, #0
    beq L_00304be8
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r8, [r6, #8]
L_00304be8
    add r4, r4, #1
    cmp r4, #4
    bcc L_00304bc4
L_00304bf4
    cmp r7, #0
    addeq sl, sl, #1
    strb r8, [r5, #5]
    beq L_00304c34
    b L_00304ca8
L_00304c08
    cmp r0, #0
    beq L_00304c1c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
L_00304c1c
    str r8, [r6, #8]
    b L_00304be8
L_00304c24
    ldr r0, =0x0000ea60
    add sl, sl, #1
    cmp sl, r0
    bcs L_00304ca8
L_00304c34
    mov r0, #1
    bl _ZN4gfl26thread12ThreadStatic12CurrentSleepEi
    mov r0, #1
    strb r0, [fp, #4]
    mov r5, fp
    mov r0, fp
    bl func_0030463c
    ldrb r0, [r5, #5]
    cmp r0, #0
    cmpne r0, #2
    moveq r7, #1
    moveq r4, #0
    movne r7, #0
    bne L_00304c9c
L_00304c6c
    ldrb r0, [r9, r4]
    add r6, r5, r4, lsl #2
    cmp r0, #1
    ldr r0, [r6, #8]
    beq L_00304ce4
    cmp r0, #0
    beq L_00304c90
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r8, [r6, #8]
L_00304c90
    add r4, r4, #1
    cmp r4, #4
    bcc L_00304c6c
L_00304c9c
    cmp r7, #0
    strb r8, [r5, #5]
    beq L_00304c24
L_00304ca8
    mov r4, #0
L_00304cac
    ldrb r0, [r9, r4]
    add r5, fp, r4, lsl #2
    cmp r0, #1
    ldr r0, [r5, #8]
    beq L_00304d00
    cmp r0, #0
    beq L_00304cd0
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r8, [r5, #8]
L_00304cd0
    add r4, r4, #1
    cmp r4, #4
    bcc L_00304cac
    mov r0, fp
    pop {r4, r5, r6, r7, r8, r9, sl, fp, ip, pc}
L_00304ce4
    cmp r0, #0
    beq L_00304cf8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
L_00304cf8
    str r8, [r6, #8]
    b L_00304c90
L_00304d00
    cmp r0, #0
    beq L_00304d14
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
L_00304d14
    str r8, [r5, #8]
    b L_00304cd0
}
}
