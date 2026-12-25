// Field::FieldGimmickUb01::InitializeEffect @ file offset 0x27c (84-byte span).
//
// When the latched state at +0x0c is still 0, asks the FieldRo effect id 0x61
// whether it is available; on success registers it with the heap at +0x14 and
// latches the state to 1.
//
// Image symbol: _ZN5Field16FieldGimmickUb0116InitializeEffectEv
#include <gfl2/base/Singleton.h>
#include <Field/FieldGimmickUb01.h>
#include <GameSys/GameManager.h>
#include <print/SystemFont.h>

extern "C" u32 func_00000190(void* pShaderResource, u32 effectId);
extern "C" void func_00000198(void* pShaderResource, u32 effectId, void* pHeap);

namespace Field
{
void FieldGimmickUb01::InitializeEffect()
{
    if (m_state0c == 0)
    {
        GameSys::GameManager* pGameManager = gfl2::base::SingletonAccessor<GameSys::GameManager>::GetInstance();
        if (func_00000190(pGameManager->pSystemFont[4].pShaderResource, 0x61) != 0)
        {
            pGameManager = gfl2::base::SingletonAccessor<GameSys::GameManager>::GetInstance();
            func_00000198(pGameManager->pSystemFont[4].pShaderResource, 0x61, m_pHeap14);
            m_state0c = 1;
        }
    }
}
} // namespace Field
