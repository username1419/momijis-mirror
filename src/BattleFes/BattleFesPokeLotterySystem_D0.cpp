// BattleFes::BattleFesPokeLotterySystem deleting destructor @ 0x0045e1a4 (84-byte retail span,
// 0x0045e1a4..0x0045e1f8), vtable slot 0x04.
//
// Same release sequence as the complete-object destructor, then operator delete on `this`:
// install the vptr, release each of the three result lists at +0x9d0 through its slot 2
// (`ldr r1,[r0]; ldr r1,[r1,#8]; blx r1`) and clear the slot.
//
// Image symbol: _ZN9BattleFes26BattleFesPokeLotterySystemD0Ev
//
// C++ equivalent:
//   BattleFesPokeLotterySystem::~BattleFesPokeLotterySystem()
//   {
//       for (s32 i = 0; i < 3; i++)
//       {
//           if (apResultList[i] != NULL)
//           {
//               apResultList[i]->vfunc_2();
//               apResultList[i] = NULL;
//           }
//       }
//   }
//
// Lane: asm. Deleting destructor: retail stores the fixed vptr literal 0x0064d528 (vtable
// 0x0064d520 + 8) from the raw data tail where C++ refers to
// _ZTVN9BattleFes26BattleFesPokeLotterySystemE, and the body frees `this` itself.
extern "C"
{
__asm void _ZN9BattleFes26BattleFesPokeLotterySystemD0Ev()
{
    IMPORT _ZdlPv
    push {r4, r5, r6, r7, r8, lr}
    mov r6, r0
    mov r4, #0
    ldr r0, [pc, #60]
    mov r7, r4
    str r0, [r6]
|L45e1bc|
    add r5, r6, r4, lsl #2
    ldr r0, [r5, #0x9d0]
    cmp r0, #0
    beq |L45e1dc|
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    str r7, [r5, #0x9d0]
|L45e1dc|
    add r4, r4, #1
    cmp r4, #3
    bcc |L45e1bc|
    mov r0, r6
    pop {r4, r5, r6, r7, r8, lr}
    b _ZdlPv
    DCD 0x0064d528
}
}
