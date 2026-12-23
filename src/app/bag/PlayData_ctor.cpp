// app::bag::PlayData::PlayData @ 0x002ef044 (60-byte retail span,
// 0x002ef044..0x002ef080).
// Zeroes the eight 4-byte slot pairs at +0x04..+0x23 and sets the word at
// +0x24 to one.
//
// Image symbol: _ZN3app3bag8PlayDataC1Ev
#include <app/bag/PlayData.h>

namespace app
{
namespace bag
{
    PlayData::PlayData()
    {
        for (s32 i = 0; i < 8; i++)
        {
            aUnk04[i].m_nUnk0 = 0;
            aUnk04[i].m_nUnk2 = 0;
        }
        dwUnk24 = 1;
    }
} // namespace bag
} // namespace app
