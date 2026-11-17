// app::tool::InfoWindowBookTypeLocalListener::vfunc_2 @ 0x00308028 (retail span
// 0x00308028..0x0030819c, 372 bytes).
//
// Key-input handler of the book page listener: only the state-2 page reacts.
// Key 0 presses the book-type button (+0xd5 of the owning window), key 1 hands
// the current entry index (+0xc0) to the window's handler at +0xa8, key 2
// confirms into state 6, and key 3 moves to state 7 while the index is still
// below the last entry (+0xbc). Every handled key returns 0; the state-1 page
// also returns 0 and any other state returns 1.
//
// Image symbol: _ZN3app4tool31InfoWindowBookTypeLocalListener7vfunc_2Ev
//
// Lane: asm. app::tool::InfoWindowBookTypeLocalListener has no header in
// include/, so there is no class to declare the override in, and the body drives
// the owning window through raw offsets (+0xa8/+0xbc/+0xc0/+0xc8/+0xd5/...) that
// the tree does not model.
//
// C++ equivalent:
//   s32 app::tool::InfoWindowBookTypeLocalListener::vfunc_2(u32 key)
//   {
//       if (bState == 1)                      // +0x8 listener state
//           return 0;
//       if (bState != 2)
//           return 1;
//       UNK_TYPE* pOwner = pOwner04;          // +0x4, the owning window
//       if (key == 0)
//       {
//           MarkButtonActive(pOwner);         // +0xc8 object and its +0x8 state
//           pOwner->bUnkD5 = 1;               // +0xd5 book-type button pressed
//           return 0;
//       }
//       if (key == 1)
//       {
//           if (pOwner->pUnkA8 == NULL)       // +0xa8 entry handler
//               return 0;
//           pOwner->pUnkA8->vfunc_4(pOwner->dwUnkC0);    // +0xc0 entry index
//           return 0;
//       }
//       if (key == 2)
//       {
//           if (pOwner->dwUnkC0 == 0)         // no entry selected
//               return 0;
//           MarkButtonActive(pOwner);
//           func_002fee40(pOwner, 1, 0);      // confirm
//           pOwner->bUnkCC = 6;               // +0xcc page state
//           pOwner->dwUnkD0 = 0;              // +0xd0
//           pOwner->bUnk1B4 = 0;              // +0x1b4
//           return 0;
//       }
//       if (key == 3)
//       {
//           if (pOwner->dwUnkBC == 0)         // +0xbc entry count
//               return 0;
//           if (pOwner->dwUnkBC - 1 <= pOwner->dwUnkC0)
//               return 0;                     // already the last entry
//           MarkButtonActive(pOwner);
//           func_002fee40(pOwner, 1, 2);      // advance to the next type
//           pOwner->bUnkCC = 7;               // +0xcc page state
//           pOwner->dwUnkD0 = 0;              // +0xd0
//           pOwner->bUnk1B4 = 0;              // +0x1b4
//           return 0;
//       }
//       return 0;
//   }
extern "C"
{
__asm void _ZN3app4tool31InfoWindowBookTypeLocalListener7vfunc_2Ev()
{
    IMPORT func_002fee40
    push {r4, r5, r6, lr}
    mov r2, #1
    ldrb r3, [r0, #8]
    cmp r3, #1
    beq L_00308048
    cmp r3, #2
    bne L_0030804c
    b L_00308054
L_00308048
    mov r2, #0
L_0030804c
    mov r0, r2
    pop {r4, r5, r6, pc}
L_00308054
    cmp r1, #0
    beq L_003080e4
    cmp r1, #1
    beq L_0030811c
    cmp r1, #2
    mov r6, #0
    beq L_00308140
    cmp r1, #3
    bne L_00308048
    ldr r4, [r0, #4]
    ldr r0, [r4, #188]
    cmp r0, #0
    beq L_00308048
    ldr r1, [r4, #192]
    sub r0, r0, #1
    cmp r0, r1
    bls L_00308048
    ldr r5, [r4, #200]
    mov r0, #1
    strb r0, [r5, #8]
    ldr r0, [r5, #4]
    ldr r0, [r0, #16]
    ldrb r1, [r5, #8]
    cmp r1, #2
    moveq r1, #1
    movne r1, #0
    strb r1, [r0, #37]
    mov r2, #2
    mov r1, #1
    mov r0, r4
    bl func_002fee40
    mov r0, #7
    strb r0, [r4, #204]
    str r6, [r4, #208]
    strb r6, [r4, #436]
    b L_00308048
L_003080e4
    ldr r5, [r0, #4]
    mov r0, #1
    ldr r4, [r5, #200]
    strb r0, [r4, #8]
    ldr r0, [r4, #4]
    ldr r0, [r0, #16]
    ldrb r1, [r4, #8]
    cmp r1, #2
    moveq r1, #1
    movne r1, #0
    strb r1, [r0, #37]
    mov r0, #1
    strb r0, [r5, #213]
    b L_00308048
L_0030811c
    ldr r1, [r0, #4]
    ldr r0, [r1, #168]
    cmp r0, #0
    beq L_00308048
    ldr r2, [r0]
    ldr r1, [r1, #192]
    ldr r2, [r2, #16]
    blx r2
    b L_00308048
L_00308140
    ldr r4, [r0, #4]
    ldr r0, [r4, #192]
    cmp r0, #0
    beq L_00308048
    ldr r5, [r4, #200]
    mov r0, #1
    strb r0, [r5, #8]
    ldr r0, [r5, #4]
    ldr r0, [r0, #16]
    ldrb r1, [r5, #8]
    cmp r1, #2
    moveq r1, #1
    movne r1, #0
    strb r1, [r0, #37]
    mov r2, #0
    mov r1, #1
    mov r0, r4
    bl func_002fee40
    mov r0, #6
    strb r0, [r4, #204]
    str r6, [r4, #208]
    strb r6, [r4, #436]
    b L_00308048
}
}
