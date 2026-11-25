// App::PokeList::PokeListWazaSodateyaDraw::vfunc_28 @ 0x002ebcf8 (retail span
// 0x002ebcf8..0x002ebe1c, 292 bytes).
// Vtable slot 0x70: cursor-moved handler. The jump table at 0x002ebd18 maps cases
// 0..5 to the pane selection path, 6 to the default (return 1) and 7 to the
// cancel path, which asks the view for slot 1(5) and then reports 5 to the
// worker before returning 0.
//
// Image symbol: _ZN3App8PokeList24PokeListWazaSodateyaDraw19OnCursorPaneChangedEi
//
// Lane: asm-regalloc. Retail dispatches through an absolute-address jump table
// (`ldrcc pc,[pc,r1,lsl #2]` over eight DCDs) whose entries straddle the case
// bodies, and the selection path carries `nop` fillers ahead of its `beq`/branch
// pairs. A C++ `switch` lays the table and the cases out for its own register
// pressure, so neither the table offsets nor the padding reproduce.
//
// C++ shape:
//   if (m_pUnk88 == NULL) return bUnk?;                 // +0x88
//   switch (pane) {                                     // r1
//   case 0..5:
//       func_002df648(m_pUnkC8, pane);
//       if (m_pUnkA8->bUnk28 != 2) {
//           sel = func_004a8d94(m_pUnkA8, pane);
//           if (func_004aed50(m_pUnkA8, 2) != 0) return 1;
//           if (func_004a8ef8(m_pUnkA8, sel) == 1) {
//               m_pUnk88->vfunc_1(2); func_002e7f1c(this, 2); return 0;
//           }
//       } else if (m_pUnkD0 != NULL) { func_002e6cf4(m_pUnkD0, 5, 0); }
//       return 1;
//   case 7:
//       m_pUnk88->vfunc_1(5); func_002e7f1c(this, 5); return 0;
//   default:
//       return 1;
//   }
extern "C"
{
__asm void _ZN3App8PokeList24PokeListWazaSodateyaDraw19OnCursorPaneChangedEi()
{
    IMPORT func_002df648
    IMPORT func_004a8d94
    IMPORT func_004aed50
    IMPORT func_004a8ef8
    IMPORT func_002e6cf4
    IMPORT func_002e7f1c
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #136]
    cmp r0, #0
    beq L_002ebd58
    cmp r1, #8
    ldrcc pc, [pc, r1, lsl #2]
    b L_002ebdec
    DCD 0x002ebd5c
    DCD 0x002ebd5c
    DCD 0x002ebd5c
    DCD 0x002ebd5c
    DCD 0x002ebd5c
    DCD 0x002ebd5c
    DCD 0x002ebdec
    DCD 0x002ebd38
L_002ebd38
    ldr r1, [r0]
    ldr r2, [r1, #4]
    mov r1, #5
    blx r2
    mov r1, #5
    mov r0, r4
    bl func_002e7f1c
    mov r0, #0
L_002ebd58
    pop {r4, r5, r6, pc}
L_002ebd5c
    and r5, r1, #255
    ldr r0, [r4, #200]
    mov r1, r5
    bl func_002df648
    ldr r0, [r4, #168]
    nop
    ldrb r0, [r0, #40]
    cmp r0, #2
    nop
    beq L_002ebdb0
    ldr r0, [r4, #168]
    mov r1, r5
    bl func_004a8d94
    mov r5, r0
    ldr r0, [r4, #168]
    mov r1, #2
    bl func_004aed50
    cmp r0, #0
    nop
    beq L_002ebdd4
    b L_002ebdec
L_002ebdb0
    ldr r0, [r4, #208]
    cmp r0, #0
    beq L_002ebdec
    mov r2, #0
    mov r1, #5
    bl func_002e6cf4
    nop
    nop
    b L_002ebdec
L_002ebdd4
    ldr r0, [r4, #168]
    mov r1, r5
    bl func_004a8ef8
    cmp r0, #1
    nop
    beq L_002ebdf4
L_002ebdec
    mov r0, #1
    pop {r4, r5, r6, pc}
L_002ebdf4
    ldr r0, [r4, #136]
    ldr r1, [r0]
    ldr r2, [r1, #4]
    mov r1, #2
    blx r2
    mov r1, #2
    mov r0, r4
    bl func_002e7f1c
    mov r0, #0
    pop {r4, r5, r6, pc}
}
}
