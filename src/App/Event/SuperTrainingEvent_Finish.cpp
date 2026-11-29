// App::Event::SuperTrainingEvent Finish: clears the state word at +0x18.
//
// Retail span 0x002ddab4..0x002ddac0 (12 bytes).
#include <nn/types.h>
#include <App/Event/SuperTrainingEvent.h>

void App::Event::SuperTrainingEvent::Finish()
{
    m_state18 = 0;
}
