// NetApp::BattleVideo::BattleVideoDownloadRequestSequence::~BattleVideoDownloadRequestSequence
// @ 0x003de718 (44-byte retail span, 0x003de718..0x003de744; the span ends in the
// vptr literal 0x0064b2a4).
// Primary vtable slot 0x00: publishes the primary vptr and the second-base vptr at
// +0x18 (the same literal +0x28), destroys the second base sub-object through
// func_003da410 and returns `this`.
//
// Image symbol: _ZN6NetApp11BattleVideo34BattleVideoDownloadRequestSequenceD1Ev
//
// Embedded asm: both vptr stores are fixed literals, and this destructor is the
// class's first declared virtual, so a C++ definition is the key function that
// emits _ZTV<BattleVideoDownloadRequestSequence> and its own deleting half as
// well; neither has a scatter region.

#include <NetApp/BattleVideo/BattleVideoDownloadRequestSequence.h>

// C++ equivalent: ~BattleVideoDownloadRequestSequence() runs the second base
// destructor at +0x18 after republishing both vtables.
extern "C"
{
__asm void _ZN6NetApp11BattleVideo34BattleVideoDownloadRequestSequenceD1Ev()
{
    IMPORT func_003da410
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #24]
    add r1, r0, #40
    str r0, [r4]
    add r0, r4, #24
    str r1, [r4, #24]
    bl func_003da410
    mov r0, r4
    pop {r4, pc}
    DCD 0x0064b2a4
}
}
