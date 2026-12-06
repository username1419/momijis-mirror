// App::Event::PokeParureEvent::Update @ 0x002dcb34 (368-byte retail span,
// 0x002dcb34..0x002dcca4).
//
// Vtable slot 0x10: one step of the event's five-state machine on the word at
// +0x8, dispatched through an `ldrcc pc` table. State 0 waits for the egg flag of
// the parameter object at +0x28 and primes the block at +0x18; state 1 waits for
// the caller's game manager to lose its base process and selects the mode at
// +0x2c; state 2 runs the parade update and publishes +0x38 into +0x34; state 3
// binds the party member index at +0x34 and restarts the machine; state 4 stamps
// the mode into the party block's byte at +0x19 and reports done.
//
// Image symbol: _ZN3App5Event15PokeParureEvent6UpdateEPN7GameSys14AppInit_UnkownE
//
// Lane: asm, repin-needed. The pin spells no parameters while the body passes the
// caller's r1 to func_004bf518 as its game manager and forwards the caller's r2
// to func_00404760, and the class header already declares Update(void* pArg), so
// the C++ definition would mangle as _ZN3App5Event15PokeParureEvent7UpdateEPv.
// The class models no data members either, and the three `mov r0, r0` barriers
// armcc leaves behind the zero-argument asserts have no source form
// (notes/asm_to_cpp.md).
//
// C++ equivalent:
//   bool App::Event::PokeParureEvent::Update(void* pArg)
//   {
//       switch (this->dwUnk8)
//       {
//       case 0:                                                   // wait for the egg flag
//           if (func_004aedd8(this->dwUnk28, 2) != 0)              // CoreParam::IsEgg
//           {
//               this->dwUnk8 = 4;
//               return false;
//           }
//           func_00403108((u8*)this + 0x18);
//           this->dwUnk8 = 1;
//           break;
//       case 1:                                                   // wait for the base process
//           if (func_004bf518(pArg) != 0)                          // HasValidBaseProcess
//           {
//               return false;
//           }
//           if (this->dwUnk2c == 0)
//           {
//               this->dwUnk8 = 4;
//               return false;
//           }
//           this->dwUnk8 = this->dwUnk2c == 1 ? 2 : 4;
//           break;
//       case 2:                                                   // run the parade update
//           if (this->dwUnk38 == 6)
//           {
//               this->dwUnk38 = 0;
//           }
//           func_00404760(this->dwUnk38, pArg, dwUnkArg2);         // r2 passes through unread
//           this->dwUnk34 = this->dwUnk38;
//           func_0010f114(&this->dwUnk34);                         // OnUnresolved
//           this->dwUnk8 = 3;
//           break;
//       case 3:                                                   // bind the party member
//           if (func_004bf518(pArg) != 0)
//           {
//               return false;
//           }
//           if (this->dwUnk34 == 6)
//           {
//               this->dwUnk30 = 6;
//           }
//           else
//           {
//               u8* pParty = *(u8**)(*(u8**)((u8*)GetInstance() + 0x24) + 0xc);
//               this->dwUnk38 = this->dwUnk34;
//               this->dwUnk28 = (u32)func_003270e0(pParty, this->dwUnk34); // GetMemberPointer
//               this->dwUnk30 = 0;
//           }
//           this->dwUnk8 = 0;
//           break;
//       case 4:                                                   // stamp the mode and finish
//           if (this->dwUnk38 != 6)
//           {
//               u8* pParty = *(u8**)(*(u8**)((u8*)GetInstance() + 0x24) + 0xc);
//               pParty[0x19] = (u8)this->dwUnk38;
//           }
//           return true;
//       }
//       return false;
//   }
#include <App/Event/PokeParureEvent.h>

extern "C"
{
__asm void _ZN3App5Event15PokeParureEvent6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_004aedd8 // CoreParam::IsEgg
    IMPORT func_00403108
    IMPORT func_004bf518 // GameSys::GameManager::HasValidBaseProcess
    IMPORT func_00404760
    IMPORT func_0010f114
    IMPORT _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    IMPORT func_003270e0 // PokeParty::GetMemberPointer
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    mov r6, #4
    mov r5, #0
    cmp r0, #5
    ldrcc pc, [pc, r0, lsl #2]
    b L_002dcc74
    DCD 0x002dcb68
    DCD 0x002dcb94
    DCD 0x002dcbe4
    DCD 0x002dcc2c
    DCD 0x002dcc7c
    ldr r0, [r4, #40]
    mov r1, #2
    bl func_004aedd8
    cmp r0, #0
    nop
    bne L_002dcbc4
    add r0, r4, #24
    bl func_00403108
    mov r0, #1
L_002dcb8c
    str r0, [r4, #8]
    b L_002dcc74
    mov r0, r1
    bl func_004bf518
    cmp r0, #0
    nop
    bne L_002dcc74
    ldr r0, [r4, #44]
    cmp r0, #0
    streq r6, [r4, #8]
    beq L_002dcc74
    cmp r0, #1
    moveq r0, #2
    beq L_002dcb8c
L_002dcbc4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    str r6, [r4, #8]
    nop
    b L_002dcc74
    ldr r0, [r4, #56]
    cmp r0, #6
    bne L_002dcc08
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    str r5, [r4, #56]
L_002dcc08
    nop
    bl func_00404760
    ldr r1, [r4, #56]
    str r1, [r4, #52]
    add r1, r4, #52
    bl func_0010f114
    mov r0, #3
    str r0, [r4, #8]
    b L_002dcc74
    mov r0, r1
    bl func_004bf518
    cmp r0, #0
    nop
    bne L_002dcc74
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r0, [r0, #36]
    ldr r1, [r4, #52]
    ldr r0, [r0, #12]
    cmp r1, #6
    moveq r0, #6
    streq r0, [r4, #48]
    beq L_002dcc70
    str r1, [r4, #56]
    bl func_003270e0
    str r0, [r4, #40]
    str r5, [r4, #48]
L_002dcc70
    str r5, [r4, #8]
L_002dcc74
    mov r0, #0
    pop {r4, r5, r6, pc}
    ldr r0, [r4, #56]
    cmp r0, #6
    beq L_002dcc9c
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r0, [r0, #36]
    ldr r1, [r4, #56]
    ldr r0, [r0, #12]
    strb r1, [r0, #25]
L_002dcc9c
    mov r0, #1
    pop {r4, r5, r6, pc}
}
}
