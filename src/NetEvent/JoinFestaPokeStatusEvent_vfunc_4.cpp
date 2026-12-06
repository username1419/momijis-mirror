// NetEvent::JoinFestaPokeStatus::JoinFestaPokeStatusEvent::vfunc_4 @ 0x004387f8
// (retail span 0x004387f8..0x00438864, 108 bytes).
// Update slot: on the first poll it passes the party process at +0xa0 (raised by 4 for
// the payload) to the game process manager; when that succeeds it clears the handle,
// copies the party count at +0x86 into the object at +0x18 and records the started
// state at +0x8. Later polls return true.
//
// Image symbol: _ZN8NetEvent19JoinFestaPokeStatus24JoinFestaPokeStatusEvent6UpdateEPN7GameSys14AppInit_UnkownE
//
// Lane: assembly, arity. The pinned symbol declares no parameters, but the body reads
// the manager from r1 (`ldr r0,[r1,#20]`). Spelling the parameter in C++ mangles the
// name as `...7vfunc_4EPv`, which breaks the :gdef: pin; declaring it `Ev` leaves the
// body no way to name r1.
//
// C++ shape: bool vfunc_4(void* pManager)
//            {
//                if (m_dwState08 != 0) return true;
//                if (func_004b78e4(*(u32*)((u8*)pManager + 0x14), pArg) == 0)
//                    m_pProcessa0 = NULL, m_pData18->dw30 = m_bPartyCount86, m_dwState08 = 1;
//                return false;
//            }

#include <NetEvent/JoinFestaPokeStatus/JoinFestaPokeStatusEvent.h>

extern "C"
{
__asm void _ZN8NetEvent19JoinFestaPokeStatus24JoinFestaPokeStatusEvent6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_004b78e4
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    mov r5, #0
    cmp r0, #0
    movne r5, #1
    beq L_0043881c
L_00438814
    mov r0, r5
    pop {r4, r5, r6, pc}
L_0043881c
    ldr r0, [r4, #160]
    cmp r0, #0
    addne r2, r0, #4
    ldr r0, [r1, #20]
    moveq r2, #0
    mov r1, r2
    bl func_004b78e4
    cmp r0, #0
    nop
    bne L_00438814
    mov r1, #0
    str r1, [r4, #160]
    ldr r2, [r4, #24]
    ldrb r1, [r4, #134]
    mov r0, #1
    str r1, [r2, #48]
    str r0, [r4, #8]
    b L_00438814
}
}
