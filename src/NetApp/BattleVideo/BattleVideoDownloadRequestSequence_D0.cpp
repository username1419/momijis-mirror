// NetApp::BattleVideo::BattleVideoDownloadRequestSequence::~BattleVideoDownloadRequestSequence
// (deleting) @ 0x003de6ec (44-byte retail span, 0x003de6ec..0x003de718).
//
// Deleting destructor, primary vtable slot +0x04: stores both of the object's
// vptrs (the primary one at +0x00 and the second base's at +0x18), runs the
// complete-object destructor at 0x003de718 and releases the storage.
//
// Image symbol: _ZN6NetApp11BattleVideo34BattleVideoDownloadRequestSequenceD0Ev
//
// Lane: asm. Two fixed vptr literals (0x0064b2a4 and the table 40 bytes into it at
// +0x18) are stored before the destructor call, and the D0/D1 pair shares one
// pin; a C++ destructor references `_ZTV<Class>` and cannot write retail's
// literals.
#include <NetApp/BattleVideo/BattleVideoDownloadRequestSequence.h>

// C++ equivalent:
//   void BattleVideoDownloadRequestSequence::~BattleVideoDownloadRequestSequence()
//   {
//       m_vptr = 0x0064b2a4;           // +0x00 primary vtable
//       pBaseVptr = 0x0064b2cc;        // +0x18 second base vtable
//       func_003da410(this);           // complete-object destructor at 0x003de718
//   }
extern "C"
{
__asm void _ZN6NetApp11BattleVideo34BattleVideoDownloadRequestSequenceD0Ev()
{
    IMPORT _ZdlPv
    IMPORT func_003da410
    ldr r1, [pc, #32]
    push {r4, lr}
    mov r4, r0
    str r1, [r0], #24
    add r2, r1, #40
    str r2, [r0]
    bl func_003da410
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
    DCD 0x0064b2a4
}
}
