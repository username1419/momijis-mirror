// App::PokeList::PokeListDraw::CreateDraws @ 0x002e50b4 (832-byte retail span,
// 0x002e50b4..0x002e53f4).
//
// Draw slot 0x64: per-frame construction of the six plate draws, the button
// manager, the cursor object, the two mode drawables and the two SE handles.
// Runs once per list view; the two SE ids come from the table at 0x0061ce70.
//
// Image symbol: _ZN3App8PokeList12PokeListDraw11CreateDrawsEv
//
// Lane: asm. Every failed allocation is followed by a `mov r0, r0` interworking
// barrier, which C++ cannot emit, and the two SE ids are read from a literal
// pool word (`DCD 0x0061ce70`) that has no declared venue.
//
// C++ equivalent:
//   void PokeListDraw::CreateDraws()
//   {
//       CtrHeapBase* pHeap = func_004a8b54(m_pTool);          // 0x004a8b54
//       m_bUnkA1 = func_004a8ea4(m_pUnkA8);                   // 0x004a8ea4
//       func_002e0330(m_pTool, 2, 1);                         // button indices
//       func_002dffbc(m_pTool, this, m_pUnk84, 0, 0, 6, nIdx);
//       func_002dff54(m_pTool, this, m_pUnk84, 0, 0, 7, nIdx);
//       func_002e8040(this);                                  // 0x002e8040
//       for (u32 i = 0; i < 6; i = (i + 1) & 0xff)
//       {
//           m_apPlates[i] = new (pHeap) PlateDraw(m_pTool, i); // 0x2c bytes
//           if (i < m_bUnkA1) func_002ecc74(m_apPlates[i], 0);
//           else func_002f3468(func_004a8b9c(m_pTool), i, 0);
//       }
//       m_pMenu = new (pHeap) Menu(m_pTool, m_pUnk90, m_bUnkA1); // 0x38 bytes
//       func_002df5a4(m_pMenu, 2, 8);
//       func_002df890(m_pMenu);
//       for (u32 i = 0; i < 6; i++) func_002df758(m_pMenu, i, m_aUnkF1[i]);
//       m_pUnkCC = new (pHeap) Selector(m_pTool);              // 0x18 bytes
//       m_pUnkF8 = new (pHeap) ModeA(m_pTool, &m_apPlates[0], m_pMenu);
//       m_pUnkFC = new (pHeap) ModeB(m_pTool, &m_apPlates[0], m_pMenu);
//       for (u32 i = 0; i < 2; i = (i + 1) & 0xff)
//       {
//           m_aSe[i] = func_002e024c(m_pTool, aSeIds[i], 0);
//           func_002e020c(m_pTool, m_aSe[i], i == 0);
//       }
//   }

#include <App/PokeList/PokeListDraw.h>

extern "C"
{
__asm void _ZN3App8PokeList12PokeListDraw11CreateDrawsEv()
{
    IMPORT func_004a8b54
    IMPORT func_004a8ea4
    IMPORT func_002e0330
    IMPORT func_002dffbc
    IMPORT func_002dff54
    IMPORT func_002e8040
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT func_002ecec0
    IMPORT func_002ecc74
    IMPORT func_002ec850
    IMPORT func_004a8b9c
    IMPORT func_002f3468
    IMPORT func_002dfd70
    IMPORT func_002df5a4
    IMPORT func_002df890
    IMPORT func_002df758
    IMPORT func_002e5c50
    IMPORT func_002e39f8
    IMPORT func_002e28c4
    IMPORT func_002e024c
    IMPORT func_002e020c
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    sub sp, sp, #16
    ldr r0, [r0, #164]
    bl func_004a8b54
    mov r7, r0
    ldr r0, [r4, #168]
    bl func_004a8ea4
    mov r3, #1
    strb r0, [r4, #161]
    ldr r0, [r4, #164]
    mov r2, r3
    mov r1, #2
    bl func_002e0330
    mov r6, #0
    bic r0, r0, #255
    orr r0, r0, r6
    lsl r1, r6, #8
    bic r0, r0, #65280
    and r1, r1, #65280
    ldr r2, [r4, #132]
    orr r0, r0, r1
    mov r8, #1
    mov r3, #6
    bic r0, r0, #255
    orr r0, r0, r8
    str r3, [sp, #4]
    str r0, [sp, #8]
    str r6, [sp]
    ldr r0, [r4, #164]
    mov r1, r4
    mov r3, r6
    bl func_002dffbc
    bic r0, r5, #255
    lsl r1, r6, #8
    orr r0, r0, r6
    and r1, r1, #65280
    bic r0, r0, #65280
    ldr r2, [r4, #132]
    orr r0, r0, r1
    mov r3, #7
    bic r0, r0, #255
    orr r0, r0, r8
    str r3, [sp, #4]
    str r0, [sp, #8]
    str r6, [sp]
    ldr r0, [r4, #164]
    mov r1, r4
    mov r3, r6
    bl func_002dff54
    mov r0, r4
    bl func_002e8040
    mov r5, #0
L_002e5188
    mov r1, r7
    mov r0, #44
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    beq L_002e51ac
    ldr r1, [r4, #164]
    mov r2, r5
    bl func_002ecec0
L_002e51ac
    add r6, r4, r5, lsl #2
    cmp r0, #0
    str r0, [r6, #176]
    bne L_002e51d0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_002e51d0
    ldrb r0, [r4, #161]
    mov r1, #0
    cmp r0, r5
    ldr r0, [r6, #176]
    bls L_002e51f4
    bl func_002ecc74
    nop
    nop
    b L_002e5214
L_002e51f4
    nop
    bl func_002ec850
    ldr r0, [r4, #164]
    nop
    bl func_004a8b9c
    mov r2, #0
    mov r1, r5
    bl func_002f3468
L_002e5214
    add r0, r5, #1
    and r5, r0, #255
    cmp r5, #6
    bcc L_002e5188
    mov r1, r7
    mov r0, #56
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    beq L_002e524c
    ldrb r3, [r4, #161]
    ldr r1, [r4, #164]
    ldr r2, [r4, #144]
    bl func_002dfd70
L_002e524c
    cmp r0, #0
    str r0, [r4, #200]
    bne L_002e526c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_002e526c
    ldr r0, [r4, #200]
    mov r2, #8
    mov r1, #2
    bl func_002df5a4
    ldr r0, [r4, #200]
    nop
    bl func_002df890
    mov r5, #0
L_002e528c
    add r0, r4, r5
    mov r1, r5
    ldrsb r2, [r0, #241]
    ldr r0, [r4, #200]
    bl func_002df758
    add r5, r5, #1
    cmp r5, #6
    bcc L_002e528c
    mov r1, r7
    mov r0, #24
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    ldrne r1, [r4, #164]
    blne func_002e5c50
    cmp r0, #0
    str r0, [r4, #204]
    bne L_002e52e4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_002e52e4
    mov r1, r7
    mov r0, #48
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    movs ip, r0
    nop
    beq L_002e531c
    ldrb r1, [r4, #161]
    ldr r0, [r4, #204]
    add r2, r4, #176
    strd r0, [sp]
    ldr r1, [r4, #164]
    ldr r3, [r4, #200]
    mov r0, ip
    bl func_002e39f8
L_002e531c
    cmp r0, #0
    str r0, [r4, #248]
    bne L_002e533c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_002e533c
    mov r1, r7
    mov r0, #68
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    beq L_002e5370
    ldrb r2, [r4, #161]
    ldr r1, [r4, #204]
    stm sp, {r1, r2}
    ldr r1, [r4, #164]
    ldr r3, [r4, #200]
    add r2, r4, #176
    bl func_002e28c4
L_002e5370
    cmp r0, #0
    str r0, [r4, #252]
    bne L_002e5390
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_002e5390
    ldr r1, [pc, #88]
    mov r5, #0
    mov r6, sp
    ldrd r0, [r1]
    strd r0, [sp]
L_002e53a4
    ldr r0, [r4, #164]
    ldr r1, [r6, r5, lsl #2]
    mov r2, #0
    bl func_002e024c
    add r1, r4, r5, lsl #2
    cmp r5, #0
    str r0, [r1, #264]
    ldr r3, [r4, #164]
    mov r1, r0
    moveq r2, #1
    movne r2, #0
    mov r0, r3
    bl func_002e020c
    add r0, r5, #1
    and r5, r0, #255
    cmp r5, #2
    bcc L_002e53a4
    add sp, sp, #16
    pop {r4, r5, r6, r7, r8, pc}
    DCD 0x0061ce70
}
}
