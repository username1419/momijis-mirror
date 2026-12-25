// app::GameOver::GameOverProc::EndFunc @ file offset 0x934 (112-byte retail
// span; the 88-byte compiled section leaves the retail template's trailing
// 24 dead bytes in place).
//
// Deletes the GameOverImpl and Heap sub-objects (clearing their slots), frees
// the process heap through gfl2::heap::Manager::DeleteHeap, and returns true.
//
// Image symbol: _ZN3app8GameOver12GameOverProc7EndFuncEv
//
// Lane: semantic. Retail carries a dead `if (true)` test
// (`mov r0,#1; cmp r0,#1; bne return`) between the outer null check and the
// GameOverImpl delete. No plain C++ spelling keeps that check at -O3 -Otime
// (armcc folds the constant condition and merges the null checks); removing
// it changes only unreachable check instructions, not behaviour. The span is
// recorded in data/cro/GameOver/semantic.txt.
#include <app/GameOver/GameOver.h>

namespace app
{
namespace GameOver
{
    bool GameOverProc::EndFunc()
    {
        if (m_pImpl30 != NULL)
        {
            delete m_pImpl30;
            m_pImpl30 = NULL;
        }
        if (m_pHeap2c != NULL)
        {
            delete m_pHeap2c;
            m_pHeap2c = NULL;
        }
        gfl2::heap::Manager::DeleteHeap(m_pHeap28);
        m_pHeap28 = NULL;
        return true;
    }
} // namespace GameOver
} // namespace app
