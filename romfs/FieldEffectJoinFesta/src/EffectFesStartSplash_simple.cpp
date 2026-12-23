// Field::Effect::EffectFesStartSplash virtual hooks @ file offsets 0x0x1b10,
// 0x0x1b14 and 0x0x1a4c: slot 9 is an empty hook, slot 10 passes the
// effect handle and its module .bss working vector to func_0000134c, and slot
// 11 clears the handle through func_000019a0 and reports success.
//
// Image symbols: _ZN5Field6Effect20EffectFesStartSplash10InitializeEv
//                _ZN5Field6Effect20EffectFesStartSplash10UpdateImplEv
//                _ZN5Field6Effect20EffectFesStartSplash4StopEv
//
// Lane: exact.
#include <Field/Effect/EffectFes.h>

namespace Field
{
namespace Effect
{
    void EffectFesStartSplash::Initialize() {}

    void EffectFesStartSplash::UpdateImpl()
    {
        func_0000134c(this, &m_handle, &g_aEffectFesVectors[3]);
    }

    bool EffectFesStartSplash::Stop()
    {
        func_000019a0(this, &m_handle);
        return true;
    }
} // namespace Effect
} // namespace Field
