// NetAppLib::GameSync::GameSyncSaveDataSyncRequestSequence::~GameSyncSaveDataSyncRequestSequence
// @ 0x0047daa0 (180-byte retail span, 0x0047daa0..0x0047db54; the primary vtable
// literal sits at 0x0047db50).
//
// Complete-object destructor, vtable slot +0x00: it restores both vptrs (primary
// at +0x00, the second base's 48 bytes into that table at +0x18), frees the +0x30
// save buffer through func_003058d0 and operator delete, releases the +0x24
// connector (func_003eae5c, func_003eaefc, then its slot +0x10 through `blx`), and
// returns the +0x28, +0x2c and +0x40 blocks to the gfl2 heap. Like every
// destructor it returns `this`.
//
// Image symbol: _ZN9NetAppLib8GameSync35GameSyncSaveDataSyncRequestSequence7vfunc_0Ev
//
// Lane: asm. Two fixed vptr literals are stored (0x0064e288 and 0x0064e2b8), the
// release path dispatches a virtual slot through `blx`, and the destructor group
// shares one pin; a C++ destructor would reference `_ZTV<Class>` instead.
#include <nn/types.h>

// C++ equivalent:
//   void GameSyncSaveDataSyncRequestSequence::~GameSyncSaveDataSyncRequestSequence()
//   {
//       if (m_p30 != NULL)                  // +0x30
//       {
//           func_003058d0(m_p30);
//           operator delete(m_p30);
//           m_p30 = NULL;
//       }
//       if (m_p24 != NULL)                  // +0x24
//       {
//           func_003eae5c(m_p24);
//           func_003eaefc(m_p24);
//           if (m_p24 != NULL)
//           {
//               m_p24->vfunc_4();           // the object's own release slot (+0x10)
//               m_p24 = NULL;
//           }
//       }
//       if (m_p28 != NULL)
//       {
//           gfl2::heap::GflHeapFreeMemoryBlock(m_p28);   // +0x28
//           m_p28 = NULL;
//       }
//       if (m_p2c != NULL)
//       {
//           gfl2::heap::GflHeapFreeMemoryBlock(m_p2c);   // +0x2c
//           m_p2c = NULL;
//       }
//       if (m_p40 != NULL)
//       {
//           gfl2::heap::GflHeapFreeMemoryBlock(m_p40);   // +0x40
//           m_p40 = NULL;
//       }
//   }
extern "C"
{
__asm void _ZN9NetAppLib8GameSync35GameSyncSaveDataSyncRequestSequence7vfunc_0Ev()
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
    add r2, r1, #48
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #24]
    beq |L0047dad4|
    bl func_003058d0
    bl _ZdlPv
    str r5, [r4, #48]
|L0047dad4|
    ldr r0, [r4, #36]
    cmp r0, #0
    beq |L0047db0c|
    bl func_003eae5c
    ldr r0, [r4, #36]
    nop
    bl func_003eaefc
    ldr r0, [r4, #36]
    cmp r0, #0
    beq |L0047db0c|
    ldr r1, [r0]
    ldr r1, [r1, #16]
    blx r1
    str r5, [r4, #36]
|L0047db0c|
    ldr r0, [r4, #40]
    cmp r0, #0
    beq |L0047db20|
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r5, [r4, #40]
|L0047db20|
    ldr r0, [r4, #44]
    cmp r0, #0
    beq |L0047db34|
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r5, [r4, #44]
|L0047db34|
    ldr r0, [r4, #64]
    cmp r0, #0
    beq |L0047db48|
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r5, [r4, #64]
|L0047db48|
    mov r0, r4
    pop {r4, r5, r6, pc}
    DCD 0x0064e288
}
}
