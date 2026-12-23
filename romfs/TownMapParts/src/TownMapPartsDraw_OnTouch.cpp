// App::TownMap::TownMapPartsDraw::OnTouch @ file offset 0x1324 (primary slot
// 21, 0x16c-byte body including its 24-byte literal pool) and its
// non-virtual thunk at 0x131c (secondary UIInputListener slot 0).
//
// Processes a touch while the button manager is idle: sends the centred touch
// delta to the helper at 0x41ec, and when the map is in touch-drag mode
// forwards the screen delta to the map manager and refreshes the event list.
// A zero flag clears the drag latch and keeps the touch unhandled.
//
// Image symbols: _ZN3App7TownMap16TownMapPartsDraw7OnTouchEPN4gfl22ui10TouchPanelEi
//                _ZThn128_N3App7TownMap16TownMapPartsDraw7OnTouchEPN4gfl22ui10TouchPanelEi
//
// Lane: semantic. The inner float scaling block's retail instruction order
// (all four vmovs, one coefficient load, the four vcvts, then the subtracts
// interleaved with the remaining coefficient loads) is not reproduced by
// armcc 4.1 b894 from the equivalent plain C++ at -O3 -Otime: the compiler
// schedules the four coefficient loads first and keeps the temporaries in
// s6..s8. The compiled 0x16c-byte span is behaviourally identical.
#include <App/TownMap/TownMapPartsDraw.h>

extern "C" void func_000041ec(App::TownMap::TownMapPartsDraw* pThis, f32 x, f32 y);
extern "C" void func_00002868(App::TownMap::TownMapPartsDraw* pThis, u32 param);
extern "C" void func_000027d4(App::TownMap::TownMapPartsDraw* pThis, u32 param);
extern "C" void func_000026b0(App::TownMap::TownMapPartsDraw* pThis);
extern "C" void func_0000257c(App::TownMap::TownMapPartsDraw* pThis);

namespace App
{
namespace TownMap
{
    bool TownMapPartsDraw::OnTouch(gfl2::ui::TouchPanel* pTouchPanel, s32 param)
    {
        app::tool::ButtonManager* pManager = GetButtonManager();
        if (pManager->GetUpdateState() == 0)
        {
            if (param != 0)
            {
                u16 x;
                u16 y;
                pTouchPanel->GetXY(&x, &y);
                f32 fx = (f32)x;
                f32 fy = (f32)y;
                fx -= 160.0f;
                fy = 120.0f - fy;
                func_000041ec(this, fx, fy);

                if (m_bUnkF4 != 0)
                {
                    if (m_bUnkFf != 0)
                    {
                        f32 dx = (f32)m_u16_100 - (f32)x;
                        f32 dy = (f32)m_u16_102 - (f32)y;
                        dx = dx * 37800.0f;
                        dy = dy * 29400.0f;
                        dx = dx * 0.0006426735199056566f;
                        dy = dy * 0.0008250825339928269f;
                        m_pMapManagerD8->MovePosition(dx, dy);
                        // Retail keeps the shared 1 in r6 across both calls.
                        volatile u32 one = 1;
                        func_00002868(this, one);
                        func_000027d4(this, one);
                        func_000026b0(this);
                        func_0000257c(this);
                    }
                    m_bUnkFf = 1;
                    m_u16_100 = x;
                    m_u16_102 = y;
                }
                return false;
            }
            m_bUnkFf = 0;
        }
        return true;
    }
} // namespace TownMap
} // namespace App
