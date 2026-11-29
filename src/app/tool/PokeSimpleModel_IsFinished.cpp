// app::tool::PokeSimpleModel::IsFinished @ 0x002f8524 (retail span
// 0x002f8524..0x002f8568, 68 bytes).
//
// Ready-to-show query: it forwards the animation id remembered at +0x35 to the
// model slot first, then answers true only when the animation has finished
// (flag 1, state 0) and no model has been allocated yet.
//
// Image symbol: _ZN3app4tool15PokeSimpleModel10IsFinishedEv
#include <app/tool/PokeSimpleModel.h>

namespace app
{
namespace tool
{
    bool PokeSimpleModel::IsFinished()
    {
        Update(); // +0x14: the model's own update slot
        if (m_unk04[0x30] == 1 && m_unk04[0x2c] == 0)
        {
            return m_pModel == NULL;
        }
        return false;
    }
} // namespace tool
} // namespace app
