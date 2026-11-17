// app::event::FinderStudioCaptureEvent::vfunc_3 @ 0x0031b20c (retail span
// 0x0031b20c..0x0031b2e8, 220 bytes, plus the 8-byte literal pool holding
// 0x0069077c and 0x000100b5 at 0x0031b2e0).
//
// Starts the studio capture event: resolves the party member named by the byte
// index at 0x0069077c out of the event argument's party holder, publishes it at
// +0x5c/+0x60, copies the 0x28-byte dress-up card record to +0x86, records
// whether the trainer record's mode byte is 7 at +0x21, then hands the +0x20
// sub-object to the new process at +0x18 and plays BGM 0x000100b5 unless the
// +0x27e flag suppresses it.
//
// Image symbol: _ZN3app5event24FinderStudioCaptureEvent7vfunc_3Ev
//
// Lane: asm. The header declares vfunc_3(void* pArg) while the image symbol is
// zero-parameter (`...7vfunc_3Ev`), so writing the argument the body reads from
// r1 would respell the symbol. The BGM branch is a tail call as well: it tears
// its own frame down (`add sp`/`pop`) before `b func_003bbb6c`, which no C++
// call at the end of a body produces.
//
// C++ equivalent:
//   void app::event::FinderStudioCaptureEvent::vfunc_3(void* pArg)
//   {
//       // pArg +0x24 holds the party holder, pArg +0x4 the trainer record;
//       // card is the 0x28-byte local dress-up record.
//       u8 memberIndex = var_0069077c;                            // 0x0069077c
//       UNK_TYPE* pPartyMember = GetMemberPointer(pParty, memberIndex);  // func_003270e0
//       dwUnk5c = pPartyMember;                                   // +0x5c
//       dwUnk60 = memberIndex;                                    // +0x60
//       GetSimpleParam(m_unk74, pPartyMember);                    // +0x74, func_00441aec
//       GetDressup(&card, pTrainer + 0x2e8);                      // func_004c50d0
//       memcpy(m_unk86, &card, 0x28);                             // +0x86
//       bUnk21 = pTrainer->bUnk3b0d == 7;                         // +0x21
//       dwUnk18 = func_004047c8();                                // the new process
//       dwUnk18->dwUnk70 = &m_unk20;                              // +0x20
//       bUnk27c = 0;
//       if (bUnk27e != 0)
//           StartAppBGMReq(0x000100b5);                           // func_003bbb6c
//   }
#include <app/event/FinderStudioCaptureEvent.h>

extern "C"
{
__asm void _ZN3app5event24FinderStudioCaptureEvent7vfunc_3Ev()
{
    IMPORT func_003270e0        // GetMemberPointer
    IMPORT func_00441aec        // GetSimpleParam
    IMPORT func_004c50d0        // GetDressup
    IMPORT __aeabi_memcpy
    IMPORT func_004047c8
    IMPORT func_003bbb6c        // StartAppBGMReq
    push {r4, r5, r6, r7, lr}
    mov r4, r0
    sub sp, sp, #44
    ldr r7, [pc, #192]
    ldr r5, [r1, #36]
    ldrb r1, [r7]
    ldr r0, [r5, #12]
    bl func_003270e0
    movs r6, r0
    bne L_0031b248
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0031b248
    ldrb r0, [r7]
    str r6, [r4, #92]
    mov r1, r6
    str r0, [r4, #96]
    add r0, r4, #116
    bl func_00441aec
    ldr r0, [r5, #4]
    add r1, r0, #3072
    add r1, r1, #744
    mov r0, sp
    bl func_004c50d0
    mov r2, #40
    mov r1, sp
    add r0, r4, #134
    bl __aeabi_memcpy
    ldr r0, [r5, #4]
    add r0, r0, #12288
    add r0, r0, #2784
    ldrb r0, [r0, #45]
    cmp r0, #7
    moveq r0, #1
    movne r0, #0
    strb r0, [r4, #33]
    bl func_004047c8
    add r1, r4, #32
    str r0, [r4, #24]
    str r1, [r0, #112]
    mov r0, #0
    strb r0, [r4, #636]
    ldrb r0, [r4, #638]
    cmp r0, #0
    beq L_0031b2d8
    add sp, sp, #44
    ldr r0, [pc, #16]
    pop {r4, r5, r6, r7, lr}
    b func_003bbb6c
L_0031b2d8
    add sp, sp, #44
    pop {r4, r5, r6, r7, pc}
    DCD 0x0069077c
    DCD 0x000100b5
}
}
