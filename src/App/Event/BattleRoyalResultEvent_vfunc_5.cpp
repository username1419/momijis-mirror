// App::Event::BattleRoyalResultEvent vfunc_5: clears the state word at +0x20.
//
// Retail span 0x002ddd9c..0x002ddda8 (12 bytes).
#include <nn/types.h>
#include <App/Event/BattleRoyalResultEvent.h>

void App::Event::BattleRoyalResultEvent::vfunc_5()
{
    *(u32*)((u8*)this + 0x20) = 0;
}
