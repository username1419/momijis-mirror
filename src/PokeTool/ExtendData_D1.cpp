// PokeTool::ExtendData::~ExtendData, complete-object variant @ 0x0043e474
// (140-byte retail span, 0x0043e474..0x0043e500).
// Frees the payload block at +0x8 through gfl2::heap::GflHeapFreeMemoryBlock,
// then closes the object's async file request: it takes the GameManager's async
// file manager and hands a 28-byte stack request (size 0x9c, heap id 16, one
// flag byte set) to func_00347738, which callee_identities.tsv names
// SyncArcFileClose.
//
// Image symbol: _ZN8PokeTool10ExtendDataD1Ev
//
// Lane: asm. Retail stores the vptr literal 0x0064ce7c instead of referencing
// _ZTVN8PokeTool10ExtendDataE, and its tail is armcc's interworking pad
// `add r0,r4,#4; mov r0,r0; sub r0,r0,#4`. ~ExtendData is the first virtual
// declared in include/PokeTool/ExtendData.h, so a C++ definition is the class's
// key function: it would place _ZTV in this TU, which has no scatter region, and
// emit the deleting variant retail keeps separately at 0x0043e3e4.
#include <PokeTool/ExtendData.h>

extern "C"
{
__asm void _ZN8PokeTool10ExtendDataD1Ev()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    IMPORT func_00347738
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT _ZNK7GameSys11GameManager19GetAsyncFileManagerEv
    push {r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #8]
    ldr r1, [pc, #116]
    sub sp, sp, #28
    cmp r0, #0
    mov r5, #0
    str r1, [r4]
    beq |L0043e4a0|
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r5, [r4, #8]
|L0043e4a0|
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
    pop {r4, r5, pc}
    DCD 0x0064ce7c
}
}
