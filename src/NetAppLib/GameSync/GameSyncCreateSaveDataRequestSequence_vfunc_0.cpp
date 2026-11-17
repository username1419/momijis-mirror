// NetAppLib::GameSync::GameSyncCreateSaveDataRequestSequence::~GameSyncCreateSaveDataRequestSequence @ 0x0047e340
// (retail span 0x0047e340..0x0047e3f4, 180 bytes).
// Complete-object destructor: it restores both vtable pointers, drops the icon
// texture block, tears the PGL connector down, frees the three heap blocks at
// +0x28, +0x2c and +0x40, and returns the object address.
//
// Image symbol: _ZN9NetAppLib8GameSync37GameSyncCreateSaveDataRequestSequence7vfunc_0Ev
//
// Lane: asm. The image pins the destructor under the class's slot-0 spelling,
// and retail stores the fixed vtable words 0x0064e2fc and 0x0064e310; C++ can
// only name _ZTV<Class>, whose bytes are raw data in the image tail, and a C++
// destructor emits D0/D2 beside the single body the slot needs.

extern "C"
{
__asm void _ZN9NetAppLib8GameSync37GameSyncCreateSaveDataRequestSequence7vfunc_0Ev()
{
    IMPORT _ZdlPv
    IMPORT func_003058d0
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT func_003eae5c
    IMPORT func_003eaefc
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r1, [pc, #160]
    ldr r0, [r0, #48]
    mov r5, #0
    add r2, r1, #44
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #24]
    beq |L0047e374|
    bl func_003058d0
    bl _ZdlPv
    str r5, [r4, #48]
|L0047e374|
    ldr r0, [r4, #36]
    cmp r0, #0
    beq |L0047e3ac|
    bl func_003eae5c
    ldr r0, [r4, #36]
    nop
    bl func_003eaefc
    ldr r0, [r4, #36]
    cmp r0, #0
    beq |L0047e3ac|
    ldr r1, [r0]
    ldr r1, [r1, #16]
    blx r1
    str r5, [r4, #36]
|L0047e3ac|
    ldr r0, [r4, #40]
    cmp r0, #0
    beq |L0047e3c0|
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r5, [r4, #40]
|L0047e3c0|
    ldr r0, [r4, #44]
    cmp r0, #0
    beq |L0047e3d4|
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r5, [r4, #44]
|L0047e3d4|
    ldr r0, [r4, #64]
    cmp r0, #0
    beq |L0047e3e8|
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r5, [r4, #64]
|L0047e3e8|
    mov r0, r4
    pop {r4, r5, r6, pc}
    DCD 0x0064e2fc
}
}
