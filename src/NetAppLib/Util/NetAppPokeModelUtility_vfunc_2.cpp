// NetAppLib::Util::NetAppPokeModelUtility::vfunc_2 @ 0x00477f00
// (retail span 0x00477f00..0x0047810c, 524 bytes, including the five absolute
// target words of the state switch).
//
// Poke-model utility, vtable slot +0x8: per-frame pump of the model state machine
// keyed on the state byte at +0x14. Every call first updates the model at +0x8
// (func_00443cec) and, when the descriptor at +0x30 exists, passes its +0x34
// word to func_003fa754 with 0. State 1 starts the model through func_00443c38,
// func_00442e74 and func_00443808 plus the two scene calls on
// `[this+4] + 0x2c`, then moves to state 2; state 2 walks the rows at +0x10
// (stride 0x40) and either clears each row's flags and advances to state 3 when
// +0x1c is set, or only runs func_004778b0 over them; state 3 runs func_004778b0
// per row, stops early when a row's +0x20 byte is set, and otherwise tears the
// model down before state 4, which pops the frame and falls through into the
// helper at 0x0047810c with `this` in r0.
//
// Image symbol: _ZN9NetAppLib4Util22NetAppPokeModelUtility7vfunc_2Ev
//
// Lane: asm. The switch is `ldrcc pc, [pc, r0, lsl #2]` over five absolute target
// words stored inside the function's own span (the first target is the shared
// return), and the state-4 exit has no branch at all: it pops `{r4, r5, r6, lr}`
// and falls through into the function that begins at 0x0047810c, which is the end
// of this span. A C++ function cannot fall out of its own body into the next
// translated unit.
//
// C++ equivalent:
//   void vfunc_2()
//   {
//       if (m_unk8 != NULL)                                  // +0x8, the model
//       {
//           func_00443cec(m_unk8);
//       }
//       if (m_unk30 != NULL)                                 // +0x30 / +0x34
//       {
//           func_003fa754(m_unk30, m_unk34, 0);
//       }
//       switch (m_bUnk14)                                    // +0x14, state byte
//       {
//       case 1:
//           if (func_00443c38(m_unk8) == 0)
//           {
//               return;
//           }
//           func_00442e74(m_unk8, m_unk2c, 1, 0);
//           func_00443808(m_unk8, ((UNK_TYPE*)m_unk4)->pUnk8, (u8*)this + 0x20);
//           func_0030ec98(((UNK_TYPE*)m_unk4)->pUnk2c, 0, m_unkc, 0);
//           func_003103d0(((UNK_TYPE*)m_unk4)->pUnk2c, 0, m_unk8, 0);
//           m_bUnk14 = 2;
//           break;
//       case 2:
//           if (m_bUnk1c != 0)                               // +0x1c
//           {
//               for (u32 i = 0; i < m_unk18; i++)            // +0x18, row count
//               {
//                   u8* pRow = (u8*)m_unk10 + i * 0x40;      // +0x10, rows
//                   if (pRow[0x20] != 0 && pRow[0x20] != 3)
//                   {
//                       pRow[0x21] = 1;
//                       *(u32*)(pRow + 0x24) = 2;
//                       *(u16*)(pRow + 0x2c) = 0;
//                   }
//               }
//               m_bUnk14 = 3;
//           }
//           else
//           {
//               for (u32 i = 0; i < m_unk18; i++)
//               {
//                   func_004778b0((u8*)m_unk10 + i * 0x40);
//               }
//           }
//           break;
//       case 3:
//           for (u32 i = 0; i < m_unk18; i++)
//           {
//               u8* pRow = (u8*)m_unk10 + i * 0x40;
//               func_004778b0(pRow);
//               if (pRow[0x20] != 0)
//               {
//                   return;
//               }
//           }
//           func_00310ee8(((UNK_TYPE*)m_unk4)->pUnk2c, 0, 0);
//           func_0030f790(((UNK_TYPE*)m_unk4)->pUnk2c, 0, m_unkc, 0);
//           func_00443938(m_unk8);
//           func_004434f0(m_unk8);
//           m_bUnk14 = 4;
//           break;
//       case 4:
//           if (func_00443cb0(m_unk8) != 0)
//           {
//               func_0047810c(this);      // the next function in the image
//           }
//           break;
//       default:
//           break;
//       }
//   }
extern "C"
{
__asm void _ZN9NetAppLib4Util22NetAppPokeModelUtility7vfunc_2Ev()
{
    IMPORT func_00443cec
    IMPORT func_003fa754
    IMPORT func_00443c38
    IMPORT func_00442e74
    IMPORT func_00443808
    IMPORT func_0030ec98
    IMPORT func_003103d0
    IMPORT func_004778b0
    IMPORT func_00310ee8
    IMPORT func_0030f790
    IMPORT func_00443938
    IMPORT func_004434f0
    IMPORT func_00443cb0
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    cmp r0, #0
    blne func_00443cec
    ldr r0, [r4, #0x30]
    cmp r0, #0
    beq |L477f2c|
    ldr r1, [r4, #0x34]
    mov r2, #0
    bl func_003fa754
|L477f2c|
    ldrb r0, [r4, #0x14]
    mov r3, #0
    mov r5, #2
    cmp r0, #5
    ldrcc pc, [pc, r0, lsl #2]
|L477f40|
    pop {r4, r5, r6, pc}
    DCD 0x00477f40
    DCD 0x00477f58
    DCD 0x00477fd0
    DCD 0x00478058
    DCD 0x004780ec
|L477f58|
    ldr r0, [r4, #8]
    bl func_00443c38
    cmp r0, #0
    nop
    beq |L477f40|
    ldr r0, [r4, #8]
    ldr r1, [r4, #0x2c]
    mov r3, #0
    mov r2, #1
    bl func_00442e74
    ldr r0, [r4, #4]
    add r2, r4, #0x20
    ldr r0, [r0, #8]
    ldr r1, [r0, #8]
    ldr r0, [r4, #8]
    bl func_00443808
    ldr r0, [r4, #4]
    mov r3, #0
    ldr r2, [r4, #0xc]
    mov r1, r3
    ldr r0, [r0, #0x2c]
    bl func_0030ec98
    ldr r0, [r4, #4]
    mov r3, #0
    ldr r2, [r4, #8]
    mov r1, r3
    ldr r0, [r0, #0x2c]
    bl func_003103d0
    strb r5, [r4, #0x14]
    pop {r4, r5, r6, pc}
|L477fd0|
    ldrb r0, [r4, #0x1c]
    cmp r0, #0
    ldr r0, [r4, #0x18]
    beq |L47802c|
    cmp r0, #0
    mov r0, #0
    movhi r12, #1
    bls |L478024|
|L477ff0|
    ldr r1, [r4, #0x10]
    add r1, r1, r0, lsl #6
    ldrb r2, [r1, #0x20]
    cmp r2, #0
    cmpne r2, #3
    beq |L478014|
    strb r12, [r1, #0x21]
    str r5, [r1, #0x24]
    strh r3, [r1, #0x2c]
|L478014|
    ldr r1, [r4, #0x18]
    add r0, r0, #1
    cmp r1, r0
    bhi |L477ff0|
|L478024|
    mov r0, #3
    b |L4780e4|
|L47802c|
    cmp r0, #0
    mov r5, #0
    bls |L477f40|
|L478038|
    ldr r0, [r4, #0x10]
    add r0, r0, r5, lsl #6
    bl func_004778b0
    ldr r0, [r4, #0x18]
    add r5, r5, #1
    cmp r0, r5
    bhi |L478038|
    pop {r4, r5, r6, pc}
|L478058|
    ldr r0, [r4, #0x18]
    mov r5, #0
    cmp r0, #0
    movhi r6, #0x20
    bls |L47809c|
|L47806c|
    ldr r0, [r4, #0x10]
    add r0, r0, r5, lsl #6
    bl func_004778b0
    ldr r0, [r4, #0x10]
    add r1, r6, r5, lsl #6
    ldrb r0, [r0, r1]
    cmp r0, #0
    bne |L477f40|
    ldr r0, [r4, #0x18]
    add r5, r5, #1
    cmp r0, r5
    bhi |L47806c|
|L47809c|
    ldr r0, [r4, #4]
    mov r2, #0
    mov r1, r2
    ldr r0, [r0, #0x2c]
    bl func_00310ee8
    ldr r0, [r4, #4]
    mov r3, #0
    ldr r2, [r4, #0xc]
    mov r1, r3
    ldr r0, [r0, #0x2c]
    bl func_0030f790
    ldr r0, [r4, #8]
    nop
    bl func_00443938
    ldr r0, [r4, #8]
    nop
    bl func_004434f0
    mov r0, #4
|L4780e4|
    strb r0, [r4, #0x14]
    pop {r4, r5, r6, pc}
|L4780ec|
    ldr r0, [r4, #8]
    bl func_00443cb0
    cmp r0, #0
    nop
    beq |L477f40|
    mov r0, r4
    pop {r4, r5, r6, lr}
    mov r0, r0
}
}
