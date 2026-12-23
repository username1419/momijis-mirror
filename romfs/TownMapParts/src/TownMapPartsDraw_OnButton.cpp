// App::TownMap::TownMapPartsDraw::OnButton @ file offset 0x93c (primary slot
// 24, 624-byte body including its 8-byte literal pool) and its non-virtual
// thunk at 0x934 (secondary UIInputListener slot 6).
#include <App/TownMap/TownMapPartsDraw.h>

extern "C" void func_00000730(App::TownMap::TownMapPartsDraw* pThis, s32 dir, u32 hold, u32 flag);

namespace App
{
namespace TownMap
{
    bool TownMapPartsDraw::OnButton(gfl2::ui::Button* pButton, gfl2::ui::VectorDevice* pVector)
    {
        if (m_unk84 != 2 && pButton->IsTrigger(0x10, gfl2::ui::Button::INPUT_STATE_ID_CURRENT))
        {
            bool bCheck = true;
            app::util::G2DUtil* pG2DUtil = GetG2DUtil();
            app::util::Float3 pos = pG2DUtil->GetPaneLocalPos(1, 0x5f);
            f32 px = pos.x;
            f32 py = pos.y;
            u16 x = (u16)(px + 160.0f);
            u16 y = (u16)(120.0f - py);
            app::tool::ButtonManager* pManager = GetButtonManager();
            u32 id = 4;
            do
            {
                if ((!bCheck || pManager->IsButtonActive(id)) && pManager->IsButtonVisible(id) &&
                    pManager->IsButtonHit(id, x, y))
                {
                    if (id == 0x2c)
                        return true;
                    GetButtonManager()->StartSelectedAct(id);
                    return false;
                }
                id++;
            } while (id < 0x2c);
            return true;
        }

        if (m_state3d5 == 0)
        {
            if (pButton->IsHold(0x100, gfl2::ui::Button::INPUT_STATE_ID_CURRENT))
            {
                GetButtonManager()->StartSelectedAct(2);
                return false;
            }
            if (pButton->IsHold(0x200, gfl2::ui::Button::INPUT_STATE_ID_CURRENT))
            {
                GetButtonManager()->StartSelectedAct(3);
                return false;
            }
        }

        s32 dir = 0;
        u32 hold = 0;
        if (pVector->IsHold(4))
            hold = 1;
        else if (pVector->IsHold(8))
            hold = 0xffffffff;
        if (pVector->IsHold(1))
            dir = -1;
        else if (pVector->IsHold(2))
            dir = 1;

        if (dir != 0 || hold != 0)
        {
            u32 flag = 0;
            if (pButton->IsHold(0x40, gfl2::ui::Button::INPUT_STATE_ID_CURRENT))
            {
                if (m_unk84 != 2 || m_bUnkF4 != 0)
                    flag = 1;
            }
            func_00000730(this, dir, hold, flag);
        }
        return true;
    }
} // namespace TownMap
} // namespace App
