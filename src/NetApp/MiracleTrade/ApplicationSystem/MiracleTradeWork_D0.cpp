// NetApp::MiracleTrade::ApplicationSystem::MiracleTradeWork::~MiracleTradeWork @
// 0x003de744 (retail span 0x003de744..0x003de788, 68 bytes).
// Deleting destructor: stores the vptr, destroys the five embedded members by
// walking backwards through the object (+0x18c, +0x9c, +0x8c, +0x7c, +0x34) and
// tail-calls operator delete.
//
// Image symbol: _ZN6NetApp12MiracleTrade17ApplicationSystem16MiracleTradeWorkD0Ev
//
// Lane: assembly. The destructor is the class's first declared virtual (key
// function), so a C++ definition emits `_ZTV<MiracleTradeWork>` while retail's
// table lives in the raw data tail. The member walk is retail's single-register
// chain (`sub r0, r0, #276`, `#16`, `#16`, `#16`, `#72`) and the vptr store uses
// the fixed literal 0x0064b30c from the pool word at 0x003de784.
//
// C++ shape:
//   ~MiracleTradeWork()
//   {
//       m_vptr = <0x0064b30c>;
//       m_status18c.~MyStatus();
//       m_param9c.~PokemonParam();
//       m_core8c.~CoreParam();
//       m_core7c.~CoreParam();
//       m_unk34.~Type();                    // 0x0047ab28
//   }

#include <NetApp/MiracleTrade/ApplicationSystem/MiracleTradeWork.h>

extern "C"
{
__asm void _ZN6NetApp12MiracleTrade17ApplicationSystem16MiracleTradeWorkD0Ev()
{
    IMPORT _ZN3pml8pokepara12PokemonParamD1Ev
    IMPORT _ZN3pml8pokepara9CoreParamD1Ev
    IMPORT _ZdlPv
    IMPORT _ZN8Savedata8MyStatusD1Ev
    IMPORT func_0047ab28
    ldr r1, [pc, #56]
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
    sub r0, r0, #72
    bl func_0047ab28
    pop {r4, lr}
    b _ZdlPv
    DCD 0x0064b30c
}
}
