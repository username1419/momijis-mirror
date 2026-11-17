// NetApp::BattleVideo::BattleVideoSyncRequestSequence::~BattleVideoSyncRequestSequence @ 0x003dbeec
// (retail span 0x003dbeec..0x003dbf78, 140 bytes).
// Complete-object destructor: it restores both vtable pointers, destroys the
// second base sub-object at +0x18 and releases the two record vectors at +0x34
// and +0x40 through nn::nex::MemoryManager::Free.
//
// Image symbol: _ZN6NetApp11BattleVideo30BattleVideoSyncRequestSequenceD1Ev
//
// Lane: asm. Retail writes the fixed vtable words 0x0064b0e0 and 0x0064b10c;
// C++ can only reference _ZTV<Class> for a class whose vtable is raw data in
// the image tail, and a C++ destructor emits D0/D2 beside the D1 the image
// pins.

extern "C"
{
__asm void _ZN6NetApp11BattleVideo30BattleVideoSyncRequestSequenceD1Ev()
{
    IMPORT func_003da410
    IMPORT func_0019220c
    ldr r1, =0x0064b0e0
    push {r4, lr}
    mov r4, r0
    add r0, r1, #44
    str r0, [r4, #24]
    add r0, r4, #24
    str r1, [r4]
    bl func_003da410
    add r4, r4, #64
    ldrd r0, [r4]
    sub r1, r1, r0
    asr r2, r1, #3
    cmp r2, #0
    ble |L_003dbf34|
    asrs r1, r1, #4
    beq |L_003dbf34|
|L_003dbf2c|
    subs r1, r1, #1
    bne |L_003dbf2c|
|L_003dbf34|
    nop
    bl func_0019220c
    sub r4, r4, #12
    ldrd r0, [r4]
    sub r1, r1, r0
    asr r2, r1, #3
    cmp r2, #0
    ble |L_003dbf64|
    asrs r1, r1, #4
    beq |L_003dbf64|
|L_003dbf5c|
    subs r1, r1, #1
    bne |L_003dbf5c|
|L_003dbf64|
    nop
    bl func_0019220c
    sub r0, r4, #52
    pop {r4, pc}
}
}
