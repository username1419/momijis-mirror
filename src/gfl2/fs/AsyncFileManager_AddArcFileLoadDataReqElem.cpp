// gfl2::fs::AsyncFileManager::AddArcFileLoadDataReqElem @ 0x005a1ba8 (264-byte
// retail span, 0x005a1ba8..0x005a1cb0, the vptr literal pool word included).
//
// Publishes one archive load-data request. It allocates a 0x50-byte
// ArcFileLoadDataReqElem from pHeap and runs the element constructor in place
// (every field zeroed, flag byte 0xff, tag byte 0x10, vptr 0x0064868c), copies
// the whole ArcFileLoadDataReq into the element's payload with two VFP block
// moves (0x20 bytes then 0x1c), stamps orderKey = request->priority + tagBase at
// +0x0c and links the element into pReqList with ReqList_Insert, which is what
// orders the queue. Retail evaluates the 0x1f priority-range assertion but
// compiles its body out, so a larger priority changes nothing.
//
// Image symbol:
//   _ZN4gfl22fs16AsyncFileManager25AddArcFileLoadDataReqElemEPvP18ArcFileLoadDataReqPNS_4heap11CtrHeapBaseEj
//
// Lane: asm. The body inlines the element constructor, including the fixed vptr
// literal 0x0064868c it stores over the zeroed object and the `stmia`/`strd`
// default-field run, and it moves the request payload as two blocks of s0..s7
// instead of a word loop; no `new`-expression plus assignment reproduces either.
// The compiled-out assertion adds the four zero moves and the `mov r0,r0`
// barrier after them, which source cannot place.
//
// C++ equivalent:
//   void* AsyncFileManager::AddArcFileLoadDataReqElem(void* pReqList, ArcFileLoadDataReq* pRequest,
//                                                    heap::CtrHeapBase* pHeap, u32 tagBase)
//   {
//       ArcFileLoadDataReqElem* pElem = new (pHeap) ArcFileLoadDataReqElem();  // memclr + defaults
//       pElem->pad = 1;
//       *(ArcFileLoadDataReq*)&pElem->key = *pRequest;      // 0x3c-byte copy
//       u32 priority = pRequest->queuePriority;
//       if (priority > 0x1f) { }                            // priority assert, empty in retail
//       pElem->orderKey = pRequest->queuePriority + tagBase;
//       ReqList_Insert(pReqList, pElem);
//       return pElem;
//   }
#include <gfl2/fs/AsyncFileManager.h>

namespace gfl2
{
namespace fs
{
__asm void* AsyncFileManager::AddArcFileLoadDataReqElem(void* pReqList, ArcFileLoadDataReq* pRequest,
                                                        heap::CtrHeapBase* pHeap, u32 tagBase)
{
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT __aeabi_memclr4
    IMPORT _ZN4gfl22fs14ReqList_InsertEPvS1_
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r2
    mov r7, r1
    ldr r6, [sp, #0x18]
    mov r1, r3
    mov r0, #0x50
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    movs r4, r0
    beq L_constructed
    mov r1, #0x50
    bl __aeabi_memclr4
    mov r1, #0x0
    str r1, [r4, #0x4]
    mov r0, r4
    str r1, [r4, #0x8]
    str r1, [r4, #0xc]!
    add r4, r4, #0x4
    mvn r2, #0x0
    stmia r4, {r1, r2}
    mov r3, #0xff
    str r2, [r4, #0x8]
    strb r3, [r4, #0xc]
    mov r12, #0x10
    strb r12, [r4, #0xd]
    str r1, [r4, #0x10]
    add r3, r4, #0x1c
    str r1, [r4, #0x14]
    mov r2, #0x4
    str r1, [r4, #0x18]
    stmia r3, {r1, r2}
    str r1, [r4, #0x24]
    str r1, [r4, #0x28]
    strb r1, [r4, #0x2c]
    str r1, [r4, #0x30]
    str r1, [r4, #0x34]
    str r1, [r4, #0x38]
    strb r1, [r0, #0x4c]
    ldr r1, =0x0064868c
    mov r4, r0
    str r1, [r0, #0x0]
L_constructed
    mov r0, #0x1
    strb r0, [r4, #0x4c]
    add r0, r4, #0x10
    vldmia r5, {s0-s7}
    vstmia r0, {s0-s7}
    add r0, r5, #0x20
    vldmia r0, {s0-s6}
    add r0, r4, #0x30
    vstmia r0, {s0-s6}
    ldrb r0, [r5, #0xd]
    cmp r0, #0x1f
    bls L_order_key
    mov r3, #0x0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_order_key
    ldrb r0, [r5, #0xd]
    mov r1, r4
    add r0, r0, r6
    str r0, [r4, #0xc]
    mov r0, r7
    bl _ZN4gfl22fs14ReqList_InsertEPvS1_
    mov r0, r4
    pop {r4, r5, r6, r7, r8, pc}
}
} // namespace fs
} // namespace gfl2
