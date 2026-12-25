// Field::FieldGimmickJoinFestaRoom::Update @ file offset 0x3d8 (408-byte span
// including the six-entry jump table at 0x400 and the five handler blocks
// through 0x550).
//
// Two-stage load state machine. m_state80 steps through the module/object
// initialization (states 0..5) and finishes at 6; state 5 drives m_state81
// through the two asynchronous CharaModelFactory model loads and SetupModel
// calls, then polls the fourth subsystem before advancing to 6.
//
// Lane: semantic. The same state machine and jump-table targets compile with a
// different constant-register assignment and inner-switch block order (the
// default block lands after the ready-false block). Recorded in semantic.txt.
#include <gfl2/debug/Debug.h>
#include <Field/FieldGimmickJoinFestaRoom.h>
#include <Field/FieldGimmickJoinFestaRoomInternal.h>

namespace Field
{
void FieldGimmickJoinFestaRoom::Update()
{
    switch (m_state80)
    {
    case 0:
        m_state80 = 1;
    case 1:
        if (func_000001a8(m_p18) == 0)
            return;
        m_state80 = 2;
    case 2:
        func_000001b0(m_p1c, m_p18->m_arg1c4);
        m_state80 = 3;
    case 3:
        if (func_000001b8(m_p1c) == 0)
            return;
        func_000001c0(m_p14);
        m_state80 = 4;
    case 4:
        func_000001c8(m_p10, m_p14, m_p18->m_arg1c4);
        m_state80 = 5;
    case 5:
        {
            FieldGimmickJoinFestaRoomMoveModelManager* pManager =
                m_p04->m_pGameManager->m_pGameData->m_pMoveModelManager;
            bool ready = true;
            switch (m_state81)
            {
            case 0:
                _ZN7poke_3d5model17CharaModelFactory14LoadModelAsyncEj(pManager->m_modelFactory, 0);
                m_state81 = 1;
            case 1:
                if (_ZN7poke_3d5model17CharaModelFactory13IsModelLoadedEj(pManager->m_modelFactory, 0) == 0)
                {
                    ready = false;
                    break;
                }
                _ZN5Field9MoveModel21FieldMoveModelManager10SetupModelEj(pManager, 0);
                m_state81 = 2;
            case 2:
                _ZN7poke_3d5model17CharaModelFactory14LoadModelAsyncEj(pManager->m_modelFactory, 1);
                m_state81 = 3;
            case 3:
                if (_ZN7poke_3d5model17CharaModelFactory13IsModelLoadedEj(pManager->m_modelFactory, 1) == 0)
                {
                    ready = false;
                    break;
                }
                _ZN5Field9MoveModel21FieldMoveModelManager10SetupModelEj(pManager, 1);
                m_state81 = 4;
                break;
            case 4:
                break;
            default:
                if (m_state81 == 0)
                    break;
                gfl2::debug::GFLassert(NULL, 0, 0, NULL);
                break;
            }
            if (func_000001f0(m_p10) != 0 && ready)
                m_state80 = 6;
        }
        return;
    default:
        return;
    }
}
} // namespace Field
