// NetEvent::JoinFestaEventLinkEvent::Start @ 0x00438e74 (retail span
// 0x00438e74..0x00438ef8, 132 bytes).
// Slot +0x0c dispatches one link-event packet by the packet id at +0x19: 0x24
// hands the event body to the personal-data manager, 0x25 retires and 0x32 asks
// for the participant list, anything else goes to the packet manager. The event
// then reports a zero argument back to that same packet manager.
//
// Image symbol: _ZN8NetEvent23JoinFestaEventLinkEvent5StartEPN7GameSys14AppInit_UnkownE
//
// Lane: asm, register allocation. The C++ body is a switch whose only early
// statement is the +0x08 pointer of the personal-data manager; armcc schedules
// the `ldrb r1,[r4,#25]` id load ahead of the `add r0,r0,#8` (and ahead of the
// case ladder), while retail keeps the call, then the add, then the id load.
// Every spelling tried (local pointer before the switch, explicit `s8` id local
// before/after the pointer) produced 132 bytes with those two words swapped, so
// the section is right and the order is not.
//
// C++ shape:
//   void JoinFestaEventLinkEvent::Start()
//   {
//       JoinFestaPersonalDataManager* pManager = SingletonAccessor<...>::GetInstance();
//       u8* pPersonalData = &pManager->m_unk08;
//       switch (m_bUnk19)
//       {
//       case 0x24: func_004844f4(pPersonalData); break;
//       case 0x25: func_00483954(); break;
//       case 0x32: func_004843b4(); break;
//       default: func_00481af8(SingletonAccessor<JoinFestaPacketManager>::GetInstance()); break;
//       }
//       func_00484fe4(SingletonAccessor<JoinFestaPacketManager>::GetInstance(), 0);
//   }
extern "C"
{
__asm void _ZN8NetEvent23JoinFestaEventLinkEvent5StartEPN7GameSys14AppInit_UnkownE()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta22JoinFestaPacketManagerEE11GetInstanceEv
    IMPORT _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta28JoinFestaPersonalDataManagerEE11GetInstanceEv
    IMPORT func_00481af8
    IMPORT func_00483954
    IMPORT func_004843b4
    IMPORT func_004844f4
    IMPORT func_00484fe4
    push {r4, lr}
    mov r4, r0
    bl _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta28JoinFestaPersonalDataManagerEE11GetInstanceEv
    add r0, r0, #8
    ldrb r1, [r4, #25]
    cmp r1, #36
    beq L_00438ebc
    cmp r1, #37
    beq L_00438ed0
    cmp r1, #50
    beq L_00438ee4
    bl _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta22JoinFestaPacketManagerEE11GetInstanceEv
    bl func_00481af8
L_00438ea8
    nop
    bl _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta22JoinFestaPacketManagerEE11GetInstanceEv
    pop {r4, lr}
    mov r1, #0
    b func_00484fe4
L_00438ebc
    nop
    bl func_004844f4
    nop
    nop
    b L_00438ea8
L_00438ed0
    nop
    bl func_00483954
    nop
    nop
    b L_00438ea8
L_00438ee4
    nop
    bl func_004843b4
    nop
    nop
    b L_00438ea8
}
}
