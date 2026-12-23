// Field::Effect::EffectFesEffectBase destructor pair @ file offsets 0x1728 and
// 0x1a00 (0x40/0x4c byte spans including their trailing vptr literals).
// Deletes the allocator owned at +0x28, then chains to the imported FieldRo
// IEffectBase destructor through func_000002c8.
//
// Image symbols: _ZN5Field6Effect19EffectFesEffectBaseD1Ev
//                _ZN5Field6Effect19EffectFesEffectBaseD0Ev
//
// Lane: exact.
#include <Field/Effect/EffectFes.h>

namespace Field
{
namespace Effect
{
    EffectFesEffectBase::~EffectFesEffectBase()
    {
        if (m_pAllocator != NULL)
        {
            delete m_pAllocator;
            m_pAllocator = NULL;
        }
    }
} // namespace Effect
} // namespace Field
