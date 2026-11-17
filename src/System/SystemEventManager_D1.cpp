// System::SystemEventManager::~SystemEventManager @ 0x003f81b8 (80-byte retail
// span, 0x003f81b8..0x003f8208).
// The complete-object destructor: restores the vptr at +0x00, clears the
// current-event slot at +0x90 to -1 and releases the singleton pointer at
// 0x006a397c, asserting through GFLassertStop when it is already null.
//
// Image symbol: _ZN6System18SystemEventManagerD1Ev
//
// Lane: asm, destructor pair with a fixed vptr literal. Retail stores the pool
// word 0x0064b980 and, on the assertion path, zeroes the three argument registers
// after the prologue has already been set up; a C++ destructor definition emits D1
// and D0 together and references `_ZTV` instead of the fixed word.
//
// C++ equivalent:
//   SystemEventManager::~SystemEventManager()
//   {
//       m_vptr = &vtbl;                    // 0x0064b980
//       m_nCurrentEvent90 = -1;
//       GFL_ASSERT(s_pInstance != NULL);
//       s_pInstance = NULL;
//   }
#include <System/SystemEventManager.h>

extern "C"
{
__asm void _ZN6System18SystemEventManagerD1Ev()
{
    IMPORT _ZN4gfl25debug13GFLassertStopEPKcjS2_
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r1, [pc, #56]
    ldr r5, [pc, #56]
    mvn r0, #0
    str r0, [r4, #144]
    str r1, [r4]
    ldr r0, [r5]
    cmp r0, #0
    bne L_003f81f0
    mov r2, #0
    mov r1, r2
    mov r0, r2
    bl _ZN4gfl25debug13GFLassertStopEPKcjS2_
L_003f81f0
    mov r0, #0
    str r0, [r5]
    mov r0, r4
    pop {r4, r5, r6, pc}
    DCD 0x0064b980
    DCD 0x006a397c
}
}
