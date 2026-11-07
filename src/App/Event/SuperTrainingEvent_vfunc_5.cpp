// App::Event::SuperTrainingEvent vfunc_5: clears the state word at +0x18.
//
// Retail span 0x002ddab4..0x002ddac0 (12 bytes).
#include <nn/types.h>
#include <App/Event/SuperTrainingEvent.h>

void App::Event::SuperTrainingEvent::vfunc_5()
{
    *(u32*)((u8*)this + 0x18) = 0;
}
