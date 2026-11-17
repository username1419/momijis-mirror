// gfl2::str::MsgData::MsgData @ 0x0035e9ac (232-byte retail span, 0x0035e9ac..0x0035ea94; the
// last four bytes are the pool word holding the vtable pointer).
//
// Caches the heap, opens the message archive of the given language through an
// ArcFileOpenReq whose work heap comes from the heap's vfunc_13, and loads the
// header of the message block at dataOffset. The vptr is published first and the
// file manager last, so a partially built object already has its vtable.
//
// Image symbol: _ZN4gfl23str7MsgDataC1EjjPNS_4heap11CtrHeapBaseENS1_8LoadTypeE
//
// Lane: asm. The constructor stores the fixed vptr literal 0x006490bc; a C++
// constructor emits a relocatable `_ZTVMsgData` reference instead, and the
// retail vtable lives in the raw data tail with no scatter region
// (notes/asm_to_cpp.md, "Vtable-carrying constructors in C++").
//
// C++ equivalent:
//   MsgData::MsgData(u32 messageArcId, u32 dataOffset, gfl2::heap::CtrHeapBase* pHeap, u8 loadType)
//   {
//       this->heapBase = pHeap;
//       this->loadType[0] = loadType;
//       this->dataOffset = 0;
//       this->messageCount = 0;
//       this->header = NULL;
//       this->data = NULL;
//       this->fileManager = NULL;
//       this->messageArcId = messageArcId;
//       this->archiveID = 0;
//       this->fileManager = AsyncFileManager::GetInstance();
//
//       ArcFileOpenReq req;                       // 0x2c bytes on the stack
//       req.flags = 0;                            // +0x00 byte, +0x01, +0x02 = 1
//       req.pResultOut = NULL;                    // +0x04
//       req.queuePriority = 0x10;                 // +0x08 byte
//       req.pArcFileHeap = pHeap;                 // +0x0c
//       req.workPriority = 0xff;                  // +0x10 byte
//       req.pHeap = pHeap->vfunc_13();            // +0x14
//       req.flags2 = 0;                           // +0x18, +0x19, +0x1a = 0
//       req.pCompleteEvent = NULL;                // +0x1c
//       req.reserved_20 = 0;                      // +0x20
//       req.reserved_24 = 0;                      // +0x24
//       req.reserved_28 = 0;                      // +0x28
//       req.key = this->archiveID;                // +0x00
//       req.messageArcId = this->messageArcId;    // +0x04
//       this->fileManager->SyncArcFileOpen(&req);
//       LoadHeader(dataOffset);
//   }
#include <gfl2/str/MsgData.h>

extern "C"
{
__asm gfl2::str::MsgData* _ZN4gfl23str7MsgDataC1EjjPNS_4heap11CtrHeapBaseENS1_8LoadTypeE(
    gfl2::str::MsgData* pThis, u32 messageArcId, u32 dataOffset, gfl2::heap::CtrHeapBase* pHeap, u32 loadType)
{
    IMPORT _ZN4gfl22fs16AsyncFileManager15SyncArcFileOpenEPNS0_15ArcFileOpenReqE  ; gfl2::fs::AsyncFileManager::SyncArcFileOpen (unported)
    IMPORT _ZN4gfl22fs16AsyncFileManager11GetInstanceEv  ; gfl2::fs::AsyncFileManager::GetInstance (unported)
    IMPORT _ZN4gfl23str7MsgData10LoadHeaderEj

    stmdb   sp!,{r4,r5,r6,r7,lr}
    mov     r4,r0
    sub     sp,sp,#0x2c
    ldr     r0,litVptr
    ldr     r5,[sp,#0x40]
    mov     r7,#0x0
    stmia   r4,{r0,r3}
    mov     r6,r2
    strb    r5,[r4,#0x8]
    str     r7,[r4,#0xc]
    str     r7,[r4,#0x10]
    str     r7,[r4,#0x14]
    str     r7,[r4,#0x18]
    str     r7,[r4,#0x24]
    str     r1,[r4,#0x2c]
    str     r7,[r4,#0x28]
    bl      _ZN4gfl22fs16AsyncFileManager11GetInstanceEv
    str     r0,[r4,#0x24]
    mvn     r3,#0x0
    str     r3,[sp,#0x4]
    mov     r2,#0x10
    mov     r0,#0xff
    str     r7,[sp,#0x0]
    strb    r7,[sp,#0x18]
    mov     r1,#0x1
    strb    r2,[sp,#0x8]
    str     r7,[sp,#0xc]
    strb    r0,[sp,#0x10]
    str     r7,[sp,#0x14]
    strb    r7,[sp,#0x19]
    strb    r1,[sp,#0x1a]
    str     r7,[sp,#0x1c]
    str     r7,[sp,#0x20]
    str     r7,[sp,#0x24]
    str     r7,[sp,#0x28]
    ldr     r0,[r4,#0x28]
    str     r0,[sp,#0x0]
    ldr     r0,[r4,#0x2c]
    str     r0,[sp,#0x4]
    ldr     r0,[r4,#0x4]
    str     r0,[sp,#0xc]
    ldr     r0,[r4,#0x4]
    ldr     r1,[r0,#0x0]
    ldr     r1,[r1,#0x34]
    blx     r1
    str     r0,[sp,#0x14]
    strb    r7,[sp,#0x1a]
    ldr     r0,[r4,#0x24]
    mov     r1,sp
    bl      _ZN4gfl22fs16AsyncFileManager15SyncArcFileOpenEPNS0_15ArcFileOpenReqE
    mov     r2,r5
    mov     r1,r6
    mov     r0,r4
    bl      _ZN4gfl23str7MsgData10LoadHeaderEj
    add     sp,sp,#0x2c
    mov     r0,r4
    ldmia   sp!,{r4,r5,r6,r7,pc}
litVptr DCD 0x006490bc
}
}
