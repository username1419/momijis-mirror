// app::event::CaptureTutorialEvent::Finish @ 0x003bc168 (8-byte retail span,
// 0x003bc168..0x003bc170).
//
// Primary vtable slot 5 puts -1 in r0 and then falls through into the shared
// body at 0x003bc170, which takes its sound section and issues request 0x3b849c
// with kind 10; Ghidra merges both into that one function.
//
// Image symbol: _ZN3app5event20CaptureTutorialEvent6FinishEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. The 8 bytes are `mvn r0, #0` followed by the `mov r0, r0`
// interworking barrier, and the section holds no return: control continues into
// 0x003bc170. A C++ body ends with `bx lr` after the constant, and no source
// form continues into the next function.
//
// C++ equivalent:
//   s32 CaptureTutorialEvent::Finish()
//   {
//       return -1;
//   }
// The caller does not get control back; retail continues at 0x003bc170.

#include <app/event/CaptureTutorialEvent.h>

extern "C"
{
__asm void _ZN3app5event20CaptureTutorialEvent6FinishEPN7GameSys14AppInit_UnkownE()
{
    mvn r0, #0
    mov r0, r0
}
}
