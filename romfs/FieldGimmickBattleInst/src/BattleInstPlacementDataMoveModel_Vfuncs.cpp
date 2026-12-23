// BattleInst::BattleInstPlacementDataMoveModel slot implementations:
//   vfunc_7 @ file 0x109c (44-byte span incl. its two float constants)
//   vfunc_8 @ file 0x1070 (44-byte span incl. its two float constants)
//   vfunc_10 @ file 0x1068, vfunc_11 @ file 0x10c8 (getters)
#include <BattleInst/BattleInstPlacementDataMoveModel.h>

namespace BattleInst
{
struct Pose5
{
    f32 x, y, z, w, h;
};

void* BattleInstPlacementDataMoveModel::vfunc_7(const Field::FieldMoveModelParam* pParam)
{
    f32 a = pParam->m_f04, b = pParam->m_f08, c = pParam->m_f0c;
    Pose5 tmp;
    tmp.x = a;
    tmp.y = b;
    tmp.z = c;
    tmp.w = 45.5f;
    tmp.h = 10.0f;
    void* pRet = &m_field08;
    *reinterpret_cast<Pose5*>(m_vec10) = tmp;
    return pRet;
}

void* BattleInstPlacementDataMoveModel::vfunc_8(const Field::FieldMoveModelParam* pParam)
{
    f32 a = pParam->m_f04, b = pParam->m_f08, c = pParam->m_f0c;
    Pose5 tmp;
    tmp.x = a;
    tmp.y = b;
    tmp.z = c;
    tmp.w = 37.5f;
    tmp.h = 10.0f;
    void* pRet = &m_field08;
    *reinterpret_cast<Pose5*>(m_vec10) = tmp;
    return pRet;
}

u32 BattleInstPlacementDataMoveModel::vfunc_10()
{
    return m_field24;
}

u32 BattleInstPlacementDataMoveModel::vfunc_11()
{
    return m_field28;
}
} // namespace BattleInst
