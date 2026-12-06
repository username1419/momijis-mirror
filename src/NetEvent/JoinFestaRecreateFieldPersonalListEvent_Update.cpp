// NetEvent::JoinFestaRecreateFieldPersonalListEvent::Update @ 0x0043aac4 (retail
// span 0x0043aac4..0x0043abb8, 244 bytes, with the five-word jump table at
// 0x0043aaf4..0x0043ab08 inside the span).
//
// vtable slot +0x10: the progress switch on the state word at +0x08, driven by the
// context in r1. State 0 waits on the OnUnresolved leaf at 0x0010fd9c and moves to
// 1 when it answers 1; state 1 fetches the
// NetAppLib::JoinFesta::JoinFestaPersonalDataManager singleton, runs func_0048f208
// and func_00481570 and moves to 2; state 2 waits on the leaf at 0x0010fda4, which
// receives the word at [[context+0x2c]+0xdc] plus two words from +0x14 and +0x18
// (the last one biased by 452), and moves to 3; state 3 waits on the leaf at
// 0x0010fdac and moves to 4; state 4 reports true. Every state at or past 5, and
// every path that does not satisfy its test, returns false.
//
// Image symbol: _ZN8NetEvent39JoinFestaRecreateFieldPersonalListEvent6UpdateEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. The class has no header, so the +0x08 state word and the +0x2c
// context slot have no names; the switch itself is armcc's `cmp r0, #5` /
// `ldrcc pc, [pc, r0, lsl #2]` with the five DCD targets in the code stream, and
// the two epilogues are laid out so that `case 4`'s `mov r0, #1` follows the
// shared `return 0` epilogue. The state store also lands in +0x08 from r0, which
// holds the new state rather than the function result.
//
// C++ equivalent:
//   // contextUnk2c is pContext+0x2c, managerUnk is the word at
//   // [[contextUnk2c+0xdc]+0x10].
//   bool JoinFestaRecreateFieldPersonalListEvent::Update(void* pContext)   // +0x10
//   {
//       switch (m_dwUnk8)
//       {
//       case 0:
//           if (contextUnk2c != NULL && func_0010fd9c(managerUnk) == 1)
//           {
//               m_dwUnk8 = 1;
//           }
//           return false;
//       case 1:
//           NetAppLib::JoinFesta::JoinFestaPersonalDataManager::GetInstance();
//           func_0048f208();
//           func_00481570();
//           m_dwUnk8 = 2;
//           return false;
//       case 2:
//           if (contextUnk2c == NULL)
//           {
//               m_dwUnk8 = 1;
//               return false;
//           }
//           func_0010fda4(managerUnk, contextUnk14, contextUnk18 + 452);
//           m_dwUnk8 = 3;
//           return false;
//       case 3:
//           if (contextUnk2c != NULL && func_0010fdac(managerUnk) != 0)
//           {
//               m_dwUnk8 = 4;
//           }
//           return false;
//       case 4:
//           return true;
//       default:
//           return false;
//       }
//   }
extern "C"
{
__asm void _ZN8NetEvent39JoinFestaRecreateFieldPersonalListEvent6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_0010fd9c // OnUnresolved
    IMPORT func_0010fda4 // OnUnresolved
    IMPORT func_0010fdac // OnUnresolved
    IMPORT _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta28JoinFestaPersonalDataManagerEE11GetInstanceEv
    IMPORT func_00481570
    IMPORT func_0048f208
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    mov r5, #4
    cmp r0, #5
    ldrcc pc, [pc, r0, lsl #2]
    b L_0043aba8
    DCD 0x0043aaf4
    DCD 0x0043ab20
    DCD 0x0043ab4c
    DCD 0x0043ab80
    DCD 0x0043abb0
    ldr r0, [r1, #44]
    mov r5, #1
    cmp r0, #0
    beq L_0043aba4
    ldr r0, [r0, #220]
    ldr r0, [r0, #16]
    bl func_0010fd9c
    cmp r0, #1
    nop
    beq L_0043aba4
    b L_0043aba8
    nop
    bl _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta28JoinFestaPersonalDataManagerEE11GetInstanceEv
    nop
    nop
    bl func_0048f208
    nop
    nop
    bl func_00481570
    mov r0, #2
    nop
    b L_0043ab78
    ldr r0, [r1, #44]
    cmp r0, #0
    beq L_0043aba4
    ldr r0, [r0, #220]
    ldr r3, [r0, #16]!
    add r0, r0, #4
    ldm r0, {r1, r2}
    mov r0, r3
    add r2, r2, #452
    bl func_0010fda4
    mov r0, #3
L_0043ab78
    str r0, [r4, #8]
    b L_0043aba8
    ldr r0, [r1, #44]
    cmp r0, #0
    beq L_0043aba8
    ldr r0, [r0, #220]
    ldr r0, [r0, #16]
    bl func_0010fdac
    cmp r0, #0
    nop
    beq L_0043aba8
L_0043aba4
    str r5, [r4, #8]
L_0043aba8
    mov r0, #0
    pop {r4, r5, r6, pc}
    mov r0, #1
    pop {r4, r5, r6, pc}
}
}
