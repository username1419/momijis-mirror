// NetAppLib::GameSync::GameSyncCreateSaveDataRequestSequence::vfunc_1 @ 0x0047e288
// (retail span 0x0047e288..0x0047e340, 184 bytes, plus the 4-byte literal pool at
// 0x0047e33c).
//
// Full teardown pinned at primary vtable slot 0x04: stores the primary vptr and
// the second-base vptr at +0x18 (pool word + 44), releases the buffer at +0x30
// through func_003058d0 before freeing it, releases the object at +0x24 through
// func_003eae5c and func_003eaefc and then through its own slot 4, frees the heap
// blocks at +0x28, +0x2c and +0x40 with gfl2::heap::GflHeapFreeMemoryBlock, and
// ends in operator delete on `this`. Each block pointer is cleared after its
// release.
//
// Image symbol: _ZN9NetAppLib8GameSync37GameSyncCreateSaveDataRequestSequence7vfunc_1Ev
//
// Lane: asm. The body stores the fixed vptr literal 0x0064e2fc and a second vptr
// derived from it, the five release callees have no identity, and there is no
// class header to type the six released members from.
//
// C++ equivalent:
//   void NetAppLib::GameSync::GameSyncCreateSaveDataRequestSequence::vfunc_1()
//   {
//       if (pBuffer30 != NULL)                          // +0x30
//       {
//           func_003058d0(pBuffer30);
//           operator delete(pBuffer30);
//           pBuffer30 = NULL;
//       }
//       if (pObject24 != NULL)                          // +0x24
//       {
//           func_003eae5c(pObject24);
//           func_003eaefc(pObject24);
//           if (pObject24 != NULL)
//               pObject24->vfunc_4();                   // object slot 0x10
//           pObject24 = NULL;
//       }
//       if (pBlock28 != NULL) { gfl2::heap::GflHeapFreeMemoryBlock(pBlock28); pBlock28 = NULL; }
//       if (pBlock2c != NULL) { gfl2::heap::GflHeapFreeMemoryBlock(pBlock2c); pBlock2c = NULL; }
//       if (pBlock40 != NULL) { gfl2::heap::GflHeapFreeMemoryBlock(pBlock40); pBlock40 = NULL; }
//       operator delete(this);
//   }

extern "C"
{
__asm void _ZN9NetAppLib8GameSync37GameSyncCreateSaveDataRequestSequence7vfunc_1Ev()
{
    IMPORT _ZdlPv
    IMPORT func_003058d0
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT func_003eae5c
    IMPORT func_003eaefc
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r1, [pc, #164]
    ldr r0, [r0, #48]
    mov r5, #0
    add r2, r1, #44
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #24]
    beq |L0047e2bc|
    bl func_003058d0
    bl _ZdlPv
    str r5, [r4, #48]
|L0047e2bc|
    ldr r0, [r4, #36]
    cmp r0, #0
    beq |L0047e2f4|
    bl func_003eae5c
    ldr r0, [r4, #36]
    nop
    bl func_003eaefc
    ldr r0, [r4, #36]
    cmp r0, #0
    beq |L0047e2f4|
    ldr r1, [r0]
    ldr r1, [r1, #16]
    blx r1
    str r5, [r4, #36]
|L0047e2f4|
    ldr r0, [r4, #40]
    cmp r0, #0
    beq |L0047e308|
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r5, [r4, #40]
|L0047e308|
    ldr r0, [r4, #44]
    cmp r0, #0
    beq |L0047e31c|
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r5, [r4, #44]
|L0047e31c|
    ldr r0, [r4, #64]
    cmp r0, #0
    beq |L0047e330|
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r5, [r4, #64]
|L0047e330|
    mov r0, r4
    pop {r4, r5, r6, lr}
    b _ZdlPv
    DCD 0x0064e2fc
}
}
