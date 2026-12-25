// BattleFes::BattleFesModel destructor pair @ file offsets 0xdf0 (D1) and
// 0xd70 (D0), and BattleFes::BattleFesPlacementDataMoveModel pair @ 0x1244
// (D1) and 0x180 (D0). The base Field::FieldMoveModelAccessor destructor is the
// module's anonymous import func_000002e8.
//
// Both destructors share this TU so armcc inlines the empty placement
// destructor into BattleFesModel's member teardown and points its literal at
// the FieldMoveModelAccessor import.
//
// Image symbols:
//   _ZN9BattleFes31BattleFesPlacementDataMoveModelD1Ev / D0Ev
//   _ZN9BattleFes14BattleFesModelD1Ev / D0Ev
#include <gfl2/heap/Manager.h>
#include <BattleFes/BattleFesModel.h>

namespace BattleFes
{
BattleFesPlacementDataMoveModel::~BattleFesPlacementDataMoveModel() {}

BattleFesModel::~BattleFesModel()
{
    gfl2::heap::Manager::DeleteHeap(m_p138);
    if (m_p04 != NULL)
    {
        delete m_p04;
        m_p04 = NULL;
    }
    m_dressUpb0.Finalize();
    if (m_p134 != NULL)
    {
        delete m_p134;
        m_p134 = NULL;
    }
}
} // namespace BattleFes
