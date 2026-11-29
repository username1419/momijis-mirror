// NetAppLib::JoinFesta::JoinFestaPacketManager::SendPersonalData @ 0x00485f6c
// (212-byte retail span, 0x00485f6c..0x00486040).
//
// Sends the local trainer's dress-up data, vtable slot +0x1c, with the friend key
// in r1. It looks the key up through func_0048e278 on the +0x14 table and leaves
// early when the lookup or func_004c760c fails. Otherwise it builds the 0x68-byte
// System::DressUpParamSaveData at sp+0x4c (clearing the 0x68 bytes at sp+0x10 with
// it), loads the block-7 header into the packet at sp+0x08 through func_004c7b18,
// asks the FriendManager for the friend record with func_0041eb80 and queues the
// packet with func_00486980.
//
// Image symbol: _ZN9NetAppLib9JoinFesta22JoinFestaPacketManager16SendPersonalDataEj
//
// Lane: asm, repin-needed. The pin spells no parameters but the body reads the
// friend key from r1, and the stack object's teardown ends in `mov r0, r0`, the
// barrier of a destructor armcc compiled out.
#include <NetAppLib/JoinFesta/JoinFestaPacketManager.h>

// C++ equivalent:
//   void JoinFestaPacketManager::SendPersonalData(const void* pFriendKey)
//   {
//       u8 packet[0x08];
//       void* pFriend = func_0048e278(*(void**)((u8*)this + 0x14), pFriendKey);
//       if (pFriend == NULL || func_004c760c() != 0)
//       {
//           return;
//       }
//       packet[0] = 7;
//       packet[1] = 0;
//       packet[2] = 0;
//       packet[3] = 0;
//       *(u32*)(packet + 4) = 0;
//
//       System::DressUpParamSaveData dressUp;                  // at sp+0x4c
//       u8* pRecord = (u8*)&dressUp - 60;                      // sp+0x10
//       __aeabi_memclr4(pRecord, 104);
//       *(u32*)(pRecord + 0x1c) = 0;
//       func_004c7b18(pFriend, packet);
//
//       gflnet::friends::FriendManager::GetInstance()->func_0041eb80(...);  // friend record
//       func_00486980(this, packet, ...);                       // queue the packet
//   }
extern "C"
{
__asm void _ZN9NetAppLib9JoinFesta22JoinFestaPacketManager16SendPersonalDataEj()
{
    IMPORT __aeabi_memclr4
    IMPORT _ZN7gflnet27friends13FriendManager11GetInstanceEv
    IMPORT _ZN6System20DressUpParamSaveDataC1Ev
    IMPORT func_0041eb80
    IMPORT func_00486980
    IMPORT func_0048e278
    IMPORT func_004c760c
    IMPORT func_004c7b18
    push {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #200
    mov r4, r1
    mov r1, #0
    str r1, [sp, #176]
    str r1, [sp, #180]
    mov r6, r0
    str r4, [sp, #168]
    ldr r0, [r0, #20]
    add r1, sp, #168
    bl func_0048e278
    movs r7, r0
    beq |L00486038|
    bl func_004c760c
    cmp r0, #0
    bne |L00486038|
    mov r8, #0
    mov r1, #7
    strb r1, [sp, #8]
    strb r8, [sp, #9]
    strb r8, [sp, #10]
    add r0, sp, #76
    str r8, [sp, #12]
    strb r8, [sp, #11]
    bl _ZN6System20DressUpParamSaveDataC1Ev
    sub r5, r0, #60
    mov r1, #104
    mov r0, r5
    bl __aeabi_memclr4
    add r1, sp, #8
    mov r0, r7
    str r8, [r5, #28]
    bl func_004c7b18
    bl _ZN7gflnet27friends13FriendManager11GetInstanceEv
    mov r2, #0
    mov r3, #1
    str r2, [sp, #192]
    str r2, [sp, #196]
    mov r2, r3
    add r1, sp, #184
    str r4, [sp, #184]
    bl func_0041eb80
    mov r1, #0
    mov r3, r1
    mov r2, r0
    stm sp, {r1, r3}
    add r1, sp, #8
    mov r0, r6
    bl func_00486980
    add r0, sp, #76
    mov r0, r0
|L00486038|
    add sp, sp, #200
    pop {r4, r5, r6, r7, r8, pc}
}
}
