// ButtonManager::MultipleProcessManager::vfunc_13 @ 0x002f385c (76-byte retail
// span, 0x002f385c..0x002f38a8).
//
// Process-manager slot +0x34: run the cancel step of every registered button and
// clear its input state. The registration count is re-read on every pass because
// the cancel step may change the list.
//
// Image symbol: _ZN3app4tool13ButtonManager22MultipleProcessManager8vfunc_13Ev
#include <app/tool/ButtonManager/Button.h>
#include <app/tool/ButtonManager/MultipleProcessManager.h>

extern "C" void func_002f4c80(app::tool::ButtonManager::Button*);

void app::tool::ButtonManager::MultipleProcessManager::vfunc_13()
{
    for (u32 i = 0; i < *pButtonCount; i++)
    {
        Button* pButton = pButtonArray[i];
        func_002f4c80(pButton);
        pButton->inputState = 0;
    }
}
