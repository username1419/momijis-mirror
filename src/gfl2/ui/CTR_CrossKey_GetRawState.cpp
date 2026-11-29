// gfl2::ui::CTR_CrossKey::GetRawState @ 0x004b4390 (216-byte retail span,
// 0x004b4390..0x004b4468, the last three words are the axis constants): turns the
// HID d-pad bits of the pad state into an analog (x, y) pair of -1.0f / 0.0f /
// +1.0f. When a direction is neutral and the circle pad is enabled, the
// circle-pad bits are folded in for that axis; the two axes are evaluated
// independently and in place in the caller's pair.
//
// The bit masks are the nn::hid HID_PAD_* bits: 0x20/0x10 are the d-pad
// left/right bits and 0x80/0x40 the down/up bits, 0x20000000/0x10000000 the
// circle-pad left/right bits and 0x80000000/0x40000000 the down/up bits.
//
// Image symbol: _ZN4gfl22ui12CTR_CrossKey7GetRawStateEPf
#include <gfl2/ui/CTR_CrossKey.h>

namespace gfl2
{
namespace ui
{
    void CTR_CrossKey::GetRawState(f32* pOut)
    {
        f32 fNegative = -1.0f;
        f32 fPositive = 1.0f;
        f32 fNeutral = 0.0f;
        u32 buttons = pKeyState->buttons;

        if ((buttons & 0x20) != 0)
        {
            pOut[0] = fNegative;
        }
        else if ((buttons & 0x10) != 0)
        {
            pOut[0] = fPositive;
        }
        else
        {
            pOut[0] = fNeutral;
        }
        if (pOut[0] == fNeutral && bCirclePadEnabled != 0)
        {
            buttons = pKeyState->buttons;
            if ((buttons & 0x20000000) != 0)
            {
                pOut[0] = fNegative;
            }
            else if ((buttons & 0x10000000) != 0)
            {
                pOut[0] = fPositive;
            }
        }

        buttons = pKeyState->buttons;
        if ((buttons & 0x80) != 0)
        {
            pOut[1] = fNegative;
        }
        else if ((buttons & 0x40) != 0)
        {
            pOut[1] = fPositive;
        }
        else
        {
            pOut[1] = fNeutral;
        }
        if (pOut[1] == fNeutral && bCirclePadEnabled != 0)
        {
            buttons = pKeyState->buttons;
            if ((buttons & 0x80000000) != 0)
            {
                pOut[1] = fNegative;
            }
            else if ((buttons & 0x40000000) != 0)
            {
                pOut[1] = fPositive;
            }
        }
    }
} // namespace ui
} // namespace gfl2
