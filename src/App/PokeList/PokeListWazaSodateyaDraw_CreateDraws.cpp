// App::PokeList::PokeListWazaSodateyaDraw::CreateDraws @ 0x002ebebc (retail span
// 0x002ebebc..0x002ec180, 708 bytes, plus the 4-byte table pointer at
// 0x002ec17c).
//
// Slot 0x64: the one-shot construction of the waza screen. It builds the two
// layout systems from +0xa4 and +0xa8 (recording the pane count in the byte at
// +0xa1 and passing a packed two-byte flag word to func_002dffbc and
// func_002dff54), then allocates the six plate draws into +0xb0..+0xc4, binding
// each to the layout and to SetButtonInputEnable, the menu cursor object into
// +0xc8 together with its six per-pane values from +0xf1, the pane object into
// +0xcc and finally the two waza panes from the table at 0x0061cf1c.
//
// Image symbol: _ZN3App8PokeList24PokeListWazaSodateyaDraw11CreateDrawsEv
//
// Lane: asm. `bic r0, r5, #255` in the second flag-word setup reads r5 before
// any write to it (retail reuses an uninitialised register there; r5 only
// becomes 0 later, at the plate loop), which no source form reproduces. The body
// also keeps retail's hand-built flag words (bic/orr/lsl/and triples), the
// `mov r0, r0` barrier after each failed allocation, the `nop` fills, and the
// six calls that pass part of their arguments on the stack.
//
// C++ equivalent:
//   void PokeListWazaSodateyaDraw::CreateDraws()          // slot 0x64
//   {
//       pHeap = func_004a8b54(dwUnka4);                 // +0xa4
//       bUnka1 = func_004a8ea4(dwUnka8);                // pane count, +0xa1
//       func_002e0330(dwUnka4, 2, 1, 1);
//       mode = dwUnka8->bUnk28;                         // work +0x28
//       flags = (mode & 0xff00) | 0 | 1;                // retail builds this in place
//       func_002dffbc(dwUnka4, this, dwUnk84, 0, 0, 6, flags);
//       func_002dff54(dwUnka4, this, dwUnk84, 0, 7, flags2);
//       func_002e8040(this);
//       for (i = 0; i < 6; i++)
//       {
//           pPlate[i] = new (pHeap) PlateDraw(dwUnka4, i);   // 44 bytes, +0xb0 + i*4
//           if (bUnka1 > i)
//               func_002ecc74(pPlate[i], mode == 5 ? 3 : 0);
//           ...
//       }
//       dwUnkc8 = new (pHeap) MenuCursor(dwUnka4, dwUnk90, bUnka1);   // 56 bytes
//       func_002df5a4(dwUnkc8, 2, 8);
//       func_002df890(dwUnkc8);
//       for (i = 0; i < 6; i++)
//           func_002df758(dwUnkc8, i, aPaneValuef1[i]);      // signed bytes at +0xf1
//       dwUnkcc = new (pHeap) Pane(dwUnka4);                 // 24 bytes
//       func_002ee72c(dwUnkcc, 25);
//       for (i = 0; i < 2; i++)                              // table 0x0061cf1c
//           func_002e020c(dwUnka4, func_002e024c(dwUnka4, aId[i], 0), 0);
//   }
extern "C"
{
__asm void _ZN3App8PokeList24PokeListWazaSodateyaDraw11CreateDrawsEv()
{
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT func_004a8b54
    IMPORT func_004a8ea4
    IMPORT func_002e0330
    IMPORT func_002dffbc
    IMPORT func_002dff54
    IMPORT func_002e8040
    IMPORT func_002ecec0
    IMPORT func_002ecc74
    IMPORT func_002ea2bc
    IMPORT func_002ec850
    IMPORT func_004a8b9c
    IMPORT func_002f3468 // SetButtonInputEnable
    IMPORT func_002dfd70
    IMPORT func_002df5a4
    IMPORT func_002df890
    IMPORT func_002df758
    IMPORT func_002e5c50
    IMPORT func_002ee72c
    IMPORT func_002e024c
    IMPORT func_002e020c
    push {r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    sub sp, sp, #12
    ldr r0, [r0, #164]
    bl func_004a8b54
    mov r8, r0
    ldr r0, [r4, #168]
    bl func_004a8ea4
    mov r3, #1
    strb r0, [r4, #161]
    ldr r0, [r4, #164]
    mov r2, r3
    mov r1, #2
    bl func_002e0330
    ldr r0, [r4, #168]
    ldrb r0, [r0, #40]
    mov r6, #0
    mov r7, r0
    bic r0, r0, #255
    orr r0, r0, r6
    lsl r1, r6, #8
    bic r0, r0, #65280
    and r1, r1, #65280
    orr r0, r0, r1
    ldr r2, [r4, #132]
    mov r9, #1
    mov r1, #6
    bic r0, r0, #255
    orr r0, r0, r9
    str r1, [sp, #4]
    str r0, [sp, #8]
    str r6, [sp]
    ldr r0, [r4, #164]
    mov r3, r6
    mov r1, r4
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
    orr r0, r0, r9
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
L_002ebf9c
    mov r1, r8
    mov r0, #44
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    beq L_002ebfc0
    ldr r1, [r4, #164]
    mov r2, r5
    bl func_002ecec0
L_002ebfc0
    add r6, r4, r5, lsl #2
    cmp r0, #0
    str r0, [r6, #176]
    bne L_002ebfe4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_002ebfe4
    ldrb r0, [r4, #161]
    cmp r0, r5
    bls L_002ec030
    cmp r7, #5
    ldr r0, [r6, #176]
    moveq r1, #3
    movne r1, #0
    bl func_002ecc74
    cmp r7, #5
    nop
    bne L_002ec054
    ldr r0, [r6, #176]
    ldr r0, [r0, #24]
    mov r1, #3
    nop
    bl func_002ea2bc
    nop
    nop
    b L_002ec054
L_002ec030
    ldr r0, [r6, #176]
    mov r1, #0
    bl func_002ec850
    ldr r0, [r4, #164]
    nop
    bl func_004a8b9c
    mov r2, #0
    mov r1, r5
    bl func_002f3468
L_002ec054
    add r0, r5, #1
    and r5, r0, #255
    cmp r5, #6
    bcc L_002ebf9c
    mov r1, r8
    mov r0, #56
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    beq L_002ec08c
    ldrb r3, [r4, #161]
    ldr r1, [r4, #164]
    ldr r2, [r4, #144]
    bl func_002dfd70
L_002ec08c
    cmp r0, #0
    str r0, [r4, #200]
    bne L_002ec0ac
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_002ec0ac
    ldr r0, [r4, #200]
    mov r2, #8
    mov r1, #2
    bl func_002df5a4
    ldr r0, [r4, #200]
    nop
    bl func_002df890
    mov r5, #0
L_002ec0cc
    add r0, r4, r5
    mov r1, r5
    ldrsb r2, [r0, #241]
    ldr r0, [r4, #200]
    bl func_002df758
    add r5, r5, #1
    cmp r5, #6
    bcc L_002ec0cc
    mov r1, r8
    mov r0, #24
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    ldrne r1, [r4, #164]
    blne func_002e5c50
    cmp r0, #0
    str r0, [r4, #204]
    bne L_002ec124
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_002ec124
    ldr r0, [r4, #204]
    mov r1, #25
    bl func_002ee72c
    ldr r1, [pc, #68]
    mov r5, #0
    mov r6, sp
    ldrd r0, [r1]
    strd r0, [sp]
L_002ec144
    ldr r0, [r4, #164]
    ldr r1, [r6, r5, lsl #2]
    mov r2, #0
    bl func_002e024c
    mov r1, r0
    ldr r0, [r4, #164]
    mov r2, #0
    bl func_002e020c
    add r0, r5, #1
    and r5, r0, #255
    cmp r5, #2
    bcc L_002ec144
    add sp, sp, #12
    pop {r4, r5, r6, r7, r8, r9, pc}
    DCD 0x0061cf1c
}
}
