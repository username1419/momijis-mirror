// App::FieldMenu::PlayData::PlayData @ 0x002ed548 (144-byte retail span,
// 0x002ed548..0x002ed5d8).
// Initialises the field-menu session state: cursor and ride fields to zero, the
// eight {0x7fffffff, 0xffffffff} slot pairs, the 8-byte sub-object at +0x4a
// through its trivial constructor, and the trailing rotom words and flags.
//
// Image symbol: _ZN3App9FieldMenu8PlayDataC1Ev
//
// Lane: semantic. The pair-initialisation loop stores the constants directly
// instead of retail's ORR/BIC read-modify-write shape and the trailing u32 clears
// are scheduled differently; the compiled section is 144 bytes against the
// 144-byte span.
#include <App/FieldMenu/PlayData.h>

extern "C"
{
    // 0x004d1c64 zeroes 8 bytes: an out-of-line copy of a trivial 8-byte
    // value-type constructor (byte-identical to Result::Result at 0x0034a45c).
    void func_004d1c64(void* pDst);
}

namespace App
{
namespace FieldMenu
{
    PlayData::PlayData()
    {
        m_cursorPos = 0;
        m_rideCursorPos = 0;
        m_selectRideId = 0;
        m_endContinueRotomMessage = 0;
        m_endInputMode = 1;
        dwUnk60 = 0;
        dwUnk64 = 0;
        m_rotomRequestEvolution = 0;

        for (s32 i = 0; i < 8; i++)
        {
            aUnk08[i * 2] = 0x7fffffff;
            aUnk08[i * 2 + 1] = 0xffffffff;
        }

        func_004d1c64(m_unk4a);

        m_unk58 = 0;
        m_unk59 = 0;
        m_rotomTouchFlags = 0;
        m_rotomTalkFlags = 0;
        dwUnk5c = 0;
        dwUnk60 = 0;
        dwUnk64 = 0;
    }
} // namespace FieldMenu
} // namespace App
