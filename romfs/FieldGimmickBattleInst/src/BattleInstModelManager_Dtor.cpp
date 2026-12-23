// BattleInst::BattleInstModelManager destructor pair @ file offsets 0xb84 (D1)
// and 0xb14 (D0), each followed by its 4-byte vptr literal.
//
// Image symbols: _ZN10BattleInst22BattleInstModelManagerD1Ev / D0Ev
#include <BattleInst/BattleInstModelManager.h>
#include <gfl2/heap/Manager.h>

namespace BattleInst
{
BattleInstModelManager::~BattleInstModelManager()
{
    for (u8 i = 0; i < m_count28; i++)
    {
        if (m_models[i] != NULL)
        {
            delete m_models[i];
            m_models[i] = NULL;
        }
        gfl2::heap::Manager::DeleteHeap(m_heaps[i]);
    }
}
} // namespace BattleInst
