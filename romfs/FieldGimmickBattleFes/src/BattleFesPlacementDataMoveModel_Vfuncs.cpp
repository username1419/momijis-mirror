// BattleFes::BattleFesPlacementDataMoveModel slot implementations:
//   SetupPose45 @ file 0x127c (44-byte span incl. its two float constants)
//   SetupPose37 @ file 0x1250 (44-byte span incl. its two float constants)
//   GetField24 @ file 0x1248, GetField28 @ file 0x12a8 (getters)
#include <BattleFes/BattleFesPlacementDataMoveModel.h>

namespace BattleFes
{
struct Pose5
{
    f32 x, y, z, w, h;
};

void* BattleFesPlacementDataMoveModel::SetupPose45(const Field::FieldMoveModelParam* pParam)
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

void* BattleFesPlacementDataMoveModel::SetupPose37(const Field::FieldMoveModelParam* pParam)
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

u32 BattleFesPlacementDataMoveModel::GetField24()
{
    return m_field24;
}

u32 BattleFesPlacementDataMoveModel::GetField28()
{
    return m_field28;
}
} // namespace BattleFes
