// Field::FieldGimmickBattleFes::UpdateLoad @ file offset 0x42c (344-byte span
// including the inline jump table).
//
// Six-stage loading state machine: after Initialize, allocates the model
// manager (0x18 bytes) once the message resource is ready, then loads and
// waits for model slots 0 and 1 through the FieldMoveModelManager before
// setting m_state46 to 2. Returns false while work remains and true once
// m_state46 has left the loading states.
//
// Image symbol: _ZN5Field21FieldGimmickBattleFes10UpdateLoadEv
//
// Lane: semantic (data/cro/FieldGimmickBattleFes/semantic.txt). armcc at
// -O3 -Otime hoists the literal state constants into callee-saved registers
// and shares return epilogues differently from retail; the body is kept as
// plain C++ with an if-chain instead of a switch so no jump-table relocation
// sites differ from retail's.
#include <BattleFes/BattleFesModelManager.h>
#include <Field/FieldGimmickBattleFes.h>
#include <Field/FieldGimmickBattleFesInternal.h>
#include <operators.h>

namespace Field
{
bool FieldGimmickBattleFes::UpdateLoad()
{
    if (m_state46 == 0)
    {
        m_state44 = 0;
        m_state46 = 1;
    }
    else if (m_state46 != 1)
    {
        return true;
    }

    FieldGimmickBattleFesMoveModelManagerView* pMoveModelManager =
        m_p04->m_pGameManager6c->m_pGameData24->m_pFieldMoveModelManagerCc;
    if (m_state44 == 0)
    {
        if (!func_00001e60(m_p14))
            return false;
        m_p04->m_pGameManager6c->m_pGameData24->m_pBattleFesManager10c->m_field04 = m_p14;
        {
            void* pv = operator new(0x18, m_pHeap0c);
            if (pv != NULL)
                pv = func_00000fcc(pv, m_pHeap0c);
            m_p10 = static_cast<BattleFes::BattleFesModelManager*>(pv);
        }
        m_state44 = 1;
    }
    if (m_state44 == 1)
    {
        _ZN7poke_3d5model17CharaModelFactory14LoadModelAsyncEj(&pMoveModelManager->m_factory1c0, 0);
        m_state44 = 2;
    }
    if (m_state44 == 2)
    {
        if (!_ZN7poke_3d5model17CharaModelFactory13IsModelLoadedEj(&pMoveModelManager->m_factory1c0, 0))
            return false;
        _ZN5Field9MoveModel21FieldMoveModelManager10SetupModelEj(pMoveModelManager, 0);
        m_state44 = 3;
        goto done;
    }
    if (m_state44 == 3)
    {
        _ZN7poke_3d5model17CharaModelFactory14LoadModelAsyncEj(&pMoveModelManager->m_factory1c0, 1);
        m_state44 = 4;
    }
    if (m_state44 == 4)
    {
        if (!_ZN7poke_3d5model17CharaModelFactory13IsModelLoadedEj(&pMoveModelManager->m_factory1c0, 1))
            return false;
        _ZN5Field9MoveModel21FieldMoveModelManager10SetupModelEj(pMoveModelManager, 1);
        m_state44 = 5;
        goto done;
    }
    if (m_state44 == 5)
        m_state46 = 2;
done:
    return false;
}
} // namespace Field
