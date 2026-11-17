// app::tool::InfoWindowSheetType::Update @ 0x00302a40 (retail span
// 0x00302a40..0x00302c94, 596 bytes, plus the 4-byte literal pool word
// 0x00050023 at 0x00302c90).
//
// Sheet page state machine, run every frame from the Update override (vtable slot
// 0x34). It bumps the frame counter at +0xc0, lets app::tool::InfoWindowBase::
// Update run, starts the page when the +0xc4 flag is set (three pane animations
// through the actor at +0x60 and the panes at +0x90/+0x94), and then walks the
// page state at +0xbc through idle, wait (1), anime end (2) and closing (3/4),
// playing SE 0x00050023 when the +0x9d flag is set and calling the +0xa0 listener
// as a tail call when the close finishes.
//
// Image symbol: _ZN3app4tool19InfoWindowSheetType6UpdateEv
//
// Lane: asm. app::tool::InfoWindowSheetType has no header in include/, so there
// is no class to declare the override in. The body also ends its close path in a
// `bx r1` tail call through the +0xa0 listener's slot 2, keeps the sound id as a
// pool literal, and repeats five compiled-out GFL_ASSERT `nop` shapes.
//
// C++ equivalent:
//   void app::tool::InfoWindowSheetType::Update(void)
//   {
//       ++dwUnkC0;                                  // +0xc0 frame counter
//       app::tool::InfoWindowBase::Update();
//       if (bUnkC5 != 0)                            // +0xc5 the page was closed
//       {
//           bUnkBC = 4;                             // +0xbc page state
//           dwUnkC0 = 0;
//           bUnkC5 = 0;
//           bUnkC4 = 0;
//       }
//       if (bUnkC4 != 0)                            // +0xc4 start the page
//       {
//           if (dwUnk60 != NULL)                    // +0x60 the animated actor
//           {
//               // the position words at +0xa4/+0xa8/+0xac are copied into the
//               // panes at +0x90 and +0x94, negated for the second, and both get
//               // bit 0x10 of their +0x44 flags byte set.
//               StartAnime(dwUnk60, 0, 0, 1, 1);            // func_00316ec8
//               StartAnime(dwUnk60, 0, 5, 1, 1);
//               StartAnime(dwUnk60, 0, idFromD0, 1, 1);     // +0xd0 1..4 -> 6,1,2,3
//           }
//           if (bUnk9D != 0)                        // +0x9d sound flag
//               PlaySE(0x00050023, 0, -1, 0);       // func_003bde0c, pool literal
//           bUnkBC = 1;                             // +0xbc
//           dwUnkC0 = 0;
//           bUnkC4 = 0;
//       }
//       switch (bUnkBC)
//       {
//       case 1:                                     // one frame of wait
//           if (dwUnkC0 != 0)
//           {
//               bUnkBC = 2;
//               dwUnkC0 = 0;
//           }
//           return;
//       case 2:                                     // wait for the animation
//           if (dwUnk60 != NULL && IsAnimeEnd(dwUnk60, 0, 0))   // func_00316d98
//           {
//               pSharedB8->bUnk08 = 2;              // +0xb8 shared object
//               bUnkBC = 3;
//               dwUnkC0 = 0;
//           }
//           return;
//       case 4:                                     // closing finished
//           if (dwUnkC0 != 0)
//           {
//               bUnkBC = 0;
//               dwUnkC0 = 0;
//               bUnk6D = 0;
//               pSharedB8->bUnk08 = 0;
//               if (pListenerA0 != NULL)
//                   pListenerA0->vfunc_2();         // +0xa0, slot 2, tail call
//           }
//           return;
//       default:
//           return;
//       }
//   }
extern "C"
{
__asm void _ZN3app4tool19InfoWindowSheetType6UpdateEv()
{
    IMPORT _ZN3app4tool14InfoWindowBase6UpdateEv
    IMPORT func_00316d98        // IsAnimeEnd
    IMPORT func_00316ec8        // StartAnime
    IMPORT func_003bde0c        // PlaySE
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    ldr r0, [r0, #192]
    add r0, r0, #1
    str r0, [r4, #192]
    mov r0, r4
    bl _ZN3app4tool14InfoWindowBase6UpdateEv
    ldrb r0, [r4, #197]
    mov r7, #0
    cmp r0, #0
    beq L_00302af0
L_00302a6c
    mov r0, #4
    strb r0, [r4, #188]
    str r7, [r4, #192]
    strb r7, [r4, #197]
    strb r7, [r4, #196]
L_00302a80
    ldrb r0, [r4, #188]
    cmp r0, #1
    beq L_00302c2c
    cmp r0, #2
    beq L_00302c48
    cmp r0, #3
    beq L_00302c44
    cmp r0, #4
    bne L_00302c44
    ldr r0, [r4, #192]
    cmp r0, #0
    beq L_00302c44
    mov r0, #0
    strb r0, [r4, #188]
    mov r1, r0
    mov r0, r4
    str r7, [r4, #192]
    strb r1, [r0, #109]
    ldr r0, [r4, #184]
    strb r7, [r0, #8]
    ldr r0, [r4, #160]
    cmp r0, #0
    beq L_00302c44
    ldr r1, [r0]
    ldr r1, [r1, #8]
    add sp, sp, #4
    pop {r4, r5, r6, r7, r8, r9, lr}
    bx r1
L_00302af0
    ldrb r0, [r4, #196]
    cmp r0, #0
    beq L_00302a80
    mov r0, r4
    ldr r0, [r0, #96]
    movs r6, r0
    nop
    beq L_00302bec
    ldr r1, [r4, #144]
    ldr r0, [r4, #172]
    ldrd r2, [r4, #164]
    mov r5, #4
    str r0, [r1, #36]
    strd r2, [r1, #28]
    ldrb r0, [r1, #68]
    mov r8, #1
    and r0, r0, #239
    orr r0, r0, #16
    strb r0, [r1, #68]
    add r1, r4, #164
    vldr s0, [r4, #172]
    ldr r0, [r4, #148]
    vldmia r1, {s1-s2}
    vneg.f32 s0, s0
    add r1, r0, #28
    vneg.f32 s1, s1
    vneg.f32 s2, s2
    vstr s0, [r0, #36]
    vstmia r1, {s1-s2}
    ldrb r1, [r0, #68]
    and r1, r1, #239
    orr r1, r1, #16
    strb r1, [r0, #68]
    ldr r0, [r4, #208]
    cmp r0, #1
    moveq r5, #6
    beq L_00302ba4
    cmp r0, #2
    moveq r5, #1
    beq L_00302ba4
    cmp r0, #3
    moveq r5, #2
    beq L_00302ba4
    cmp r0, #4
    moveq r5, #3
L_00302ba4
    mov r2, #0
    mov r3, #1
    mov r1, r2
    mov r0, r6
    str r8, [sp]
    bl func_00316ec8
    mov r3, #1
    mov r2, #5
    mov r1, #0
    mov r0, r6
    str r8, [sp]
    bl func_00316ec8
    mov r3, #1
    mov r2, r5
    mov r1, #0
    mov r0, r6
    str r8, [sp]
    bl func_00316ec8
L_00302bec
    ldrb r0, [r4, #157]
    cmp r0, #0
    beq L_00302c0c
    mov r3, #0
    ldr r0, [pc, #140]
    mvn r2, #0
    mov r1, r3
    bl func_003bde0c
L_00302c0c
    mov r0, #1
    strb r0, [r4, #188]
    str r7, [r4, #192]
    strb r7, [r4, #196]
    ldrb r0, [r4, #197]
    cmp r0, #0
    beq L_00302a80
    b L_00302a6c
L_00302c2c
    ldr r0, [r4, #192]
    cmp r0, #0
    beq L_00302c44
    mov r0, #2
    str r7, [r4, #192]
    strb r0, [r4, #188]
L_00302c44
    pop {r3, r4, r5, r6, r7, r8, r9, pc}
L_00302c48
    mov r0, r4
    ldr r0, [r0, #96]
    cmp r0, #0
    nop
    beq L_00302c44
    mov r2, #0
    mov r1, r2
    bl func_00316d98
    cmp r0, #0
    nop
    beq L_00302c44
    ldr r0, [r4, #184]
    mov r1, #2
    strb r1, [r0, #8]
    mov r0, #3
    strb r0, [r4, #188]
    str r7, [r4, #192]
    pop {r3, r4, r5, r6, r7, r8, r9, pc}
    DCD 0x00050023
}
}
