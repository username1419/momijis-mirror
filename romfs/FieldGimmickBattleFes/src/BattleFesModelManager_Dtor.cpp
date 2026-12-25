// BattleFes::BattleFesModelManager destructor pair @ file offsets 0x107c (D1)
// and 0x1028 (D0), each followed by its 4-byte vptr literal.
//
// Image symbols: _ZN9BattleFes21BattleFesModelManagerD1Ev / D0Ev
#define MOMIJIS_NO_ANCHOR_BATTLEFESMODEL
#include <BattleFes/BattleFesModelManager.h>

namespace BattleFes
{
BattleFesModelManager::~BattleFesModelManager()
{
    for (u32 i = 0; i < 3; i++)
    {
        if (m_models[i] != NULL)
        {
            delete m_models[i];
            m_models[i] = NULL;
        }
    }
}
} // namespace BattleFes
