// NetApp::MiracleTrade::ApplicationSystem::MiracleTradeWork::~MiracleTradeWork @ 0x003de788
// (64-byte retail span, 0x003de788..0x003de7c8; the last word is the pool).
// Complete-object destructor of the wonder-trade work object. It republishes the
// MiracleTradeWork vptr, destroys the Savedata::MyStatus member at +0x18c and the
// pokepara members behind it, then chains to
// ApplicationWorkBase::~ApplicationWorkBase at -0x48.
//
// Image symbol: _ZN6NetApp12MiracleTrade17ApplicationSystem16MiracleTradeWorkD1Ev
//
// Embedded asm: the vptr store is the fixed literal 0x0064b30c and the tail call
// reaches the base destructor through the `sub r0, r0, #72` chain; C++ would
// reference the class vtable symbol, which has no scatter region.
//
// C++ shape: vptr = &MiracleTradeWork_vtbl; ~MyStatus; ~PokemonParam;
// ~CoreParam x2; ApplicationWorkBase::~ApplicationWorkBase().

#include <NetApp/MiracleTrade/ApplicationSystem/MiracleTradeWork.h>

extern "C"
{
__asm void _ZN6NetApp12MiracleTrade17ApplicationSystem16MiracleTradeWorkD1Ev()
{
    IMPORT _ZN3pml8pokepara12PokemonParamD1Ev
    IMPORT _ZN3pml8pokepara9CoreParamD1Ev
    IMPORT _ZN8Savedata8MyStatusD1Ev
    IMPORT func_0047ab28
    ldr r1, [pc, #52]
    push {r4, lr}
    str r1, [r0], #396
    mov r0, r0
    sub r0, r0, #276
    bl _ZN8Savedata8MyStatusD1Ev
    sub r0, r0, #16
    bl _ZN3pml8pokepara12PokemonParamD1Ev
    sub r0, r0, #16
    bl _ZN3pml8pokepara9CoreParamD1Ev
    sub r0, r0, #16
    bl _ZN3pml8pokepara9CoreParamD1Ev
    pop {r4, lr}
    sub r0, r0, #72
    b func_0047ab28
    DCD 0x0064b30c
}
}
