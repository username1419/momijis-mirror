// app::event::CaptureTutorialEvent vtable slot 3: plays sound request 0x100ba
// (10, 0) and returns.
//
// C++ equivalent (Ghidra decompilation of the retail body):
//   void app::event::CaptureTutorialEvent::Start()
//   {
//     FUN_003bcd94(0x000100ba, 10, 0);
//   }
//
// Retail span 0x0031ae90..0x0031aea4 (20 bytes, last word is the request id).
#include <app/event/CaptureTutorialEvent.h>

extern "C"
{
__asm void _ZN3app5event20CaptureTutorialEvent5StartEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_003bcd94
    ldr r0, [pc, #8]
    mov r2, #0
    mov r1, #10
    b func_003bcd94
    DCD 0x000100ba
}
}
