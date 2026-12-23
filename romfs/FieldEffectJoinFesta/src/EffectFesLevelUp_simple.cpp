// Field::Effect::EffectFesLevelUp virtual hooks @ file offsets 0x0x79c,
// 0x0x7a0 and 0x0x6f0: slot 9 is an empty hook, slot 10 passes the
// effect handle and its module .bss working vector to func_0000134c, and slot
// 11 clears the handle through func_000019a0 and reports success.
//
// Image symbols: _ZN5Field6Effect16EffectFesLevelUp10InitializeEv
//                _ZN5Field6Effect16EffectFesLevelUp10UpdateImplEv
//                _ZN5Field6Effect16EffectFesLevelUp4StopEv
//
// Lane: exact.
#include <Field/Effect/EffectFes.h>

namespace Field
{
namespace Effect
{
    void EffectFesLevelUp::Initialize() {}

    void EffectFesLevelUp::UpdateImpl()
    {
        func_0000134c(this, &m_handle, &g_aEffectFesVectors[1]);
    }

    bool EffectFesLevelUp::Stop()
    {
        func_000019a0(this, &m_handle);
        return true;
    }
} // namespace Effect
} // namespace Field
