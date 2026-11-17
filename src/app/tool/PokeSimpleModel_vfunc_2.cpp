// app::tool::PokeSimpleModel::vfunc_2 @ 0x002f8718 (retail span
// 0x002f8718..0x002f8740, 40 bytes).
//
// Model state-machine slot the owning view calls to finish the current
// animation: from state 2 it moves to state 3 with the sub-state cleared, and it
// always raises the finish flag at +0x34 so the next update can start the
// delete.
//
// Image symbol: _ZN3app4tool15PokeSimpleModel7vfunc_2Ev
#include <app/tool/PokeSimpleModel.h>

namespace app
{
namespace tool
{
    void PokeSimpleModel::vfunc_2()
    {
        if (m_unk04[0x2c] == 2) // +0x30 state
        {
            m_unk04[0x2d] = 0; // +0x31 sub-state
            m_unk04[0x2c] = 3;
        }
        m_unk04[0x30] = 1; // +0x34 finish flag
    }
} // namespace tool
} // namespace app
