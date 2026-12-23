// App::TownMap::TownMapPartsDraw::OnKey @ file offset 0x30d0 (primary slot 23)
// and its non-virtual thunk at 0x30c8 (secondary UIInputListener slot 2).
//
// Dispatches the key code: 0 clears the button-pressed latch through the
// listener, 1 resets the button states and menu sub-state, 2/3 open the two
// event-list selections, and values above 3 store the key and notify the
// listener.
//
// Image symbols: _ZN3App7TownMap16TownMapPartsDraw5OnKeyEj (body)
//                _ZThn128_N3App7TownMap16TownMapPartsDraw5OnKeyEj (thunk)
#include <App/TownMap/TownMapPartsDraw.h>

extern "C" void func_00002868(App::TownMap::TownMapPartsDraw* pThis, u32 param);
extern "C" void func_000027d4(App::TownMap::TownMapPartsDraw* pThis, u32 param);
extern "C" void func_00002114(App::TownMap::TownMapPartsDraw* pThis, bool flag);
extern "C" u32 func_000024c0(App::TownMap::TownMapPartsDraw* pThis, s32 param);
extern "C" void func_00002070(App::TownMap::TownMapPartsDraw* pThis);
extern "C" void func_00001cb4(App::TownMap::TownMapPartsDraw* pThis, u32 arg1, u32 arg2);

namespace App
{
namespace TownMap
{
    bool TownMapPartsDraw::OnKey(u32 key)
    {
        if (key == 0)
        {
            m_pListenerB4->Notify(0);
            return false;
        }
        if (key == 1)
        {
            m_pListenerB4->Notify(2);
            // Retail keeps the shared 0 in r5 after Notify(2); volatile pins
            // the initialisation there instead of letting armcc hoist it.
            volatile u32 mode = 0;
            func_00002868(this, mode);
            func_000027d4(this, mode);
            m_pListenerB4->Notify(6);
            func_00002114(this, m_bUnkF4 == 0);
            func_00002070(this);
            app::tool::ButtonManager* pManager = GetButtonManager();
            pManager->SetButtonPassive(0, false);
            pManager->SetButtonPassive(1, false);
            pManager = GetButtonManager();
            pManager->SetButtonInvisible(2);
            pManager->SetButtonInvisible(3);
            m_unkF8 = 0;
            m_state3d5 = 1;
            m_unk3d6 = 0;
            m_bUnkFe = 1;
            return false;
        }
        if (key == 2)
        {
            u32 value = func_000024c0(this, -1);
            func_00001cb4(this, value, 1);
            return false;
        }
        if (key == 3)
        {
            u32 value = func_000024c0(this, 1);
            func_00001cb4(this, value, 2);
            return false;
        }
        if (key < 4)
            return false;
        {
            m_unk3c4 = key;
            m_pListenerB4->Notify(1);
        }
        return false;
    }
} // namespace TownMap
} // namespace App
