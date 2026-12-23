// BattleInst::BattleInstModel destructor pair @ file offsets 0x1058 (D1) and
// 0x1048 (D0), and BattleInst::BattleInstPlacementDataMoveModel pair @ 0xc30
// and 0xc20. The base Field::FieldMoveModelAccessor destructor is the module's
// anonymous import func_00000220.
//
// Image symbols:
//   _ZN10BattleInst15BattleInstModelD1Ev / D0Ev
//   _ZN10BattleInst32BattleInstPlacementDataMoveModelD1Ev / D0Ev
#include <BattleInst/BattleInstModel.h>

namespace BattleInst
{
BattleInstPlacementDataMoveModel::~BattleInstPlacementDataMoveModel() {}

BattleInstModel::~BattleInstModel()
{
    m_dressUpb0.Finalize();
    if (m_p134 != NULL)
    {
        delete m_p134;
        m_p134 = NULL;
    }
}
} // namespace BattleInst
