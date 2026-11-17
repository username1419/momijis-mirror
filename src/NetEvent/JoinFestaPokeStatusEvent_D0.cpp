// complete-object destructor (vtable slot 0x0).
//
// NetEvent::JoinFestaPokeStatus::JoinFestaPokeStatusEvent
//
// Retail span 0x00438888..0x004388a8 (32 bytes).
//
// Ghidra decompilation of the retail body (the C++ shape this asm
// reproduces):
// void NetEvent::JoinFestaPokeStatus::JoinFestaPokeStatusEvent::vfunc_0(undefined4 *param_1)
//
// {
//   int iVar1;
//
//   *param_1 = DAT_004388a4;
//   iVar1 = App::PokeList::IntermediateData::~IntermediateData((IntermediateData *)(param_1 + 0xb));
//   GameSys::GameEvent::~GameEvent((GameEvent *)(iVar1 + -0x2c));
//   return;
// }
extern "C"
{
__asm void _ZN8NetEvent19JoinFestaPokeStatus24JoinFestaPokeStatusEventD1Ev()
{
    IMPORT _ZN7GameSys9GameEventD1Ev
    IMPORT func_002e7c40
    ldr r1, [pc, #20]
    push {r4, lr}
    str r1, [r0], #44
    bl func_002e7c40
    pop {r4, lr}
    sub r0, r0, #44
    b _ZN7GameSys9GameEventD1Ev
    DCD 0x0064ca04
}
}
