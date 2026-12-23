// Field::Effect::EffectFesMessage destructor pair @ file offsets 0xcd8 and
// 0xcb4 (0x20/0x24 byte spans including trailing literals).
// Destroys the embedded app::util::Heap at +0x1c, then chains to FieldRo's
// imported IEffectBase destructor.
//
// Image symbols: _ZN5Field6Effect16EffectFesMessageD1Ev
//                _ZN5Field6Effect16EffectFesMessageD0Ev
//
// Lane: exact.
#include <Field/Effect/EffectFes.h>

namespace Field
{
namespace Effect
{
    EffectFesMessage::~EffectFesMessage() {}
} // namespace Effect
} // namespace Field
