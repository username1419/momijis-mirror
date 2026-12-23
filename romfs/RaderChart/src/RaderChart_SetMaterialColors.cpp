// app::tool::RaderChart::SetMaterialColors @ file offset 0xd04 (56-byte span).
// Applies two material colour constants to the model through its two material
// indices.
//
// Image symbol: _ZN3app4tool10RaderChart17SetMaterialColorsERKN4gfl24math7Vector4ES6_
#include <RaderChart/RaderChart.h>

namespace app
{
namespace tool
{
    void RaderChart::SetMaterialColors(const gfl2::math::Vector4& color0, const gfl2::math::Vector4& color1)
    {
        m_pModel18->SetMaterialColorConstant(m_nMaterial5c, 0, color0);
        m_pModel18->SetMaterialColorConstant(m_nMaterial60, 0, color1);
    }
} // namespace tool
} // namespace app
