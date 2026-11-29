// System::Skybox::Sky vtable slot 0x0c: releases the three objects the part owns.
// Each is reached through the pointer field at +0x18/+0x1c/+0x20; the object at
// +0x18 gets its vtable slot 0x08 run first, then every object is destroyed with
// its vtable slot 0x04 and the slot is cleared.
// C++ equivalent: roughly
//   void Sky::Release()
//   { m_pPartList18[0]->Release();  delete m_pPartList18[0]; m_pPartList18[0] = 0;
//     delete *m_pSlot1c;     *m_pSlot1c = 0;
//     delete *m_pSlotArray20; *m_pSlotArray20 = 0; }
//
// Retail span 0x003fd358..0x003fd3e8 (144 bytes).
#include <System/Skybox/Sky.h>

extern "C"
{
__asm void _ZN6System6Skybox3Sky7vfunc_3Ev()
{
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #24]
    ldr r0, [r0]
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    ldr r0, [r4, #24]
    mov r5, #0
    ldr r0, [r0]
    cmp r0, #0
    beq L_003fd39c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    ldr r0, [r4, #24]
    str r5, [r0]
L_003fd39c
    ldr r0, [r4, #28]
    ldr r0, [r0]
    cmp r0, #0
    beq L_003fd3c0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    ldr r0, [r4, #28]
    str r5, [r0]
L_003fd3c0
    ldr r0, [r4, #32]
    ldr r0, [r0]
    cmp r0, #0
    beq L_003fd3e4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    ldr r0, [r4, #32]
    str r5, [r0]
L_003fd3e4
    pop {r4, r5, r6, pc}
}
}
