// App::PokeList::PokeListJoinUpperDraw::vfunc_14 @ 0x002eb708 (60-byte retail
// span, 0x002eb708..0x002eb744).
// Draws one frame of the upper-screen list: it resolves the G2DUtil of the
// stored pane and hands the view's rendering manager plus the caller's display
// number to the layout-work queue with material type 0x80.
//
// Image symbol: _ZN3App8PokeList21PokeListJoinUpperDraw8vfunc_14Ei
//
// Repin: retail reads r1 (Ghidra calls it displayNo) while data/decompiled_functions.txt
// pins the no-argument spelling ...vfunc_14Ev; recorded in .batches/batch_24.repin.
#include <App/PokeList/PokeListJoinUpperDraw.h>

// Both callees are image-only here: 0x004a8ba4 is the pane's G2DUtil accessor
// and 0x00318c54 is app::util::G2DUtil::AddDrawableLytWkForOneFrame.
extern "C" void* func_004a8ba4(void* pPane);
extern "C" void func_00318c54(void* pG2DUtil, void* pRenderingManager, s32 displayNo, s32 a4, u32 a5, s32 a6);

namespace App
{
    namespace PokeList
    {
        void PokeListJoinUpperDraw::vfunc_14(s32 displayNo)
        {
            void* pG2DUtil = func_004a8ba4(m_pPane);
            func_00318c54(pG2DUtil, m_pRenderingManager, displayNo, 0, 0x80, 0);
        }
    } // PokeList
} // App
