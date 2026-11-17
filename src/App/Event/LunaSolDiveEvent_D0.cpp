// App::Event::LunaSolDiveEvent deleting destructor: tail-calls operator delete (no member needs tearing down).
//
// C++ equivalent (Ghidra decompilation of the retail body):
//   void App::Event::LunaSolDiveEvent::vfunc_1(CommonMessageWindowManipulator *param_1)
//   {
//     operator_delete(param_1);
//     return;
//   }
//
// Retail span 0x002dd50c..0x002dd51c (16 bytes).
#include <App/Event/LunaSolDiveEvent.h>

extern "C"
{
__asm void _ZN3App5Event16LunaSolDiveEventD0Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
}
}
