// Field::Effect::EffectFesWarp::UpdateImpl @ file offset 0x4f4 (vtable slot 10,
// 0xe4 byte span).
// Advances the embedded ModelInstance, increments the active counter, fires
// callback event 0 on count 9, and finishes the effect (callback event 1 and
// clears m_bActive) when the effect handle is stale or the animation frame has
// reached its end.
//
// Image symbol: _ZN5Field6Effect13EffectFesWarp10UpdateImplEv
//
// Lane: exact.
#include <Field/Effect/EffectFes.h>

namespace Field
{
namespace Effect
{
    void EffectFesWarp::UpdateImpl()
    {
        func_00000e80(&m_instance);
        if (!m_bActive)
            return;

        m_count = m_count + 1;
        if (m_count == 9)
        {
            EffectFesWarp* pSelf = this;
            u32 state = 0;
            if (m_pCallback != NULL)
                m_pCallback->OnEffectEvent(pSelf, state);
        }

        if (m_handle.m_pEmitterSet != NULL && m_handle.m_nEmitterSetId == m_handle.m_pEmitterSet->m_unk0c &&
            m_handle.GetEmitterSet()->m_unk04 > 0)
            return;

        f32 fEndFrame =
            _ZNK7poke_3d5model9BaseModel20GetAnimationEndFrameEjNS1_12AnimationBitE(&m_instance.m_baseModel, 0, 31);
        if (fEndFrame <=
            _ZNK7poke_3d5model9BaseModel17GetAnimationFrameEjNS1_12AnimationBitE(&m_instance.m_baseModel, 0, 31))
        {
            EffectFesWarp* pSelf = this;
            u32 state = 1;
            if (m_pCallback != NULL)
                m_pCallback->OnEffectEvent(pSelf, state);
            m_bActive = false;
        }
    }
} // namespace Effect
} // namespace Field
