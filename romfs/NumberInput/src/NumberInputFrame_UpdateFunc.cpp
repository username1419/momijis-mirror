// App::NumberInput::NumberInputFrame::UpdateFunc @ code offset 0x810 (file 0x990,
// 96-byte span including the state-table literal at 0x9ec).
//
// Calls the state handler selected by NumberInputState::m_state through the raw
// member-function pointer table at rodata 0x244, stores the returned state and
// returns 2 when the handler reports 5; otherwise updates the 2D layer when
// +0x18 is present.
//
// Image symbol: _ZN3App11NumberInput16NumberInputFrame10UpdateFuncEv
#include <App/NumberInput.h>

extern "C" void func_00000538(void* pObject);

namespace App
{
namespace NumberInput
{
    typedef u32 (NumberInputFrame::*StateHandler)();

    extern "C" StateHandler g_aStateHandlers[];

    u32 NumberInputFrame::UpdateFunc()
    {
        NumberInputState& state = m_stateBlock;
        void** ppObject = m_pp18;
        StateHandler* pTable = g_aStateHandlers;
        StateHandler pfnState = pTable[state.m_state];
        u32 uState = (this->*pfnState)();
        state.m_state = uState;
        if (uState == 5)
            return 2;
        if (ppObject != NULL)
            func_00000538(*ppObject);
        return 0;
    }
} // namespace NumberInput
} // namespace App
