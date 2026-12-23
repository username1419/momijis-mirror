// Field::Effect::EffectFesShopOpen virtual hooks @ file offsets 0x0xdac,
// 0x0xdb0 and 0x0xcf8: slot 9 is an empty hook, slot 10 passes the
// effect handle and its module .bss working vector to func_0000134c, and slot
// 11 clears the handle through func_000019a0 and reports success.
//
// Image symbols: _ZN5Field6Effect17EffectFesShopOpen10InitializeEv
//                _ZN5Field6Effect17EffectFesShopOpen10UpdateImplEv
//                _ZN5Field6Effect17EffectFesShopOpen4StopEv
//
// Lane: exact.
#include <Field/Effect/EffectFes.h>

namespace Field
{
namespace Effect
{
    void EffectFesShopOpen::Initialize() {}

    void EffectFesShopOpen::UpdateImpl()
    {
        func_0000134c(this, &m_handle, &g_aEffectFesVectors[2]);
    }

    bool EffectFesShopOpen::Stop()
    {
        func_000019a0(this, &m_handle);
        return true;
    }
} // namespace Effect
} // namespace Field
