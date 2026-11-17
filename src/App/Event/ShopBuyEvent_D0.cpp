// App::Event::ShopBuyEvent deleting destructor: destroys the embedded app::util::Heap at +0x50, then operator delete.
//
// C++ equivalent (Ghidra decompilation of the retail body):
//   void App::Event::ShopBuyEvent::vfunc_1(undefined4 *param_1)
//   {
//     int iVar1;
//     *param_1 = DAT_002da530;
//     iVar1 = app::util::Heap::~Heap((Heap *)(param_1 + 0x14));
//     operator_delete((CommonMessageWindowManipulator *)(iVar1 + -0x50));
//     return;
//   }
//
// Retail span 0x002da510..0x002da534 (36 bytes); words the walker does not
// reach are literal pools / switch tables / inline strings and stay DCD.
#include <App/Event/ShopBuyEvent.h>

extern "C"
{
__asm void _ZN3App5Event12ShopBuyEventD0Ev()
{
    IMPORT _ZN3app4util4HeapD1Ev
    IMPORT _ZdlPv
    ldr r1, [pc, #24]
    push {r4, lr}
    str r1, [r0], #80
    bl _ZN3app4util4HeapD1Ev
    sub r0, r0, #80
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
    DCD 0x00645c4c
}
}
