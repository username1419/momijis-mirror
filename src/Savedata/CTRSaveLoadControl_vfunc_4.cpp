// Savedata::CTRSaveLoadControl::vfunc_4 @ 0x0045556c (retail span
// 0x0045556c..0x004555a8, 60 bytes).
//
// Vtable slot +0x10. Polls control request kind 1; once it has completed, copies
// the result byte at +0x1d out through the caller's pointer and then runs the
// JoinFesta packet manager notification (singleton, then func_0048f1ec, then
// SubConditions(4)).
//
// Image symbol: _ZN8Savedata18CTRSaveLoadControl7vfunc_4Ev
//
// Lane: asm. The pinned symbol has an empty parameter list while the body takes the
// out pointer from r1, so a C++ declaration naming it would mangle as
// ...7vfunc_4EPh, and the header's `void vfunc_4(void* pHeap)` types the slot for a
// different job. func_00455bb8 and func_0048f1ec stay raw: no caller or table
// proves them.
//
// C++ equivalent:
//   void CTRSaveLoadControl::vfunc_4(u8* pOut)
//   {
//       if (func_00455bb8(this, 1) == 0)
//       {
//           return;
//       }
//       *pOut = bUnk1d;
//       func_0048f1ec(NetAppLib::JoinFesta::JoinFestaPacketManager::GetInstance());
//       SubConditions(4);
//   }
extern "C"
{
__asm void _ZN8Savedata18CTRSaveLoadControl7vfunc_4Ev()
{
    IMPORT func_00455bb8
    IMPORT _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta22JoinFestaPacketManagerEE11GetInstanceEv
    IMPORT func_0048f1ec
    IMPORT func_003f8c1c // SubConditions
    push {r4, r5, r6, lr}
    mov r5, r1
    mov r4, r0
    mov r1, #1
    bl func_00455bb8
    cmp r0, #0
    beq |L_004555a4|
    ldrb r0, [r4, #29]
    strb r0, [r5]
    bl _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta22JoinFestaPacketManagerEE11GetInstanceEv
    bl func_0048f1ec
    mov r0, #4
    bl func_003f8c1c
    mov r0, #1
|L_004555a4|
    pop {r4, r5, r6, pc}
}
}
