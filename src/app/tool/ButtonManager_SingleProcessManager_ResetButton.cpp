// app::tool::ButtonManager::SingleProcessManager::ResetButton @ 0x002f358c (84-byte
// retail span, 0x002f358c..0x002f35e0).
// Cancels the selected button when its id matches the request: releases its
// animation state, clears the manager's state byte and moves the selection past
// the end of the array. A non-matching request leaves everything untouched.
//
// Image symbol: _ZN3app4tool13ButtonManager20SingleProcessManager8ResetButtonEh
// (pin record respelled: was _ZN3app4tool13ButtonManager20SingleProcessManager8vfunc_14Ev)
#include <app/tool/ButtonManager/Button.h>
#include <app/tool/ButtonManager/SingleProcessManager.h>

namespace app
{
    namespace tool
    {
        namespace ButtonManager
        {
            // Button's release-animation routine (0x002f4c80, 240 bytes, unnamed in
            // the image): unbinds the pressed animation, rebinds the idle one and
            // latches the button as touched. Declared here because no header carries it.
            extern "C" u32 func_002f4c80(Button*);

            void SingleProcessManager::ResetButton(u8 id)
            {
                if (dwIndex < *pButtonCount)
                {
                    Button* pButton = pButtonArray[dwIndex];
                    if (pButton->buttonId == id)
                    {
                        func_002f4c80(pButton);
                        pButton->inputState = 0;
                        bState = 0;
                        dwIndex = *pButtonCount;
                    }
                }
            }
        } // ButtonManager
    } // tool
} // app
