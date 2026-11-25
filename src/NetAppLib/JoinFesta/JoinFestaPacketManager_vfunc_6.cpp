// NetAppLib::JoinFesta::JoinFestaPacketManager::vfunc_6 @ 0x004863c8
// (168-byte retail span, 0x004863c8..0x00486470; code only, no pool word).
// Vtable slot +0x18: handles one incoming Festival Plaza packet when it is a type-7
// relation packet. It resolves the friend the packet names, builds the relation
// request from the packet's key and float value, and stores the resulting flags
// through JoinFestaPersonalDataManager. Packets of any other type fall straight
// through to the epilogue.
//
// Image symbol: _ZN9NetAppLib9JoinFesta22JoinFestaPacketManager16OnRelationPacketEPNS0_19JoinFestaPacketDataEj
//
// Embedded asm: the pin spells the slot with no parameters (`...7vfunc_6Ev`) while the
// body reads the packet pointer from r1 and a third word from r2; declaring the
// parameters C++ needs would rename the symbol and break the scatter pin. The saved
// d8 / 44-byte argument area the VFP relation record needs is a second reason the
// frame cannot be described from the current header.
//
// C++ shape: if (pPacket->bUnk00 == 7 && resolveFriend(...) == NULL)
// { pManager->SetRelation(pKey, fUnk24, flags); }

#include <NetAppLib/JoinFesta/JoinFestaPacketManager.h>

extern "C"
{
__asm void _ZN9NetAppLib9JoinFesta22JoinFestaPacketManager16OnRelationPacketEPNS0_19JoinFestaPacketDataEj()
{
    IMPORT _ZN7gflnet27friends13FriendManager11GetInstanceEv
    IMPORT func_0041eb80
    IMPORT func_004811d8
    IMPORT func_00486980
    IMPORT func_0048ea78
    push {r4, r5, lr}
    mov r5, r0
    mov r4, r1
    vpush {d8}
    sub sp, sp, #44
    ldrb r0, [r1]
    cmp r0, #7
    bne |L00486464|
    ldrd r0, [r4, #40]
    vldr s0, [r4, #36]
    vstr s0, [sp, #8]
    strd r0, [sp, #16]
    add r0, sp, #8
    str r2, [sp, #12]
    bl func_004811d8
    cmp r0, #0
    bne |L00486464|
    vldr s16, [sp, #8]
    bl _ZN7gflnet27friends13FriendManager11GetInstanceEv
    mov r1, #0
    add ip, sp, #32
    mov r2, r1
    vstr s16, [sp, #24]
    stm ip, {r1, r2}
    mov r3, #1
    mov r2, r3
    add r1, sp, #24
    bl func_0041eb80
    mov r1, #0
    mov r3, r1
    stm sp, {r1, r3}
    mov r2, r0
    mov r3, #1
    mov r1, r4
    mov r0, r5
    bl func_00486980
    cmp r0, #0
    movne r1, #1
    blne func_0048ea78
|L00486464|
    add sp, sp, #44
    vpop {d8}
    pop {r4, r5, pc}
}
}
