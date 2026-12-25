// Field::FieldGimmickBattleFes::Unload @ file offset 0x830 (180-byte span).
//
// Teardown state machine (m_state46 2 -> 3): waits until the model manager's
// three models report ready (helper 0xf64), deletes the manager, then waits
// for the message resource release (helper 0x1108) before returning m_state46
// to 0. Returns true when the state is already past loading, false while it
// waits or finishes.
//
// Image symbol: _ZN5Field21FieldGimmickBattleFes6UnloadEv
//
// Lane: semantic (data/cro/FieldGimmickBattleFes/semantic.txt). armcc
// predicates the substate-1 success path and merges return epilogues where
// retail keeps separate branch blocks; behavior is the same.
#define MOMIJIS_NO_ANCHOR_BATTLEFESMODELMANAGER
#include <BattleFes/BattleFesModelManager.h>
#include <Field/FieldGimmickBattleFes.h>
#include <Field/FieldGimmickBattleFesInternal.h>

namespace Field
{
bool FieldGimmickBattleFes::Unload()
{
    if (m_state46 == 2)
    {
        m_substate45 = 0;
        m_state46 = 3;
    }
    else if (m_state46 != 3)
    {
        return true;
    }
    switch (m_substate45)
    {
    case 0:
        if (func_00000f64(m_p10))
        {
            if (m_p10 != NULL)
            {
                delete m_p10;
                m_p10 = NULL;
            }
            m_substate45 = 1;
        }
        break;
    case 1:
        if (func_00001108(m_p14))
        {
            m_state46 = 0;
            return true;
        }
        break;
    default:
        break;
    }
    return false;
}
} // namespace Field
