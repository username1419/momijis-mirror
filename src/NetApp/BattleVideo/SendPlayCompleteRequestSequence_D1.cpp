// NetApp::BattleVideo::SendPlayCompleteRequestSequence::~SendPlayCompleteRequestSequence
// @ 0x003dc20c (retail span 0x003dc20c..0x003dc238, 44 bytes, ends in the vptr literal
// 0x0064b14c and its +36 secondary address point).
// Complete-object destructor: publishes the primary vptr at +0x00 and the secondary vptr at
// +0x18, then runs the base destructor on the +0x18 subobject through func_003da410.
//
// Image symbol: _ZN6NetApp11BattleVideo31SendPlayCompleteRequestSequenceD1Ev
//
// Embedded asm: both vptr stores are fixed literals, which no C++ spelling produces without
// _ZTV references the linker can place here.

extern "C"
{
// C++ shape: ~SendPlayCompleteRequestSequence() runs the base destructor on the +0x18
// subobject after republishing both vtables.
__asm void _ZN6NetApp11BattleVideo31SendPlayCompleteRequestSequenceD1Ev()
{
    IMPORT func_003da410
    push {r4, lr}
    mov r4, r0
    ldr r0, =0x0064b14c
    add r1, r0, #36
    str r0, [r4]
    add r0, r4, #24
    str r1, [r4, #24]
    bl func_003da410
    mov r0, r4
    pop {r4, pc}
}
}
