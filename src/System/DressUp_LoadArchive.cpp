// System::DressUp::LoadArchive @ 0x0042461c (720-byte retail span,
// 0x0042461c..0x004248ec; the two pool words holding 0x006a4bb4 and 0x0066f040
// end the span).
// Claims one of the two dress-up arc sets at 0x006a4bb4 and advances it by one
// step through the load state machine: step 0 posts an ArcFileOpenReq for the
// set's arc id, step 1 waits for the open and posts the two ArcFileLoadDataReqs
// that fill the set's offset and count words (entries count-2 and count-1), step
// 2 waits for both loads and moves to step 3, which clears the busy flag at
// 0x0066f040 and returns. A step that is still waiting sleeps one frame through
// gfl2::thread::ThreadStatic::CurrentSleep and re-enters the switch.
//
// Image symbol: _ZN6System7DressUp11LoadArchiveEPN4gfl22fs16AsyncFileManagerEP11CtrHeapBasej
//
// Lane: asm. No C++ spelling reaches retail's shape: the set base stays in r4
// across the whole loop, the five request constants (-1/0/0x10/0xff/1) are hoisted
// into r5..r9 before the dispatch, &set->pOffsets and &set->pCount live in sl/fp,
// and each of the two request templates is written as one fixed block of stack
// stores. The sibling loader at 0x00427c80 (src/System/DressUp_LoadDressUpArchive.cpp)
// is the same source shape and is a semantic port for exactly this reason: its
// frame is 0x6c bytes where retail's is 0x44.
//
// C++ equivalent:
//     void LoadArchive(gfl2::fs::AsyncFileManager* pAsyncFileManager, CtrHeapBase* pHeap,
//                      DressUpArcId arcId)
//     {
//         DressUpArcSet* pSet = 0;
//         if (!g_arcSets[0].used)      pSet = &g_arcSets[0];
//         else if (!g_arcSets[1].used) pSet = &g_arcSets[1];
//         if (pSet == 0) { GFLassert(0, 0, 0, 0); return; }
//         pSet->pAsyncFileManager = pAsyncFileManager;
//         pSet->used = 1;
//         pSet->pHeap = pHeap;
//         pSet->arcId = arcId;
//         pSet->step = 0;
//         for (;;)
//         {
//             switch (pSet->step)
//             {
//             case 0:                                     // open the archive
//             {
//                 ArcFileOpenReq req;
//                 req.key = 0; req.messageArcId = -1; req.queuePriority = 0x10; ...
//                 req.messageArcId = pSet->arcId;
//                 req.pHeap = pSet->pAsyncFileManager->GetHeap();     // vtable +0x34
//                 pSet->pAsyncFileManager->AddArcFileOpenReq(&req);
//                 pSet->step++;
//                 break;
//             }
//             case 1:                                     // load the two tables
//                 if (!pSet->pAsyncFileManager->IsArcFileOpenFinished(pSet->arcId)) break;
//                 u32 count;
//                 ArcFile* pArcFile = pSet->pAsyncFileManager->GetArcFile(pSet->arcId);
//                 pArcFile->GetDataCount(&count);
//                 {   // entry count-2 -> pSet->pOffsets
//                     ArcFileLoadDataReq req; ... req.entryIndex = count - 2;
//                     req.pDst = &pSet->pOffsets; req.pSource = pSet->pHeap;
//                     req.pHeap1 = pSet->pHeap->GetNextHeap();
//                     pSet->pAsyncFileManager->AddArcFileLoadDataReq(&req);
//                 }
//                 {   // entry count-1 -> pSet->pCount
//                     ... req.entryIndex = count - 1; req.pDst = &pSet->pCount; ...
//                 }
//                 pSet->step++;
//                 break;
//             case 2:                                     // both loads done?
//                 if (!pSet->pAsyncFileManager->IsArcFileLoadDataFinished(&pSet->pOffsets)) break;
//                 if (!pSet->pAsyncFileManager->IsArcFileLoadDataFinished(&pSet->pCount)) break;
//                 pSet->step++;
//                 // fall through
//             case 3:
//                 g_dressUpBusy = 0;
//                 return;
//             }
//             ThreadStatic::CurrentSleep(1);
//         }
//     }
//
#include <System/DressUp.h>

namespace System
{
namespace DressUp
{
__asm void LoadArchive(gfl2::fs::AsyncFileManager* pAsyncFileManager, CtrHeapBase* pHeap, DressUpArcId arcId)
{
    IMPORT _ZN4gfl22fs16AsyncFileManager17AddArcFileOpenReqEP14ArcFileOpenReq
    IMPORT _ZN4gfl22fs16AsyncFileManager21IsArcFileOpenFinishedE12MessageArcId
    IMPORT _ZN4gfl22fs16AsyncFileManager10GetArcFileEj
    IMPORT _ZNK4gfl22fs7ArcFile12GetDataCountEPj
    IMPORT _ZN4gfl22fs16AsyncFileManager21AddArcFileLoadDataReqEP18ArcFileLoadDataReq
    IMPORT _ZNK4gfl22fs16AsyncFileManager25IsArcFileLoadDataFinishedEPPv
    IMPORT _ZN4gfl26thread12ThreadStatic12CurrentSleepEi
    IMPORT _ZN4gfl25debug9GFLassertEPKcjiS2_
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #0x44
    ldr r3, =0x006a4bb4
    ldrb r12, [r3, #0x18]
    cmp r12, #0
    addeq r4, r3, #0
    beq L_check_set
    ldrb r12, [r3, #0x34]
    cmp r12, #0
    addeq r4, r3, #0x1c
    bne L_fail
L_check_set
    cmp r4, #0
    beq L_fail
    mov r9, #1
    str r0, [r4, #4]
    strb r9, [r4, #0x18]
    str r1, [r4, #8]
    mov r5, #0
    str r2, [r4]
    mvn r6, #0
    mov r7, #0x10
    mov r8, #0xff
    add sl, r4, #0xc
    add fp, r4, #0x10
    str r5, [r4, #0x14]
L_switch
    ldr r0, [r4, #0x14]
    cmp r0, #0
    beq L_state0
    cmp r0, #1
    beq L_state1
    cmp r0, #2
    beq L_state2
    cmp r0, #3
    bne L_sleep
    b L_done
L_fail
    add sp, sp, #0x44
    mov r3, #0
    pop {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    mov r2, r3
    mov r1, r3
    mov r0, r3
    b _ZN4gfl25debug9GFLassertEPKcjiS2_
L_state0
    stmia sp, {r5, r6}
    strb r5, [sp, #0x18]
    strb r7, [sp, #8]
    str r5, [sp, #0xc]
    strb r8, [sp, #0x10]
    str r5, [sp, #0x14]
    strb r5, [sp, #0x19]
    strb r9, [sp, #0x1a]
    str r5, [sp, #0x1c]
    str r5, [sp, #0x20]
    str r5, [sp, #0x24]
    str r5, [sp, #0x28]
    ldr r0, [r4]
    str r0, [sp, #4]
    ldr r0, [r4, #8]
    str r0, [sp, #0xc]
    ldr r0, [r4, #8]
    ldr r1, [r0]
    ldr r1, [r1, #0x34]
    blx r1
    str r0, [sp, #0x14]
    ldr r0, [r4, #4]
    mov r1, sp
    bl _ZN4gfl22fs16AsyncFileManager17AddArcFileOpenReqEP14ArcFileOpenReq
    ldr r0, [r4, #0x14]
    add r0, r0, #1
    str r0, [r4, #0x14]
    b L_sleep
L_state1
    ldr r0, [r4, #4]
    ldr r1, [r4]
    bl _ZN4gfl22fs16AsyncFileManager21IsArcFileOpenFinishedE12MessageArcId
    cmp r0, #0
    nop
    beq L_sleep
    str r5, [sp, #0x3c]
    ldr r0, [r4, #4]
    ldr r1, [r4]
    bl _ZN4gfl22fs16AsyncFileManager10GetArcFileEj
    mov r1, r0
    add r2, sp, #0x3c
    mov r0, sp
    bl _ZNK4gfl22fs7ArcFile12GetDataCountEPj
    stmia sp, {r5, r6}
    add r1, sp, #0x20
    str r6, [sp, #8]
    strb r8, [sp, #0xc]
    mov r0, #4
    strb r7, [sp, #0xd]
    str r5, [sp, #0x10]
    str r5, [sp, #0x14]
    str r5, [sp, #0x18]
    str r5, [sp, #0x1c]
    stmia r1, {r0, r5}
    str r5, [sp, #0x28]
    strb r5, [sp, #0x2c]
    str r5, [sp, #0x30]
    str r5, [sp, #0x34]
    str r5, [sp, #0x38]
    ldr r0, [r4]
    str sl, [sp, #0x10]
    str r0, [sp, #4]
    ldr r0, [sp, #0x3c]
    sub r0, r0, #2
    str r0, [sp, #8]
    ldr r0, [r4, #8]
    str r0, [sp, #0x1c]
    ldr r0, [r4, #8]
    ldr r1, [r0]
    ldr r1, [r1, #0x34]
    blx r1
    add r1, sp, #0x24
    stmia r1, {r0, r5}
    mov r1, sp
    ldr r0, [r4, #4]
    bl _ZN4gfl22fs16AsyncFileManager21AddArcFileLoadDataReqEP18ArcFileLoadDataReq
    stmia sp, {r5, r6}
    add r1, sp, #0x20
    str r6, [sp, #8]
    strb r8, [sp, #0xc]
    mov r0, #4
    strb r7, [sp, #0xd]
    str r5, [sp, #0x10]
    str r5, [sp, #0x14]
    str r5, [sp, #0x18]
    str r5, [sp, #0x1c]
    stmia r1, {r0, r5}
    str r5, [sp, #0x28]
    strb r5, [sp, #0x2c]
    str r5, [sp, #0x30]
    str r5, [sp, #0x34]
    str r5, [sp, #0x38]
    ldr r0, [r4]
    str fp, [sp, #0x10]
    str r0, [sp, #4]
    ldr r0, [sp, #0x3c]
    sub r0, r0, #1
    str r0, [sp, #8]
    ldr r0, [r4, #8]
    str r0, [sp, #0x1c]
    ldr r0, [r4, #8]
    ldr r1, [r0]
    ldr r1, [r1, #0x34]
    blx r1
    add r1, sp, #0x24
    stmia r1, {r0, r5}
    mov r1, sp
    ldr r0, [r4, #4]
    bl _ZN4gfl22fs16AsyncFileManager21AddArcFileLoadDataReqEP18ArcFileLoadDataReq
    ldr r0, [r4, #0x14]
    add r1, r0, #1
    str r1, [r4, #0x14]
    b L_sleep
L_state2
    ldr r0, [r4, #4]
    add r1, r4, #0xc
    bl _ZNK4gfl22fs16AsyncFileManager25IsArcFileLoadDataFinishedEPPv
    cmp r0, #0
    nop
    beq L_sleep
    ldr r0, [r4, #4]
    add r1, r4, #0x10
    bl _ZNK4gfl22fs16AsyncFileManager25IsArcFileLoadDataFinishedEPPv
    cmp r0, #0
    nop
    beq L_sleep
    ldr r0, [r4, #0x14]
    add r0, r0, #1
    str r0, [r4, #0x14]
L_done
    ldr r0, =0x0066f040
    str r5, [r0]
    add sp, sp, #0x44
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}
L_sleep
    mov r0, #1
    bl _ZN4gfl26thread12ThreadStatic12CurrentSleepEi
    nop
    nop
    b L_switch
}
} // namespace DressUp
} // namespace System
