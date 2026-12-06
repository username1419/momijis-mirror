// App::Event::StaffrollEvent::Update @ 0x002dbd4c (420-byte retail span,
// 0x002dbd4c..0x002dbef0).
//
// Vtable slot 0x10: one step of the staff roll's five-state machine on the word
// at +0x8, dispatched through an `ldrcc pc` table. State 0 builds the 0x50-byte
// sub-event from the game event manager's heap, registers it and starts it;
// state 1 reports the transition; state 2 waits for the caller's game manager to
// lose its base process; state 3 builds the 0xa4-byte sub-event, copies the
// location record at +0x18 into it and starts it; state 4 reports done.
//
// Image symbol: _ZN3App5Event14StaffrollEvent6UpdateEPN7GameSys14AppInit_UnkownE
//
// Lane: asm, repin-needed. The pin spells no parameters while the body reads the
// caller's r1 as the game manager (`mov r0, r1` then `ldr r6, [r0, #0x20]`) and
// the class header already declares Update(void* pArg), so the C++ definition
// would mangle as _ZN3App5Event14StaffrollEvent7UpdateEPv. The two sub-event
// types have no declaration in the header, the frame reserves a slot for the
// two-byte argument block passed in r1, and the vtable calls go through `blx ip`
// (notes/asm_to_cpp.md).
//
// C++ equivalent:
//   bool App::Event::StaffrollEvent::Update(void* pArg)
//   {
//       void* pManager = *(void**)((u8*)pArg + 0x20);      // GameSys::GameEventManager
//       switch (this->dwUnk8)
//       {
//       case 0:                                            // start the 0x50-byte sub-event
//           {
//               u8* pNew = (u8*)operator new(0x50, func_00402e30(pManager));   // GetHeap
//               if (pNew != NULL)
//               {
//                   pNew = (u8*)func_0039ce5c(pNew, func_00402e30(pManager));
//               }
//               func_00402e80(pManager, pNew);             // CallEvent
//               aZero2[0] = 0;
//               aZero2[1] = 0;
//               func_0039ccac(pNew, aZero2);
//               pNew->vfunc_7(NULL, NULL, NULL);           // slot 0x1c, blx through the vtable
//               this->dwUnk8 = 1;
//           }
//           break;
//       case 1:                                            // hand over to the wait state
//           func_004033b4(1);
//           this->dwUnk8 = 2;
//           break;
//       case 2:                                            // wait for the base process
//           if (func_004bf518(pArg) != 0)                  // HasValidBaseProcess
//           {
//               return false;
//           }
//           this->dwUnk8 = 3;
//           break;
//       case 3:                                            // start the 0xa4-byte sub-event
//           {
//               u8* pNew = (u8*)operator new(0xa4, func_00402e30(pManager));
//               if (pNew != NULL)
//               {
//                   pNew = (u8*)func_0039c54c(pNew, func_00402e30(pManager));
//               }
//               func_00402e80(pManager, pNew);             // CallEvent
//               pNew[0x7c] = 1;
//               *(u16*)(pNew + 0x80) = m_location.w0;
//               *(u16*)(pNew + 0x82) = m_location.w2;
//               *(u32*)(pNew + 0x84) = m_location.dw4;
//               *(u32*)(pNew + 0x88) = m_location.dw8;
//               *(u32*)(pNew + 0x8c) = m_location.dwc;
//               *(f32*)(pNew + 0x90) = m_location.f10;
//               *(f32*)(pNew + 0x94) = m_location.f14;
//               *(f32*)(pNew + 0x98) = m_location.f18;
//               *(f32*)(pNew + 0x9c) = m_location.f1c;
//               *(u32*)(pNew + 0xa0) = m_location.dw20;
//               pNew->vfunc_7(NULL, NULL, NULL);           // slot 0x1c, blx through the vtable
//               this->dwUnk8 = 4;
//           }
//           break;
//       }
//       return false;
//   }
#include <App/Event/StaffrollEvent.h>

extern "C"
{
__asm void _ZN3App5Event14StaffrollEvent6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_00402e30 // GameSys::GameEventManager::GetHeap
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT func_0039ce5c
    IMPORT func_00402e80 // GameSys::GameEventManager::CallEvent
    IMPORT func_0039ccac
    IMPORT func_004033b4
    IMPORT func_004bf518 // GameSys::GameManager::HasValidBaseProcess
    IMPORT func_0039c54c
    push {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    mov r0, r1
    ldr r1, [r4, #8]
    mov r7, #1
    cmp r1, #5
    ldrcc pc, [pc, r1, lsl #2]
    b L_002dbee0
    DCD 0x002dbd80
    DCD 0x002dbe04
    DCD 0x002dbe18
    DCD 0x002dbe30
    DCD 0x002dbee8
    ldr r6, [r0, #32]
    mov r0, r6
    bl func_00402e30
    mov r1, r0
    mov r0, #80
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    movs r5, r0
    nop
    beq L_002dbdbc
    mov r0, r6
    bl func_00402e30
    mov r1, r0
    mov r0, r5
    bl func_0039ce5c
    mov r5, r0
L_002dbdbc
    mov r1, r5
    mov r0, r6
    bl func_00402e80
    mov r0, #0
    strb r0, [sp, #1]
    strb r0, [sp]
    mov r1, sp
    mov r0, r5
    bl func_0039ccac
    ldr r0, [r5]
    mov r3, #0
    mov r2, r3
    mov r1, r3
    ldr ip, [r0, #28]
    mov r0, r5
    blx ip
    str r7, [r4, #8]
    b L_002dbee0
    mov r0, #1
    bl func_004033b4
    mov r0, #2
L_002dbe10
    str r0, [r4, #8]
    b L_002dbee0
    nop
    bl func_004bf518
    cmp r0, #0
    moveq r0, #3
    bne L_002dbee0
    b L_002dbe10
    ldr r6, [r0, #32]
    mov r0, r6
    bl func_00402e30
    mov r1, r0
    mov r0, #164
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    movs r5, r0
    nop
    beq L_002dbe68
    mov r0, r6
    bl func_00402e30
    mov r1, r0
    mov r0, r5
    bl func_0039c54c
L_002dbe68
    mov r5, r0
    mov r1, r0
    mov r0, r6
    bl func_00402e80
    strb r7, [r5, #124]
    ldrh r1, [r4, #24]
    add lr, r5, #144
    strh r1, [r5, #128]
    ldrh r1, [r4, #26]
    strh r1, [r5, #130]
    ldr r2, [r4, #28]
    add r1, r4, #40
    str r2, [r5, #132]
    ldr r2, [r4, #32]
    str r2, [r5, #136]
    ldr r2, [r4, #36]
    str r2, [r5, #140]
    ldm r1, {r1, r2, r3, ip}
    stm lr, {r1, r2, r3, ip}
    mov r3, #0
    mov r2, r3
    ldr r1, [r4, #56]
    str r1, [r5, #160]
    ldr r0, [r5]
    mov r1, r3
    ldr ip, [r0, #28]
    mov r0, r5
    blx ip
    mov r0, #4
    str r0, [r4, #8]
L_002dbee0
    mov r0, #0
    pop {r3, r4, r5, r6, r7, pc}
    mov r0, #1
    pop {r3, r4, r5, r6, r7, pc}
}
}
