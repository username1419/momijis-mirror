// vtable slot 0x30: returns +0x18 + +0x1c (total heap size). The 64-bit
// intermediate is what makes retail set the carry flag on the add.

#include <pead/ExpHeap.h>

u32 pead::ExpHeap::vfunc_12()
{
    u64 nTotal = (u64)m_sizeLeft18 + (u64)m_freeSize1c;
    return (u32)nTotal;
}
