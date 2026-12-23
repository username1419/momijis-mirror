// Field::Effect::EffectFesLevelUp destructor pair @ file offsets 0x0x1724 and
// 0x0x7d4 (4-byte complete-object thunk and 16-byte deleting destructor).
// The class adds only the trivial Effect::Handle member, so the empty
// destructor chains to EffectFesEffectBase.
//
// Image symbols: _ZN5Field6Effect16EffectFesLevelUpD1Ev
//                _ZN5Field6Effect16EffectFesLevelUpD0Ev
//
// Lane: exact.
#include <Field/Effect/EffectFes.h>

namespace Field
{
namespace Effect
{
    EffectFesLevelUp::~EffectFesLevelUp() {}
} // namespace Effect
} // namespace Field
