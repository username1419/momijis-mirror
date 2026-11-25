// NetAppLib::JoinFesta::JoinFestaPacketManager::vfunc_3 @ 0x00485584
// (retail span 0x00485584..0x00485660, 220 bytes).
//
// Packet slot +0x0c: handles a received personal-data packet. A packet of type
// 0x0a / kind 7 is resolved through the friend manager, merged into the record
// with the two id words the caller passes, and then handed to the personal-data
// store, which may forward it on (0x0048ea78).
//
// Image symbol: _ZN9NetAppLib9JoinFesta22JoinFestaPacketManager20OnPersonalDataPacketEPNS0_19JoinFestaPacketDataEjj
//
// Lane: asm. Both of the body's calls build their arguments in one 20-byte
// stack block that is written twice with different field subsets (`stm sp,{r1,
// r6}` + `vstr s0` + `str r0` for the first, `vstr s16` + `str r5` + `str r6`
// for the second), and the record's float field at +0x24 is reloaded through
// s16. The packet layout behind those offsets is not recovered, so no source
// spelling of the two argument blocks exists.
//
// C++ equivalent:
//   void vfunc_3(void* pPacket, u32 idA, u32 idB)
//   {
//       if (packet[+1] != 0x0a || packet[+4] != 7) return;   // type / kind
//       RecordArgs args = { pRecord->dw24, idA, pRecord->f28, pRecord->dw2c };
//       if (func_004811d8(&args) != 0) return;
//       bool found = (idA | idB) != 0 && func_0041eb80(FriendManager::GetInstance(), &args, 0, 0) != 0;
//       if (func_00486980(this, pRecord, 1, found, idA, idB) != 0)
//           func_0048ea78(/* result */, 0);
//   }
#include <NetAppLib/JoinFesta/JoinFestaPacketManager.h>

extern "C"
{
__asm void _ZN9NetAppLib9JoinFesta22JoinFestaPacketManager20OnPersonalDataPacketEPNS0_19JoinFestaPacketDataEjj()
{
    IMPORT _ZN7gflnet27friends13FriendManager11GetInstanceEv
    IMPORT func_0041eb80
    IMPORT func_004811d8
    IMPORT func_00486980
    IMPORT func_0048ea78
    push {r4, r5, r6, r7, lr}
    mov r6, r2
    mov r7, r0
    mov r5, r3
    vpush {d8}
    sub sp, sp, #20
    ldrb r0, [r1, #1]
    cmp r0, #10
    bne |L00485654|
    ldrb r0, [r1, #4]
    add r4, r1, #4
    cmp r0, #7
    bne |L00485654|
    ldr r1, [r4, #36]
    ldr r0, [r4, #44]
    vldr s0, [r4, #40]
    stm sp, {r1, r6}
    vstr s0, [sp, #8]
    str r0, [sp, #12]
    mov r0, sp
    bl func_004811d8
    cmp r0, #0
    bne |L00485654|
    vldr s16, [r4, #36]
    orrs r0, r6, r5
    beq |L00485618|
    bl _ZN7gflnet27friends13FriendManager11GetInstanceEv
    vstr s16, [sp]
    mov r3, #0
    mov r2, r3
    mov r1, sp
    str r5, [sp, #12]
    str r6, [sp, #8]
    bl func_0041eb80
    cmp r0, #0
    movne r2, #1
    bne |L0048561c|
|L00485618|
    mov r2, #0
|L0048561c|
    mov r3, #1
    mov r1, r4
    mov r0, r7
    str r5, [sp, #4]
    str r6, [sp]
    bl func_00486980
    cmp r0, #0
    nop
    beq |L00485654|
    add sp, sp, #20
    mov r1, #0
    vpop {d8}
    pop {r4, r5, r6, r7, lr}
    b func_0048ea78
|L00485654|
    add sp, sp, #20
    vpop {d8}
    pop {r4, r5, r6, r7, pc}
}
}
