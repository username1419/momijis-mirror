// app::tool::PokeSimpleModel::SetOnDisplay @ 0x002f813c (52-byte retail span).
// Vtable slot 0x10: forwards a value to the loaded model's slot 0x14 while the
// model is live (state 2), and records it at +0x35 either way.
//
// Image symbol: _ZN3app4tool15PokeSimpleModel12SetOnDisplayEi
//
// Lane: cpp. One guarded virtual call plus the byte store; the value reaches the
// model unmodified because PokeModel::vfunc_5 takes an s32 (include/PokeTool/PokeModel.h).
#include <app/tool/PokeSimpleModel.h>

#include <PokeTool/PokeModel.h>

namespace app
{
namespace tool
{
void PokeSimpleModel::SetOnDisplay(s32 value)
{
    if (m_state == 2)
    {
        m_pModel->SetVisible(value);
    }
    m_value = value;
}
} // namespace tool
} // namespace app
