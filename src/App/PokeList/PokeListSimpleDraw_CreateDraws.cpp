// App::PokeList::PokeListSimpleDraw::CreateDraws @ 0x002eac88 (760-byte retail
// span, 0x002eac88..0x002eaf80).
//
// Draw slot 0x64: one-shot initialisation of the six plate draws, the menu
// cursor object, the two row drawables and the two SE handles. The list mode at
// +0x28 of the object held at +0xa8 selects the plate action and the SE ids,
// which come from the table at 0x005e6e60.
//
// Image symbol: _ZN3App8PokeList18PokeListSimpleDraw11CreateDrawsEv
//
// Lane: asm. Every failed allocation is followed by a `mov r0, r0` interworking
// barrier, which C++ cannot emit, and the two SE ids are read from a literal
// pool word (`DCD 0x005e6e60`) that has no declared venue.
//
// C++ equivalent:
//   void PokeListSimpleDraw::CreateDraws()
//   {
//       CtrHeapBase* pHeap = func_004a8b54(m_pTool);          // 0x004a8b54
//       m_bUnkA1 = func_004a8ea4(m_pUnkA8);
//       u8 mode = *(u8*)(m_pUnkA8 + 0x28);
//       func_002e0330(m_pTool, mode == 6 ? 0 : 2, 1);
//       func_002dffbc(m_pTool, this, m_pUnk84, 0, 0, 6, nIdx);
//       func_002e8040(this);
//       for (u32 i = 0; i < 6; i = (i + 1) & 0xff)
//       {
//           m_apPlates[i] = new (pHeap) PlateDraw(m_pTool, i);   // 0x2c bytes
//           if (m_aUnkF1[i] != 0)
//           {
//               func_002ecc74(m_apPlates[i], mode == 4 ? 4 : 0);
//               if (mode == 4) func_002ea2bc(m_apPlates[i]->m_pUnk18, 4);
//           }
//           else func_002f3468(func_004a8b9c(m_pTool), i, 0);
//       }
//       m_pMenu = new (pHeap) Menu(m_pTool, m_pUnk90, m_bUnkA1);  // 0x38 bytes
//       func_002df5a4(m_pMenu, 2, 8);
//       func_002df890(m_pMenu);
//       for (u32 i = 0; i < 6; i++) func_002df758(m_pMenu, i, m_aUnkF1[i]);
//       m_pUnkCC = new (pHeap) Selector(m_pTool);               // 0x18 bytes
//       u32 id = 25;
//       if (mode == 3) id = 33;
//       else if (mode == 6 && m_bUnk28 == 3) id = 34;
//       func_002ee72c(m_pUnkCC, id);
//       for (u32 i = 0; i < 2; i = (i + 1) & 0xff)
//       {
//           m_aSe[i] = func_002e024c(m_pTool, aSeIds[i], 0);
//           func_002e020c(m_pTool, m_aSe[i], 0);
//       }
//       if (m_bUnk28 == 0) func_002f33b4(func_004a8b9c(m_pTool), 7);
//   }

extern "C"
{
__asm void _ZN3App8PokeList18PokeListSimpleDraw11CreateDrawsEv()
{
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT func_004a8b54
    IMPORT func_004a8ea4
    IMPORT func_002e0330
    IMPORT func_002dffbc
    IMPORT func_002e8040
    IMPORT func_002ecec0
    IMPORT func_002ecc74
    IMPORT func_002ea2bc
    IMPORT func_002ec850
    IMPORT func_004a8b9c
    IMPORT func_002f3468
    IMPORT func_002dfd70
    IMPORT func_002df5a4
    IMPORT func_002df890
    IMPORT func_002df758
    IMPORT func_002e5c50
    IMPORT func_002ee72c
    IMPORT func_002e024c
    IMPORT func_002e020c
    IMPORT func_002f33b4
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r4, r0
    sub sp, sp, #12
    ldr r0, [r0, #164]
    bl func_004a8b54
    mov fp, r0
    ldr r0, [r4, #168]
    bl func_004a8ea4
    strb r0, [r4, #161]
    ldr r0, [r4, #168]
    add r0, r0, #44
    ldm r0, {r8, r9, sl}
    ldr r0, [r4, #168]
    ldrb r0, [r0, #40]
    cmp r0, #6
    mov r7, r0
    mov r3, #1
    ldr r0, [r4, #164]
    mov r2, r3
    moveq r1, #0
    movne r1, #2
    bl func_002e0330
    mov r3, #0
    bic r0, r0, #255
    orr r0, r0, r3
    lsl r1, r3, #8
    bic r0, r0, #65280
    and r1, r1, #65280
    ldr r2, [r4, #132]
    orr r0, r0, r1
    mov r1, #6
    str r1, [sp, #4]
    str r0, [sp, #8]
    str r3, [sp]
    ldr r0, [r4, #164]
    mov r1, r4
    bl func_002dffbc
    mov r0, r4
    bl func_002e8040
    mov r5, #0
L_002ead28
    mov r1, fp
    mov r0, #44
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    beq L_002ead4c
    ldr r1, [r4, #164]
    mov r2, r5
    bl func_002ecec0
L_002ead4c
    add r6, r4, r5, lsl #2
    cmp r0, #0
    str r0, [r6, #176]
    bne L_002ead70
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_002ead70
    add r0, r4, r5
    ldrb r0, [r0, #241]
    cmp r0, #0
    beq L_002eadc0
    cmp r7, #4
    ldr r0, [r6, #176]
    moveq r1, #4
    movne r1, #0
    bl func_002ecc74
    cmp r7, #4
    nop
    bne L_002eade4
    ldr r0, [r6, #176]
    ldr r0, [r0, #24]
    mov r1, #4
    nop
    bl func_002ea2bc
    nop
    nop
    b L_002eade4
L_002eadc0
    ldr r0, [r6, #176]
    mov r1, #0
    bl func_002ec850
    ldr r0, [r4, #164]
    nop
    bl func_004a8b9c
    mov r2, #0
    mov r1, r5
    bl func_002f3468
L_002eade4
    add r0, r5, #1
    and r5, r0, #255
    cmp r5, #6
    bcc L_002ead28
    mov r1, fp
    mov r0, #56
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    beq L_002eae1c
    ldrb r3, [r4, #161]
    ldr r1, [r4, #164]
    ldr r2, [r4, #144]
    bl func_002dfd70
L_002eae1c
    cmp r0, #0
    str r0, [r4, #200]
    bne L_002eae3c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_002eae3c
    ldr r0, [r4, #200]
    mov r2, #8
    mov r1, #2
    bl func_002df5a4
    ldr r0, [r4, #200]
    nop
    bl func_002df890
    mov r5, #0
L_002eae5c
    add r0, r4, r5
    mov r1, r5
    ldrsb r2, [r0, #241]
    ldr r0, [r4, #200]
    bl func_002df758
    add r5, r5, #1
    cmp r5, #6
    bcc L_002eae5c
    mov r1, fp
    mov r0, #24
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    ldrne r1, [r4, #164]
    blne func_002e5c50
    cmp r0, #0
    str r0, [r4, #204]
    bne L_002eaeb4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_002eaeb4
    cmp r7, #3
    mov r1, #25
    beq L_002eaed4
    cmp r7, #6
    andeq r0, sl, #255
    cmpeq r0, #3
    moveq r1, #34
    b L_002eaedc
L_002eaed4
    asrs r0, r9, #24
    movne r1, #33
L_002eaedc
    ldr r0, [r4, #204]
    bl func_002ee72c
    ldr r1, [pc, #144]
    mov r5, #0
    mov r6, sp
    ldrd r0, [r1]
    strd r0, [sp]
L_002eaef8
    ldr r0, [r4, #164]
    ldr r1, [r6, r5, lsl #2]
    mov r2, #0
    bl func_002e024c
    ldr r3, [r4, #164]
    mov r1, r0
    mov r2, #0
    mov r0, r3
    bl func_002e020c
    add r0, r5, #1
    and r5, r0, #255
    cmp r5, #2
    bcc L_002eaef8
    ldr r0, [r4, #164]
    bl func_004a8b9c
    mov r5, r0
    ldr r0, [r4, #168]
    ldrb r0, [r0, #40]
    sxtb r0, r8
    cmp r0, #0
    bne L_002eaf74
    mov r4, #7
    mov r2, #0
    mov r1, r4
    mov r0, r5
    bl func_002f3468
    add sp, sp, #12
    mov r1, r4
    mov r0, r5
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    b func_002f33b4
L_002eaf74
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}
    DCD 0x005e6e60
}
}
