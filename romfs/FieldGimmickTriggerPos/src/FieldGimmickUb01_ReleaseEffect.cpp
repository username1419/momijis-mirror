// Field::FieldGimmickUb01::ReleaseEffect @ file offset 0x2d4 (48-byte span).
//
// Clears the effect state through the FieldRo effect id 0x61 using the heap at
// +0x14 and resets the latched state at +0x0c to 0.
//
// Image symbol: _ZN5Field16FieldGimmickUb0113ReleaseEffectEv
#include <gfl2/base/Singleton.h>
#include <Field/FieldGimmickUb01.h>
#include <GameSys/GameManager.h>
#include <print/SystemFont.h>

extern "C" void func_000001a0(void* pShaderResource, u32 effectId, void* pHeap, u32 arg4);

namespace Field
{
void FieldGimmickUb01::ReleaseEffect()
{
    GameSys::GameManager* pGameManager = gfl2::base::SingletonAccessor<GameSys::GameManager>::GetInstance();
    func_000001a0(pGameManager->pSystemFont[4].pShaderResource, 0x61, m_pHeap14, 0);
    m_state0c = 0;
}
} // namespace Field
