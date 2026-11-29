// App::PokeList::PokeListJoinFrame::ExitFrame @ 0x002e9cac (172-byte retail span,
// 0x002e9cac..0x002e9d58).
// Leaves the join frame. Starts the default fade once, then waits for the row
// sub views to finish and releases each of them; reports 0 while a view is still
// busy and 1 once everything is gone, which is what the frame's state machine
// polls.
//
// Image symbol: _ZN3App8PokeList17PokeListJoinFrame7ExitFrameEv
#include <App/PokeList/PokeListJoinFrame.h>

// All five callees are image-only in the tree. The two waits ask the sub view
// whether it has finished, and the fade singleton lives behind the accessor
// template rather than a plain global.
extern "C" void* func_0035fe70();         // gfl2::base::SingletonAccessor<gfl2::Fade::FadeManager>::GetInstance
extern "C" void func_0035f1ac(void*, s32); // gfl2::Fade::FadeManager::ForceDefaultOut
extern "C" u32 func_002eb63c(void*);      // upper sub view: is the transition finished?
extern "C" void func_002ee5a8(void*);     // app::ui::UIView::RemoveFromSuperView
extern "C" u32 func_002e8350(void*);      // row sub view: is the transition finished?

namespace App
{
    namespace PokeList
    {
        s32 PokeListJoinFrame::ExitFrame()
        {
            if (!m_bFadeStarted)
            {
                void* pFadeManager = func_0035fe70();
                func_0035f1ac(pFadeManager, 4);
                m_bFadeStarted = true;
            }
            if (m_pUpperDraw != NULL)
            {
                if (func_002eb63c(m_pUpperDraw) == 0)
                {
                    return 0;
                }
                func_002ee5a8(m_pUpperDraw);
                if (m_pUpperDraw != NULL)
                {
                    m_pUpperDraw->vfunc_6();
                    m_pUpperDraw = NULL;
                }
            }
            if (m_pDraw != NULL)
            {
                if (func_002e8350(m_pDraw) == 0)
                {
                    return 0;
                }
                if (m_pDraw != NULL)
                {
                    m_pDraw->vfunc_6();
                    m_pDraw = NULL;
                }
            }
            return 1;
        }
    } // PokeList
} // App
