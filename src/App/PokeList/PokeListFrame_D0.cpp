// App::PokeList::PokeListFrame deleting destructor: tail-calls operator delete.
//
// C++ equivalent (Ghidra decompilation of the retail body):
//   void App::PokeList::PokeListFrame::vfunc_1(CommonMessageWindowManipulator *param_1)
//
//   {
//     operator_delete(param_1);
//     return;
//   }
//
// Retail span 0x002e61fc..0x002e620c (16 bytes).
#include <App/PokeList/PokeListFrame.h>

extern "C"
{
__asm void _ZN3App8PokeList13PokeListFrameD0Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
}
}
