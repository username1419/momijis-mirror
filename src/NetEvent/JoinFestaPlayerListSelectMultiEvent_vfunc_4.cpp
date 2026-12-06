// NetEvent::JoinFestaPlayerListSelectMulti::JoinFestaPlayerListSelectMultiEvent::vfunc_4
// @ 0x0043a5d4 (retail span 0x0043a5d4..0x0043a600, 44 bytes).
// Reports the event as finished once the process it started has left the game
// process manager: the process search returns 0 exactly then, and 1 while the
// process is still registered.
//
// Image symbol: _ZN8NetEvent30JoinFestaPlayerListSelectMulti35JoinFestaPlayerListSelectMultiEvent6UpdateEPN7GameSys14AppInit_UnkownE
//
// Lane: assembly. Store scheduling only. The C++ form of this slot compares the
// search result and sets a local `bool`, which reproduces retail's r4 accumulator and
// its 40 bytes exactly, but armcc loads the driver's game-process manager
// (`ldr r2,[r1,#20]`) before the started process (`ldr r1,[r0,#40]`) where retail
// loads them the other way round and swaps through r0/r2. First difference is the
// second instruction, and the extra swap costs retail's four-byte longer section. No
// source order of the two loads changes armcc's choice.

#include <NetEvent/JoinFestaPlayerListSelectMulti/JoinFestaPlayerListSelectMultiEvent.h>

extern "C"
{
__asm void _ZN8NetEvent30JoinFestaPlayerListSelectMulti35JoinFestaPlayerListSelectMultiEvent6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_004b78e4
    push {r4, lr}
    ldr r0, [r0, #40]
    ldr r2, [r1, #20]
    mov r4, #0
    mov r1, r0
    mov r0, r2
    bl func_004b78e4
    cmp r0, #0
    moveq r4, #1
    mov r0, r4
    pop {r4, pc}
}
}
