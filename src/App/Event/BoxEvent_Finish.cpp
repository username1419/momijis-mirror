// App::Event::BoxEvent::Finish @ 0x002de86c (retail span
// 0x002de86c..0x002de8ec, 128 bytes).
//
// Vtable slot 0x14: releases the four objects the event holds and clears each
// slot. The order is +0x68, +0x64, +0x60, +0x6c; every one is called through
// vtable slot 2 (+0x8) and its slot is zeroed afterwards. The zero register is set
// up once before the first guard and reused for all four clears, which no source
// form asks for.
//
// Image symbol: _ZN3App5Event8BoxEvent6FinishEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. BoxEvent.h models no data members at all, so the four slots and the
// pointee type whose slot 2 is dispatched are both unnamed; a C++ body would need
// a cast per access and an invented class for the pointees.
//
// C++ equivalent:
//   void App::Event::BoxEvent::Finish()
//   {
//       if (pUnk68 != NULL)
//       {
//           pUnk68->vfunc_2();          // vtable slot +0x8
//           pUnk68 = NULL;
//       }
//       if (pUnk64 != NULL)
//       {
//           pUnk64->vfunc_2();
//           pUnk64 = NULL;
//       }
//       if (pUnk60 != NULL)
//       {
//           pUnk60->vfunc_2();
//           pUnk60 = NULL;
//       }
//       if (pUnk6c != NULL)
//       {
//           pUnk6c->vfunc_2();
//           pUnk6c = NULL;
//       }
//   }

#include <App/Event/BoxEvent.h>

extern "C"
{
__asm void _ZN3App5Event8BoxEvent6FinishEPN7GameSys14AppInit_UnkownE()
{
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #104]
    mov r5, #0
    cmp r0, #0
    beq L_002de894
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    str r5, [r4, #104]
L_002de894
    ldr r0, [r4, #100]
    cmp r0, #0
    beq L_002de8b0
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    str r5, [r4, #100]
L_002de8b0
    ldr r0, [r4, #96]
    cmp r0, #0
    beq L_002de8cc
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    str r5, [r4, #96]
L_002de8cc
    ldr r0, [r4, #108]
    cmp r0, #0
    beq L_002de8e8
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    str r5, [r4, #108]
L_002de8e8
    pop {r4, r5, r6, pc}
}
}
