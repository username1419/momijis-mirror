// PokeTool::ExtendData::~ExtendData @ 0x0043e3e4 (144-byte retail span,
// 0x0043e3e4..0x0043e474).
//
// Deleting destructor: it restores the vptr 0x0064ce7c, frees the block at +0x08, issues the
// async-file close through the GameManager at 0x0069cd1c with a 0x1c-byte request built on the
// stack, and then falls into operator delete on the complete object.
//
// Image symbol: _ZN8PokeTool10ExtendDataD0Ev
//
// Lane: asm. The body stores the fixed vptr literal and keeps a `mov r0, r0` barrier before
// the delete tail call; a C++ destructor stores a _ZTV reference and emits the D0/D1 group
// from one definition.
//
// C++ equivalent, apart from the literal vptr store and the request block:
//   PokeTool::ExtendData::~ExtendData()
//   {
//       if (m_pBlock08 != NULL)
//       {
//           gfl2::heap::GflHeapFreeMemoryBlock(m_pBlock08);
//           m_pBlock08 = NULL;
//       }
//       pAsyncFileManager->CloseFile(m_nFileId, 0x156, request);  // 0x1c-byte request at sp
//   }
extern "C"
{
__asm void _ZN8PokeTool10ExtendDataD0Ev()
{
    IMPORT _ZdlPv
    IMPORT _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    IMPORT func_00347738
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT _ZNK7GameSys11GameManager19GetAsyncFileManagerEv
    push {r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    ldr r1, [pc, #120]
    sub sp, sp, #28
    cmp r0, #0
    mov r5, #0
    str r1, [r4]
    beq |L0043e410|
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r5, [r4, #8]
|L0043e410|
    nop
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    nop
    nop
    bl _ZNK7GameSys11GameManager19GetAsyncFileManagerEv
    mov r1, #16
    strb r1, [sp, #8]
    mov r1, #156
    str r1, [sp, #4]
    mov r2, #1
    str r5, [sp]
    mov r1, sp
    str r5, [sp, #12]
    strb r2, [sp, #16]
    str r5, [sp, #20]
    str r5, [sp, #24]
    bl func_00347738
    add r0, r4, #4
    nop
    mov r0, r0
    add sp, sp, #28
    sub r0, r0, #4
    pop {r4, r5, lr}
    b _ZdlPv
    DCD 0x0064ce7c
}
}
