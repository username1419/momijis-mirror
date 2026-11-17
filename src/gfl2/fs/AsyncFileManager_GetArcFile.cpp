// gfl2::fs::AsyncFileManager::GetArcFile @ 0x004b2e14 (124-byte retail span,
// 0x004b2e14..0x004b2e90).
//
// Looks an open archive up by id. The scan runs under the open-file list's
// critical section (+0x3c): it walks pOpenFileList (+0x24) from its head at
// +0x4, and an element qualifies when its virtual tag (vtable slot +0x08) is 2,
// the ArcFileElem tag, and the ArcFile it carries at +0x10 has that id at +0x08.
// The first match is kept, the section is left, and the ArcFile pointer is
// returned, NULL when the archive is not open.
//
// Image symbol: _ZN4gfl22fs16AsyncFileManager10GetArcFileEj
//
// Lane: asm. armcc lays the leave-and-return block out after the loop and jumps
// past the increment block to it, so the loop tail is not the shape a `for` over
// a linked list produces. The tree also cannot express the walk yet:
// AsyncFileManager.h types pOpenFileList as `s32*` with no ReqList structure,
// ArcFileElem.h declares the tag slot as `void vfunc_2(void)` so `== 2` has no
// type, and AsyncFileManager.h forward-declares `enum MessageArcId` while
// include/gfl2/fs/AsyncFileManager/*.h and gfl2/str/MsgData.h forward-declare
// `class MessageArcId`, so the headers cannot be included together.
//
// C++ equivalent:
//   ArcFile* gfl2::fs::AsyncFileManager::GetArcFile(u32 arcId)
//   {
//       CriticalSection* pLock = this->pOpenFileListCritSect;   // +0x3c
//       pLock->Enter();
//       ArcFile* pArcFile = NULL;
//       for (ArcFileElem* pElem = this->pOpenFileList->pHead; pElem != NULL; pElem = pElem->pNext)
//       {
//           if (pElem->vfunc_2() == 2 && pElem->pArcFile->arcId == arcId)
//           {
//               pArcFile = pElem->pArcFile;                     // +0x10
//               break;
//           }
//       }
//       pLock->Leave();
//       return pArcFile;
//   }
extern "C"
{
__asm void _ZN4gfl22fs16AsyncFileManager10GetArcFileEj()
{
    IMPORT _ZN2nn2os15CriticalSection5EnterEv
    IMPORT _ZN2nn2os15CriticalSection5LeaveEv

    stmdb   sp!, {r4, r5, r6, r7, r8, lr}
    mov     r4, r0
    mov     r5, r1
    ldr     r0, [r0, #0x3c]
    mov     r7, r0
    bl      _ZN2nn2os15CriticalSection5EnterEv
    ldr     r0, [r4, #0x24]
    mov     r6, #0x0
    ldr     r0, [r0, #0x4]
    movs    r4, r0
    beq     L_004b2e70
L_004b2e40
    ldr     r0, [r4]
    ldr     r1, [r0, #0x8]
    mov     r0, r4
    blx     r1
    cmp     r0, #0x2
    bne     L_004b2e80
    ldr     r0, [r4, #0x10]
    ldr     r0, [r0, #0x8]
    cmp     r0, r5
    bne     L_004b2e80
    cmp     r4, #0x0
    ldrne   r6, [r4, #0x10]
L_004b2e70
    mov     r0, r7
    bl      _ZN2nn2os15CriticalSection5LeaveEv
    mov     r0, r6
    ldmia   sp!, {r4, r5, r6, r7, r8, pc}
L_004b2e80
    ldr     r4, [r4, #0x8]
    cmp     r4, #0x0
    bne     L_004b2e40
    b       L_004b2e70
}
}
