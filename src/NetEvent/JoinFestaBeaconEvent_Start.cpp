// NetEvent::JoinFestaBeacon::JoinFestaBeaconEvent::Start @ 0x0043670c
// (40-byte retail span, 0x0043670c..0x00436734).
// Start step: clears byte +1 of the object the global 0x006914b4 points at, then
// calls 0x004042f4 with that pointee still in r0 and stores the result at +0x20.
//
// Image symbol: _ZN8NetEvent15JoinFestaBeacon20JoinFestaBeaconEvent5StartEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. The class has no header, so +0x20 has no member, and the global
// 0x006914b4 is a pointer word whose pointee's byte +1 is written before the call
// inherits it as its argument.
//
// C++ equivalent:
//   void JoinFestaBeaconEvent::Start()
//   {
//       pBeaconManager->bUnk1 = 0;   // var_006914b4 holds this pointer
//       m_pBeacon20 = func_004042f4();
//   }

extern "C"
{
__asm void _ZN8NetEvent15JoinFestaBeacon20JoinFestaBeaconEvent5StartEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_004042f4
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #20]
    mov r1, #0
    ldr r0, [r0]
    strb r1, [r0, #1]
    bl func_004042f4
    str r0, [r4, #32]
    pop {r4, pc}
    dcd 0x006914b4
}
}
