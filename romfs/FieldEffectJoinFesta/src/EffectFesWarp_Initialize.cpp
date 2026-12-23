// Field::Effect::EffectFesWarp::Initialize @ file offset 0x498 (vtable slot 9,
// 0x5c byte span).
// Initializes the two ModelMotionResource slots, binds the ModelInstance to the
// first and loads the second's animation, then hides the embedded BaseModel.
//
// The tiny inline wrapper keeps armcc's tail-dispatch register schedule on the
// ModelInstance BaseModel vptr load (the direct member call is devirtualized).
//
// Image symbol: _ZN5Field6Effect13EffectFesWarp10InitializeEv
//
// Lane: exact.
#include <Field/Effect/EffectFes.h>

static inline void CallSetVisible(poke_3d::model::BaseModel* pModel, s32 visible)
{
    pModel->SetVisible(visible);
}

namespace Field
{
namespace Effect
{
    void EffectFesWarp::Initialize()
    {
        func_00000f1c(&m_motion[0], this, 0);
        func_0000106c(&m_motion[1], this, 1);
        func_00000e00(&m_instance, this, &m_motion[0]);
        func_00000e9c(&m_instance, &m_motion[1]);
        CallSetVisible(&m_instance.m_baseModel, 0);
    }
} // namespace Effect
} // namespace Field
