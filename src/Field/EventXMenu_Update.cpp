// Field::EventXMenu::Update @ 0x0037c808 (916-byte retail span,
// 0x0037c808..0x0037cb9c), vtable slot 0x10.
// The field-menu update: it advances the selection counter at +0x2c and, for the
// selected menu id at +0x34, either forwards the menu event to the listener or
// creates the event object for that id (EventFieldReport for 0xf,
// EventFieldQuickMatch for 7, the generic event for 3..0x14) and queues it
// through GameSys::GameEventManager::CallEvent. It returns true while an event is
// pending, which the caller sees through GameManager::+0x24/+0x44.
//
// Image symbol: _ZN5Field10EventXMenu6UpdateEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. The pinned symbol declares no parameter while the body reads r1 as
// the GameEvent* it forwards to every call, so a matching C++ declaration cannot
// name the argument. The id dispatch is a 19-entry jump table of absolute
// addresses and several call tails carry `0xe320f000` barriers.
//
// C++ equivalent:
//   GameManager* Field::EventXMenu::Update(void* pEvent)
//   {
//       if (m_kind38 == 28) { ... }             // menu id 28 forwards to the listener
//       switch (m_state2c)                      // 0, 1
//       {
//       case 0: /* dispatch by m_menuId34 */ ...
//       }
//   }

#include <Field/EventXMenu.h>

extern "C"
{
__asm void _ZN5Field10EventXMenu6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_0037e644
    IMPORT func_0010f1fc
    IMPORT func_00402e30
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT func_0039a3e8
    IMPORT func_00402e80
    IMPORT func_0039a320
    IMPORT _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    IMPORT func_003a1330
    IMPORT func_003a1230
    IMPORT func_0010f204
    IMPORT func_0010f20c
    IMPORT func_003a1844
    push {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r4, r0
    mov r5, r1
    mov r8, #0
    ldrb r0, [r0, #49]
    cmp r0, #28
    bne L_0037c850
    ldr r0, [r4, #52]
    mov r2, sp
    ldr r3, [r0, #80]
    mov r0, #28
    bl func_0037e644
    cmp r0, #0
    beq L_0037c850
    ldr r0, [r4, #44]
    add r0, r0, #1
    str r0, [r4, #44]
    b L_0037caa0
L_0037c850
    ldrb r0, [r4, #48]
    cmp r0, #0
    bne L_0037caa0
    ldr r0, [r4, #44]
    cmp r0, #0
    beq L_0037c874
    cmp r0, #1
    bne L_0037cb64
    b L_0037cb6c
L_0037c874
    ldr r0, [r4, #52]
    bl func_0010f1fc
    cmp r0, #15
    mov r7, #1
    beq L_0037c954
    ldr r0, [r4, #52]
    bl func_0010f1fc
    cmp r0, #7
    nop
    beq L_0037c9cc
    ldr r0, [r4, #52]
    bl func_0010f1fc
    cmp r0, #2
    nop
    beq L_0037caa0
    ldr r0, [r4, #52]
    bl func_0010f1fc
    cmp r0, #18
    nop
    beq L_0037caa0
    ldr r0, [r4, #52]
    bl func_0010f1fc
    cmp r0, #19
    ldr r0, [r4, #52]
    beq L_0037ca44
    bl func_0010f1fc
    cmp r0, #8
    ldr r0, [r4, #52]
    beq L_0037ca78
    bl func_0010f1fc
    cmp r0, #30
    ldr r0, [r4, #52]
    beq L_0037cab8
    bl func_0010f1fc
    sub r0, r0, #3
    cmp r0, #18
    ldrcc pc, [pc, r0, lsl #2]
    b L_0037cb64
    DCD 0x0037caf8
    DCD 0x0037caf8
    DCD 0x0037caf8
    DCD 0x0037caf8
    eorseq ip, r7, r4, ror #22
    eorseq ip, r7, r4, ror #22
    DCD 0x0037caf8
    DCD 0x0037caf8
    DCD 0x0037caf8
    DCD 0x0037caf8
    DCD 0x0037caf8
    DCD 0x0037caf8
    eorseq ip, r7, r4, lsr #22
    DCD 0x0037caf8
    eorseq ip, r7, r4, lsr #22
    eorseq ip, r7, r4, lsr #22
    eorseq ip, r7, r4, lsr #22
    eorseq ip, r7, r4, lsr #22
L_0037c954
    ldr r6, [r5, #32]
    mov r0, r6
    bl func_00402e30
    mov r1, r0
    mov r0, #96
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    movs r5, r0
    nop
    beq L_0037c990
    mov r0, r6
    bl func_00402e30
    mov r1, r0
    mov r0, r5
    bl func_0039a3e8
    mov r5, r0
L_0037c990
    mov r1, r5
    mov r0, r6
    bl func_00402e80
    ldr r1, [r4, #52]
    mov r0, r5
    add r2, r4, #24
    bl func_0039a320
    ldr r0, [r4, #44]
    add r0, r0, #1
    str r0, [r4, #44]
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r0, [r0, #36]
    str r7, [r0, #68]
    mov r0, #0
    pop {r3, r4, r5, r6, r7, r8, r9, pc}
L_0037c9cc
    ldr r6, [r5, #32]
    mov r0, r6
    bl func_00402e30
    mov r1, r0
    mov r0, #96
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    movs r5, r0
    nop
    beq L_0037ca08
    mov r0, r6
    bl func_00402e30
    mov r1, r0
    mov r0, r5
    bl func_003a1330
    mov r5, r0
L_0037ca08
    mov r1, r5
    mov r0, r6
    bl func_00402e80
    ldr r1, [r4, #52]
    mov r0, r5
    add r2, r4, #24
    bl func_003a1230
    ldr r0, [r4, #44]
    add r0, r0, #1
    str r0, [r4, #44]
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r0, [r0, #36]
    str r7, [r0, #68]
    mov r0, #0
    pop {r3, r4, r5, r6, r7, r8, r9, pc}
L_0037ca44
    nop
    bl func_0010f204
    mov r6, r0
    ldr r0, [r4, #52]
    mov r1, r6
    bl func_0010f20c
    mov r2, r0
    mov r1, r6
    mov r0, r5
    bl func_003a1844
    nop
    nop
    b L_0037caa0
L_0037ca78
    nop
    bl func_0010f1fc
    ldr r1, [r4, #52]
    mov r2, sp
    ldr r3, [r1, #80]
    mov r1, r5
    bl func_0037e644
    cmp r0, #0
    nop
    beq L_0037cb64
L_0037caa0
    nop
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r0, [r0, #36]
    str r8, [r0, #68]
    mov r0, #1
    pop {r3, r4, r5, r6, r7, r8, r9, pc}
L_0037cab8
    ldr r3, [r0, #80]
    mov r2, sp
    mov r1, r5
    mov r0, #30
    bl func_0037e644
    cmp r0, #0
    nop
    beq L_0037cb64
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r0, [r0, #36]
    mov r1, #2
    str r1, [r0, #68]
    ldr r0, [r4, #44]
    add r0, r0, #1
    str r0, [r4, #44]
    b L_0037cb64
    ldr r0, [r4, #52]
    bl func_0010f1fc
    ldr r1, [r4, #52]
    mov r2, sp
    ldr r3, [r1, #80]
    mov r1, r5
    bl func_0037e644
    cmp r0, #0
    nop
    beq L_0037cb64
    b L_0037cb4c
    ldr r0, [r4, #52]
    bl func_0010f1fc
    ldr r1, [r4, #52]
    mov r2, sp
    ldr r3, [r1, #80]
    mov r1, r5
    bl func_0037e644
    cmp r0, #0
    nop
    beq L_0037cb64
L_0037cb4c
    ldr r0, [r4, #44]
    add r0, r0, #1
    str r0, [r4, #44]
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r0, [r0, #36]
    str r7, [r0, #68]
L_0037cb64
    mov r0, #0
    pop {r3, r4, r5, r6, r7, r8, r9, pc}
L_0037cb6c
    str r8, [r4, #44]
    ldr r0, [r4, #52]
    ldr r1, [r0]
    ldr r1, [r1, #28]
    blx r1
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r0, [r0, #36]
    ldr r0, [r0, #68]
    cmp r0, #0
    moveq r0, #1
    bne L_0037cb64
    pop {r3, r4, r5, r6, r7, r8, r9, pc}
}
}
