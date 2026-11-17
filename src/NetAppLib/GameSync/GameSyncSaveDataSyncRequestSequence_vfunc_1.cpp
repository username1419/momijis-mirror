// NetAppLib::GameSync::GameSyncSaveDataSyncRequestSequence::~GameSyncSaveDataSyncRequestSequence @ 0x0047d9e8
// (retail span 0x0047d9e8..0x0047daa0, 184 bytes).
// Deleting destructor of the second-base slot +0x04: it restores both vtable
// pointers, drops the texture block, tears the PGL connector down, frees the
// three heap blocks and then releases the object itself.
//
// Image symbol: _ZN9NetAppLib8GameSync35GameSyncSaveDataSyncRequestSequence7vfunc_1Ev
//
// Lane: asm. Retail stores the fixed vtable words 0x0064e288 and 0x0064e2b8 and
// ends in a tail `b _ZdlPv`; the C++ spelling is `delete this` in a destructor,
// which emits D0/D1/D2 and references _ZTV<Class> for a vtable that is raw data
// in the image tail.

extern "C"
{
__asm void _ZN9NetAppLib8GameSync35GameSyncSaveDataSyncRequestSequence7vfunc_1Ev()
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
    add r2, r1, #48
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #24]
    beq |L0047da1c|
    bl func_003058d0
    bl _ZdlPv
    str r5, [r4, #48]
|L0047da1c|
    ldr r0, [r4, #36]
    cmp r0, #0
    beq |L0047da54|
    bl func_003eae5c
    ldr r0, [r4, #36]
    nop
    bl func_003eaefc
    ldr r0, [r4, #36]
    cmp r0, #0
    beq |L0047da54|
    ldr r1, [r0]
    ldr r1, [r1, #16]
    blx r1
    str r5, [r4, #36]
|L0047da54|
    ldr r0, [r4, #40]
    cmp r0, #0
    beq |L0047da68|
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r5, [r4, #40]
|L0047da68|
    ldr r0, [r4, #44]
    cmp r0, #0
    beq |L0047da7c|
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r5, [r4, #44]
|L0047da7c|
    ldr r0, [r4, #64]
    cmp r0, #0
    beq |L0047da90|
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r5, [r4, #64]
|L0047da90|
    mov r0, r4
    pop {r4, r5, r6, lr}
    b _ZdlPv
    DCD 0x0064e288
}
}
