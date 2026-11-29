// App::PokeList::PokeListJoinDraw::OnButtonTrigger @ 0x002e87c4 (176-byte retail span,
// 0x002e87c4..0x002e8874).
// Button trigger for a row of the join list. Without a scene owner it reports
// "not handled"; otherwise it maps the A/B edge to the row's page action - A
// starts the page sub view's selected action, B starts the back action - and
// reports "handled".
//
// Image symbol: _ZN3App8PokeList16PokeListJoinDraw8OnButtonTriggerEPv
#include <App/PokeList/PokeListJoinDraw.h>

// All five callees are image-only. The pane draw's page helper returns the row's
// page index, and the manager the trigger is dispatched to is app::tool::
// ButtonManager, taken from the view's UI manager.
extern "C" void func_002df484(void*);                    // page sub view: cancel the pending action
extern "C" void* func_004a8b9c(void*);                   // UI manager -> app::tool::ButtonManager
extern "C" u32 func_004b5064(void*, u32, u32);           // gfl2::ui::Button::IsTrigger
extern "C" u32 func_002df5e0(void*, u32);                // page sub view: selected action id
extern "C" void func_002f326c(void*, s32);               // app::tool::ButtonManager::StartSelectedAct

namespace App
{
    namespace PokeList
    {
        bool PokeListJoinDraw::OnButtonTrigger(void* pButton)
        {
            if (m_pSceneOwner == NULL)
            {
                return false;
            }
            if (m_pMenuDraw->bUnk24 == 0)
            {
                if (m_pPageDraw != NULL)
                {
                    func_002df484(m_pPageDraw);
                }
                void* pButtonManager = func_004a8b9c(m_pUiManager);
                if (func_004b5064(pButton, 0x10, 0) != 0)
                {
                    if (m_pPageDraw != NULL)
                    {
                        u32 nAction = func_002df5e0(m_pPageDraw, 3);
                        if (nAction <= 6)
                        {
                            func_002f326c(pButtonManager, nAction);
                        }
                    }
                }
                else if (func_004b5064(pButton, 0x20, 0) != 0)
                {
                    func_002f326c(pButtonManager, 7);
                }
            }
            return true;
        }
    } // PokeList
} // App
