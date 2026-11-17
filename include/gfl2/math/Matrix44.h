#ifndef MOMIJIS_GFL2_MATH_MATRIX44_H
#define MOMIJIS_GFL2_MATH_MATRIX44_H

#include <nn/types.h>

// gfl2::math::Vector4 - a 0x10-byte row of Matrix44. Its out-of-line
// constructor (0x00361914, "0,0,0,1") sits inside the span of the
// func_003618d4 stub AREA, so it is only declared here.
namespace gfl2
{
namespace math
{
class Vector4
{
public:
    Vector4();
    Vector4(f32 x_, f32 y_, f32 z_, f32 w_)
        : x(x_), y(y_), z(z_), w(w_)
    {
    }

    Vector4& operator=(const Vector4& rhs)
    {
        x = rhs.x;
        y = rhs.y;
        z = rhs.z;
        w = rhs.w;
        return *this;
    }

    f32 x; // +0x0
    f32 y; // +0x4
    f32 z; // +0x8
    f32 w; // +0xc
};

// gfl2::math::Matrix44 - four Vector4 rows, row-major.
class Matrix44
{
public:
    Matrix44();                               // 0x0036225c
    Matrix44& operator=(const Matrix44& rhs); // 0x003627d0

    Vector4 m_row[4]; // +0x0
};

typedef char __size_check_Vector4[(sizeof(Vector4) == 0x10) ? 1 : -1];
typedef char __size_check_Matrix44[(sizeof(Matrix44) == 0x40) ? 1 : -1];
}
}

#endif // MOMIJIS_GFL2_MATH_MATRIX44_H
