// nw::lyt::AnimTransformBasic vtable 0x00644a74 slot 0x44: clears the entry count at +0x20
#include <nw/lyt/AnimTransformBasic.h>

void nw::lyt::AnimTransformBasic::vfunc_17(void* pArg)
{
    *(u16*)((u8*)this + 0x20) = 0;
}
