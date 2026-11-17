// AppLib::Fade::LayoutFade::vfunc_10 @ 0x003d4b98 (168-byte retail span,
// 0x003d4b98..0x003d4c40).
// Resets the fade: it clears the two frame counters unless the fade is already
// in state 1, hides the pane and stops the anime of the pair the current anime
// kind selected (kind 3 uses the second pair, kind 2 the first), and finally
// drops back to kind 1 with the "finished" flag cleared.
//
// Image symbol: _ZN6AppLib4Fade10LayoutFade8vfunc_10Ev
#include <AppLib/Fade/LayoutFade.h>

// Both callees are app::util::G2DUtil methods the tree has no header for:
// 0x003175d8 is SetPaneVisible(pG2DUtil, 0, paneId, visible) and 0x00319178 is
// StopAnime(pG2DUtil, 0, animeId, reset).
extern "C" void func_003175d8(void* pG2DUtil, s32 a2, u32 paneId, s32 visible);
extern "C" void func_00319178(void* pG2DUtil, s32 a2, u32 animeId, s32 reset);

namespace
{
    // Written into both id slots of a released pair.
    static const u32 FADE_ID_NONE = 0xffffffff;
}

namespace AppLib
{
    namespace Fade
    {
        void LayoutFade::vfunc_10()
        {
            if (m_nState != 1)
            {
                m_nFrameCount = 0;
                m_nFrame = 0;
            }
            if (m_nFadeKind == 3)
            {
                func_003175d8(m_pG2DUtil, 0, m_dwPaneId1, 0);
                func_00319178(m_pG2DUtil, 0, m_dwAnimeId1, 1);
                m_dwAnimeId1 = FADE_ID_NONE;
                m_dwPaneId1 = FADE_ID_NONE;
            }
            if (m_nFadeKind == 2)
            {
                func_003175d8(m_pG2DUtil, 0, m_dwPaneId0, 0);
                func_00319178(m_pG2DUtil, 0, m_dwAnimeId0, 1);
                m_dwAnimeId0 = FADE_ID_NONE;
                m_dwPaneId0 = FADE_ID_NONE;
            }
            m_flag80 = 0;
            m_nFadeKind = 1;
        }
    } // Fade
} // AppLib
