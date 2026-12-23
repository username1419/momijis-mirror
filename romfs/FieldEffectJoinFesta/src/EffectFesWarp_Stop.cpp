// Field::Effect::EffectFesWarp::Stop @ file offset 0x3f4 (vtable slot 11,
// 20-byte span).
// Clears the effect handle through the module handle-kill helper and reports
// success.
//
// Image symbol: _ZN5Field6Effect13EffectFesWarp4StopEv
//
// Lane: exact.
#include <Field/Effect/EffectFes.h>

namespace Field
{
namespace Effect
{
    bool EffectFesWarp::Stop()
    {
        func_000019a0(this, &m_handle);
        return true;
    }
} // namespace Effect
} // namespace Field
