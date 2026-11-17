#ifndef MOMIJIS_GFL2_MATH_VECTOR3_H
#define MOMIJIS_GFL2_MATH_VECTOR3_H

#include <nn/types.h>

// gfl2::math::Vector3 (Ghidra struct /gfl2/math/Vector3), 0xc bytes, not polymorphic.
namespace gfl2
{
namespace math
{
class Vector3
{
public:

private:
    u32 x;    // 0x0
    u32 y;    // 0x4
    u32 z;    // 0x8
};

typedef char __size_check_Vector3[(sizeof(Vector3) == 0xc) ? 1 : -1];
}
}

#endif // MOMIJIS_GFL2_MATH_VECTOR3_H
