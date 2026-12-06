// NetEvent::NetworkBattle::NetworkBattleEvent::vfunc_3 @ 0x00435f08 (retail span
// 0x00435f08..0x00435f4c, 68 bytes), vtable slot 0xc.
// Start slot: walks the four member objects of the battle party list at +0x18 (stopping
// at the first empty slot), releases each non-empty one, and clears the two state bytes
// at +0x1c and +0x1e.
//
// Image symbol: _ZN8NetEvent13NetworkBattle18NetworkBattleEvent5StartEPN7GameSys14AppInit_UnkownE
//
// Lane: assembly, register allocation. The C++ form reproduces the whole loop, the
// 68-byte size and every instruction up to +0x38; the epilogue then zeroes through r1 in
// retail (`mov r1,#0; strb r1,[r5,#1c]; strb r1,[r5,#1e]`) while armcc picks r0 for both
// stores, whatever spelling the zero is given (single literal, u8 temp, u32 temp).
//
// C++ shape: vfunc_3()
//            {
//                for (s32 i = 0; i < 4; i++)
//                {
//                    if (m_apMembers18[i] == NULL) break;
//                    if (m_apMembers18[i]->pMember0 != NULL) ReleaseMember(...);
//                }
//                m_bUnk1c = 0;
//                m_bUnk1e = 0;
//            }

#include <NetEvent/NetworkBattle/NetworkBattleEvent.h>

extern "C"
{
__asm void _ZN8NetEvent13NetworkBattle18NetworkBattleEvent5StartEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_00326bf4
    push {r4, r5, r6, lr}
    mov r5, r0
    mov r4, #0
L_00435f14
    ldr r0, [r5, #24]
    ldr r0, [r0, r4, lsl #2]
    cmp r0, #0
    beq L_00435f3c
    ldr r0, [r0]
    cmp r0, #0
    blne func_00326bf4
    add r4, r4, #1
    cmp r4, #4
    blt L_00435f14
L_00435f3c
    mov r1, #0
    strb r1, [r5, #28]
    strb r1, [r5, #30]
    pop {r4, r5, r6, pc}
}
}
