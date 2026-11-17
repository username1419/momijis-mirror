// NetEvent::JoinFestaPlayerListSelectForScript::
// JoinFestaPlayerListSelectForScriptEvent::~JoinFestaPlayerListSelectForScriptEvent
// @ 0x0043a9e8 (retail span 0x0043a9e8..0x0043aa50, 104 bytes, plus the 8-byte
// literal pool at 0x0043aa48 holding the vptr 0x0064cc48 and the element
// destructor 0x00461a30).
//
// Deleting destructor at vtable slot +0x4. It first writes both vptrs (0x0064cc48
// at +0x00 and 0x0064cc68, the same word
// plus 0x28, at +0x18), calls SubConditions with 0x20, destroys the
// JoinFestaPlayerData member at +0x5d8, runs __aeabi_vec_dtor over the two
// 720-byte JoinFestaPlayerData elements based at +0x30, destroys the NetEventBase
// subobject at +0x00 and frees the object. The file name says D1 while the pinned
// symbol at this address is the D0 deleting destructor.
//
// Image symbol: _ZN8NetEvent34JoinFestaPlayerListSelectForScript39JoinFestaPlayerListSelectForScriptEventD0Ev
//
// Lane: asm. The body stores a fixed vptr literal: the pool word 0x0064cc48 is
// the class's vtable in the .constdata region (the sibling tables there are
// 0x0064bbd4 for GameSys::GameEvent and 0x0064cdf8 for EvolutionEvent) and
// 0x0064cc68 is its secondary table. No C++ source for this destructor avoids
// the _ZTV/.constdata emission. The array teardown also hands the typed
// element-destructor address 0x00461a30 straight to __aeabi_vec_dtor with a
// 720-byte stride and a count of 2.
//
// C++ equivalent:
//   JoinFestaPlayerListSelectForScriptEvent::~JoinFestaPlayerListSelectForScriptEvent()
//   {
//       // vptr stores, the SubConditions(0x20) call, ~JoinFestaPlayerData at
//       // +0x5d8 and the two-element array at +0x30 are the destructor the
//       // compiler writes for the class below.
//   }
extern "C"
{
__asm void _ZN8NetEvent34JoinFestaPlayerListSelectForScript39JoinFestaPlayerListSelectForScriptEventD0Ev()
{
    IMPORT _ZN8NetEvent12NetEventBaseD1Ev
    IMPORT _ZdlPv
    IMPORT __aeabi_vec_dtor
    IMPORT func_003f8c1c // SubConditions
    IMPORT _ZN9NetAppLib11JoinFestaUI19JoinFestaPlayerDataD1Ev
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #80]
    add r1, r0, #40
    str r0, [r4]
    mov r0, #32
    str r1, [r4, #24]
    bl func_003f8c1c
    add r0, r4, #2048
    add r0, r0, #252
    mov r0, r0
    sub r0, r0, #804
    bl _ZN9NetAppLib11JoinFestaUI19JoinFestaPlayerDataD1Ev
    sub r4, r0, #1024
    sub r4, r4, #424
    ldr r1, [pc, #32]
    mov r3, #2
    mov r2, #720
    mov r0, r4
    blx __aeabi_vec_dtor
    sub r0, r4, #48
    bl _ZN8NetEvent12NetEventBaseD1Ev
    pop {r4, lr}
    b _ZdlPv
    DCD 0x0064cc48
    DCD 0x00461a30
}
}
