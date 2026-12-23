// Field::Effect::EffectFesStartSplash destructor pair @ file offsets 0x0x1b58 and
// 0x0x1b48 (4-byte complete-object thunk and 16-byte deleting destructor).
// The class adds only the trivial Effect::Handle member, so the empty
// destructor chains to EffectFesEffectBase.
//
// Image symbols: _ZN5Field6Effect20EffectFesStartSplashD1Ev
//                _ZN5Field6Effect20EffectFesStartSplashD0Ev
//
// Lane: exact.
#include <Field/Effect/EffectFes.h>

namespace Field
{
namespace Effect
{
    EffectFesStartSplash::~EffectFesStartSplash() {}
} // namespace Effect
} // namespace Field
