// app::tool::InfoWindowSheetTypeLocalListener::OnButton @ 0x003081a4 (retail span
// 0x003081a4..0x00308274, 208 bytes, plus the 4-byte literal pool word
// 0x00050007 at 0x00308270).
//
// Button-input handler of the sheet page listener: only the state-2 page reacts.
// An A (0x10) or B (0x20) trigger plays SE 0x00050007 when the cursor byte at
// +0x9d is set, then marks the page closed through the flag at +0x8 of the
// object at +0xb8 and the owning window's +0xc5 byte. Returns 0 for states 1 and
// 2, 1 for any other state.
//
// Image symbol: _ZN3app4tool32InfoWindowSheetTypeLocalListener8OnButtonEPN4gfl22ui6ButtonE
//
// Lane: asm. app::tool::InfoWindowSheetTypeLocalListener has no header in
// include/, so there is no class to declare the override in; the body also
// reloads the A trigger and reads the cursor byte with `ldrsb` off raw window
// offsets (+0x9d/+0xb8/+0xc5) that nothing in this tree models.
//
// C++ equivalent:
//   s32 app::tool::InfoWindowSheetTypeLocalListener::OnButton(void* pInput)
//   {
//       if (bState == 1)                        // +0x8 listener state
//           return 0;
//       if (bState != 2)
//           return 1;
//       bool pressed = IsTrigger(pInput, 0x10, 0);      // func_004b5064
//       if (!pressed)
//           pressed = IsTrigger(pInput, 0x20, 0);
//       if (!pressed)
//           return 0;
//       UNK_TYPE* pOwner = pOwner04;             // +0x4, the owning window
//       if (IsTrigger(pInput, 0x10, 0) || pOwner->bUnk9D != 0)
//           PlaySE(0x00050007, 0, -1, 0);        // func_003bde0c, pool literal
//       pOwner->pUnkB8->bUnk08 = 1;              // +0xb8 object, +0x8 flag
//       pOwner->bUnkC5 = 1;                      // +0xc5
//       return 0;
//   }
extern "C"
{
__asm void _ZN3app4tool32InfoWindowSheetTypeLocalListener8OnButtonEPN4gfl22ui6ButtonE()
{
    IMPORT func_004b5064        // IsTrigger
    IMPORT func_003bde0c        // PlaySE
    push {r4, r5, r6, lr}
    mov r5, r1
    ldrb r1, [r0, #8]
    mov r4, r0
    mov r0, #1
    cmp r1, #1
    beq L_00308268
    cmp r1, #2
    bne L_0030826c
    mov r2, #0
    mov r1, #16
    mov r0, r5
    bl func_004b5064
    cmp r0, #0
    bne L_003081f8
    mov r2, #0
    mov r1, #32
    mov r0, r5
    bl func_004b5064
    cmp r0, #0
    beq L_00308268
L_003081f8
    mov r2, #0
    mov r1, #16
    mov r0, r5
    bl func_004b5064
    cmp r0, #0
    ldr r5, [pc, #92]
    ldr r0, [r4, #4]
    beq L_0030822c
    ldrsb r0, [r0, #157]
    cmp r0, #0
    nop
    beq L_00308254
    b L_00308240
L_0030822c
    nop
    ldrsb r0, [r0, #157]
    cmp r0, #0
    nop
    beq L_00308254
L_00308240
    mov r3, #0
    mvn r2, #0
    mov r1, r3
    mov r0, r5
    bl func_003bde0c
L_00308254
    ldr r0, [r4, #4]
    mov r2, #1
    ldr r1, [r0, #184]
    strb r2, [r1, #8]
    strb r2, [r0, #197]
L_00308268
    mov r0, #0
L_0030826c
    pop {r4, r5, r6, pc}
    DCD 0x00050007
}
}
