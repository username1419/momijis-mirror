// gfl2::ro::RoManager complete-object destructor: clears the singleton
// pointer the constructor published (asserting it was set).
//
// C++ equivalent:
//   RoManager::~RoManager()
//   {
//     if (g_pRoManager == NULL) gfl2::debug::GFLassertStop(NULL, 0, NULL);
//     g_pRoManager = NULL;
//   }
//
// Retail span 0x0034d6b4..0x0034d6f0 (60 bytes, one literal word).
extern "C"
{
__asm void _ZN4gfl22ro9RoManagerD1Ev()
{
    IMPORT _ZN4gfl25debug13GFLassertStopEPKcjS2_
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r5, [pc, #40]
    ldr r0, [r5]
    cmp r0, #0
    bne L_0034d6dc
    mov r2, #0
    mov r1, r2
    mov r0, r2
    bl _ZN4gfl25debug13GFLassertStopEPKcjS2_
L_0034d6dc
    mov r0, #0
    str r0, [r5]
    mov r0, r4
    pop {r4, r5, r6, pc}
    DCD 0x006a39c4
}
}
