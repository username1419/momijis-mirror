// Field::Effect::EffectFesShopOpen destructor pair @ file offsets 0x0xdf4 and
// 0x0xde4 (4-byte complete-object thunk and 16-byte deleting destructor).
// The class adds only the trivial Effect::Handle member, so the empty
// destructor chains to EffectFesEffectBase.
//
// Image symbols: _ZN5Field6Effect17EffectFesShopOpenD1Ev
//                _ZN5Field6Effect17EffectFesShopOpenD0Ev
//
// Lane: exact.
#include <Field/Effect/EffectFes.h>

namespace Field
{
namespace Effect
{
    EffectFesShopOpen::~EffectFesShopOpen() {}
} // namespace Effect
} // namespace Field
