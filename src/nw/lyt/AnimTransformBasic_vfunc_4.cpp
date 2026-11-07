// nw::lyt::AnimTransformBasic vtable 0x00644a74 slot 0x10: stores the flag
// byte at +0x14.
#include <nw/lyt/AnimTransformBasic.h>

void nw::lyt::AnimTransformBasic::vfunc_4(bool flag)
{
    *(u8*)((u8*)this + 0x14) = flag;  // m_bFlag14
}
