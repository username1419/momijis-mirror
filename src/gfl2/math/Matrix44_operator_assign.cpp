// gfl2::math::Matrix44::operator= @ 0x003627d0 (132-byte retail span,
// 0x003627d0..0x00362854; no literal pool).
//
// Row-wise copy of the four Vector4 rows. Retail copies word by word rather than
// with ldmia/stmia, which is why the row assignments stay separate instead of one
// struct copy.
//
// Image symbol: _ZN4gfl24math8Matrix44aSERKS1_

#include <gfl2/math/Matrix44.h>

namespace gfl2
{
namespace math
{

    Matrix44& Matrix44::operator=(const Matrix44& rhs)
    {
        m_row[0] = rhs.m_row[0];
        m_row[1] = rhs.m_row[1];
        m_row[2] = rhs.m_row[2];
        m_row[3] = rhs.m_row[3];
        return *this;
    }

} // namespace math
} // namespace gfl2
