// app::tool::InfoWindowBase::WaitForRelease @ 0x002f5c50 (retail span
// 0x002f5c50..0x002f5d14, 196 bytes, plus the 4-byte literal pool word
// 0x0000ea60 at 0x002f5d10).
//
// Waits for the window to come up before it is used: while the creation query in
// vtable slot 0x54 returns zero the body sleeps 1 ms and asks again, giving up
// after 0xea60 polls; then it calls slot 0x7c and releases the
// InfoWindowDataManager at +0x88 when the +0x8e flag is set.
//
// Image symbol: _ZN3app4tool14InfoWindowBase14WaitForReleaseEv
//
// Lane: asm. The head inlines a compiled-out GFL_ASSERT argument setup
// (`mov r0..r3,#0` plus the `mov r0,r0` barrier), the poll count is the literal
// 0x0000ea60 in the trailing pool, and both queries dispatch through the vtable
// slots 0x54/0x7c that no declaration in this tree covers.
//
// C++ equivalent:
//   void app::tool::InfoWindowBase::WaitForRelease(void)
//   {
//       if (vfunc_21() == 0)                     // vtable slot 0x54
//       {
//           u32 polls = 1;
//           while (vfunc_21() == 0)
//           {
//               if (polls >= 0xea60)             // pool literal
//                   break;
//               ++polls;
//               gfl2::thread::ThreadStatic::CurrentSleep(1);
//           }
//       }
//       vfunc_31();                              // vtable slot 0x7c
//       if (bUnk8e != 0 && pDataManager != NULL)  // +0x8e, +0x88 word
//       {
//           pDataManager->vfunc_1();             // vtable slot 0x04
//           pDataManager = NULL;
//       }
//   }
extern "C"
{
__asm void _ZN3app4tool14InfoWindowBase14WaitForReleaseEv()
{
    IMPORT _ZN4gfl26thread12ThreadStatic12CurrentSleepEi
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0]
    ldr r1, [r0, #84]
    mov r0, r4
    blx r1
    cmp r0, #0
    bne L_002f5c84
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_002f5c84
    ldr r0, [r4]
    ldr r1, [r0, #84]
    mov r0, r4
    blx r1
    cmp r0, #0
    ldreq r6, [pc, #112]
    moveq r5, #1
    bne L_002f5cd4
    b L_002f5cb4
L_002f5ca8
    add r5, r5, #1
    cmp r5, r6
    bcs L_002f5cd4
L_002f5cb4
    mov r0, #1
    bl _ZN4gfl26thread12ThreadStatic12CurrentSleepEi
    ldr r0, [r4]
    ldr r1, [r0, #84]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq L_002f5ca8
L_002f5cd4
    ldr r0, [r4]
    ldr r1, [r0, #124]
    mov r0, r4
    blx r1
    ldrb r0, [r4, #142]
    cmp r0, #0
    ldrne r0, [r4, #136]
    cmpne r0, #0
    beq L_002f5d0c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #136]
L_002f5d0c
    pop {r4, r5, r6, pc}
    DCD 0x0000ea60
}
}
