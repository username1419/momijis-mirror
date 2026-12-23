// Field::Effect::EffectFesEffectBase shared virtual hooks @ file offsets
// 0x19f4, 0x129c, 0x3f0, 0x3e8, 0x3e4, 0x12a8, 0x12ac and 0xdf8.
// Slots 4/5 delegate to the slot 11/10 overrides; slots 6..11 are the
// remaining base defaults (empty hooks, true-returning predicates, and the new
// slots 9/10/11 declared by this class).
//
// Image symbols: _ZN5Field6Effect19EffectFesEffectBase6FinishEv
//                _ZN5Field6Effect19EffectFesEffectBase6UpdateEv
//                _ZN5Field6Effect19EffectFesEffectBase5NoOp6Ev
//                _ZN5Field6Effect19EffectFesEffectBase11ReturnTrue7Ev
//                _ZN5Field6Effect19EffectFesEffectBase5NoOp8Ev
//                _ZN5Field6Effect19EffectFesEffectBase10InitializeEv
//                _ZN5Field6Effect19EffectFesEffectBase10UpdateImplEv
//                _ZN5Field6Effect19EffectFesEffectBase4StopEv
//
// Lane: exact.
#include <Field/Effect/EffectFes.h>

namespace Field
{
namespace Effect
{
    // Slot 4: the default completion hook delegates to Stop (slot 11).
    bool EffectFesEffectBase::Finish()
    {
        return Stop();
    }

    // Slot 5: the base update delegates to the per-class UpdateImpl (slot 10).
    void EffectFesEffectBase::Update()
    {
        UpdateImpl();
    }

    // Slots 6..8: trivial IEffectBase defaults shared with the Message vtable.
    void EffectFesEffectBase::NoOp6() {}

    bool EffectFesEffectBase::ReturnTrue7()
    {
        return true;
    }

    void EffectFesEffectBase::NoOp8() {}

    // Slots 9..11: new EffectFesEffectBase hooks with empty/true defaults.
    void EffectFesEffectBase::Initialize() {}

    void EffectFesEffectBase::UpdateImpl() {}

    bool EffectFesEffectBase::Stop()
    {
        return true;
    }
} // namespace Effect
} // namespace Field
