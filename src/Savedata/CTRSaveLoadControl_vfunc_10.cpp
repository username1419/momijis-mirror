// Savedata::CTRSaveLoadControl::vfunc_10 @ 0x00455acc (retail span
// 0x00455acc..0x00455b60, 148 bytes).
// Primary vtable slot +0x28: attaches the observer passed by the caller at +0x20,
// arms its vtable slots +0x24/+0x1c, enqueues control request (15, 5) with the
// caller's two words and reports success. When +0x20 is still empty it first
// takes the JoinFesta packet manager singleton and runs the save-manager
// re-initialisation, exactly as the slot +0x20 sibling does.
//
// Image symbol: _ZN8Savedata18CTRSaveLoadControl8vfunc_10Ev
//
// Lane: asm. The pin takes no parameters while retail reads r1 and r2 and forwards
// both to the request helper, and the empty-slot test is retail's compiled-out
// GFL_ASSERT: `mov r3,#0` / `mov r2,r3` / `mov r1,r3` / `mov r0,r3` followed by a
// `mov r0, r0` barrier, a shape no source form produces (a written assert calls
// GFLassertStop instead).
//
// C++ equivalent:
//   bool CTRSaveLoadControl::vfunc_10(u32 a, Observer* pObserver)
//   {
//       if (m_pObserver20 == NULL) {
//           JoinFestaPacketManager::GetInstance();
//           func_0048ee54();
//           func_003f8bc4(4);
//       }
//       m_pObserver20 = pObserver;
//       pObserver->vfunc_9();       // +0x24
//       pObserver->vfunc_7();       // +0x1c
//       Enqueue(this, 0xf, 5, a, pObserver);
//       return true;
//   }
extern "C"
{
__asm void _ZN8Savedata18CTRSaveLoadControl8vfunc_10Ev()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta22JoinFestaPacketManagerEE11GetInstanceEv
    IMPORT func_0048ee54
    IMPORT func_003f8bc4
    IMPORT func_004556d8
    push {r3, r4, r5, r6, r7, lr}
    mov r5, r0
    mov r6, r1
    ldr r0, [r0, #32]
    mov r4, r2
    cmp r0, #0
    beq |L_00455afc|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
|L_00455afc|
    nop
    bl _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta22JoinFestaPacketManagerEE11GetInstanceEv
    nop
    nop
    bl func_0048ee54
    mov r0, #4
    nop
    bl func_003f8bc4
    str r4, [r5, #32]
    ldr r1, [r4]
    mov r0, r4
    ldr r1, [r1, #36]
    blx r1
    ldr r0, [r4]
    ldr r1, [r0, #28]
    mov r0, r4
    blx r1
    mov r3, r6
    mov r2, #5
    mov r1, #15
    mov r0, r5
    str r4, [sp]
    bl func_004556d8
    mov r0, #1
    pop {r3, r4, r5, r6, r7, pc}
}
}
