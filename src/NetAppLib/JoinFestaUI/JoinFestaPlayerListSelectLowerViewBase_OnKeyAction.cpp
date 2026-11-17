// NetAppLib::JoinFestaUI::JoinFestaPlayerListSelectLowerViewBase::OnKeyAction
// @ 0x0046d848 (retail span 0x0046d848..0x0046d99c, 340 bytes, no literal pool).
//
// Slot 0x5c: the button dispatch. It answers 1 while the primary vtable slot 0x20
// or the pane list at +0xfc reports busy; otherwise it maps the pressed triggers
// onto actions of the tool at +0x10 (func_002f326c): A starts action 0, B action 1,
// X actions 2 then 6, and circle-pad up/down actions 3 and 4, each answering 0. The
// mask argument in r2 is only forwarded to the pad test, never inspected.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase11OnKeyActionEPvPvPv
//
// Lane: asm. Every comparison that ends a branch is padded with a `nop`, the
// two-second-pane test reaches the object at +0xfc through two loads before the
// `blx`, and the prologue saves r8 that the body never touches (frame alignment);
// the members +0x10 and +0xfc have no declaration in the class header, so they
// could only be reached with pointer casts.
//
// C++ equivalent:
//   int JoinFestaPlayerListSelectLowerViewBase::OnKeyAction(void* pArg1, void* pKey, void* pPad)
//   {
//       if (vfunc_8() != 0)                         // primary vtable slot 0x20
//           return 0;
//       if (m_pUnkFC->vfunc_8() != 0)               // its vtable slot 0x20
//           return 0;
//       if (IsTrigger(pKey, 0x20, 0))               // func_004b5064
//       {
//           m_pUnk10->StartSelectedAct(0);          // func_002f326c
//           return 0;
//       }
//       if (IsTrigger(pKey, 0x40, 0))
//       {
//           m_pUnk10->StartSelectedAct(1);
//           return 0;
//       }
//       if (IsTrigger(pKey, 0x80, 0))
//       {
//           m_pUnk10->StartSelectedAct(2);
//           m_pUnk10->StartSelectedAct(6);
//           return 0;
//       }
//       if (IsTrigger(pPad, 1))                     // func_004b47e0
//       {
//           m_pUnk10->StartSelectedAct(3);
//           return 0;
//       }
//       if (IsTrigger(pPad, 2))
//           m_pUnk10->StartSelectedAct(4);
//       return 1;
//   }

extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase11OnKeyActionEPvPvPv()
{
    IMPORT func_004b5064 // IsTrigger
    IMPORT func_002f326c // StartSelectedAct
    IMPORT func_004b47e0 // IsTrigger
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r6, r1
    ldr r0, [r0]
    mov r7, r2
    mov r5, #1
    ldr r1, [r0, #0x20]
    mov r0, r4
    blx r1
    cmp r0, #0
    bne |L46d88c|
    ldr r0, [r4, #0xfc]
    ldr r1, [r0]
    ldr r1, [r1, #0x20]
    blx r1
    cmp r0, #0
    beq |L46d894|
|L46d88c|
    mov r5, #0
    b |L46d994|
|L46d894|
    mov r2, #0
    mov r1, #0x20
    mov r0, r6
    bl func_004b5064
    cmp r0, #0
    nop
    beq |L46d8c8|
    ldr r0, [r4, #0x10]
    mov r1, #0
    bl func_002f326c
    mov r5, #0
    nop
    b |L46d994|
|L46d8c8|
    mov r2, #0
    mov r1, #0x40
    mov r0, r6
    bl func_004b5064
    cmp r0, #0
    nop
    beq |L46d8fc|
    ldr r0, [r4, #0x10]
    mov r1, #1
    bl func_002f326c
    mov r5, #0
    nop
    b |L46d994|
|L46d8fc|
    mov r2, #0
    mov r1, #0x80
    mov r0, r6
    bl func_004b5064
    cmp r0, #0
    nop
    beq |L46d93c|
    ldr r0, [r4, #0x10]
    mov r1, #2
    bl func_002f326c
    ldr r0, [r4, #0x10]
    mov r1, #6
    bl func_002f326c
    mov r5, #0
    nop
    b |L46d994|
|L46d93c|
    mov r1, #1
    mov r0, r7
    bl func_004b47e0
    cmp r0, #0
    nop
    beq |L46d96c|
    ldr r0, [r4, #0x10]
    mov r1, #3
    bl func_002f326c
    mov r5, #0
    nop
    b |L46d994|
|L46d96c|
    mov r1, #2
    mov r0, r7
    bl func_004b47e0
    cmp r0, #0
    nop
    beq |L46d994|
    ldr r0, [r4, #0x10]
    mov r1, #4
    bl func_002f326c
    mov r5, #0
|L46d994|
    mov r0, r5
    pop {r4, r5, r6, r7, r8, pc}
}
}
