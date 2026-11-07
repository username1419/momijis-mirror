// vtable slot 0x30: returns +0x18 + +0x1c (total heap size). The 64-bit
// intermediate is what makes retail set the carry flag on the add.

#include <pead/ExpHeap.h>

u32 pead::ExpHeap::vfunc_12()
{
    unsigned long long nTotal = (unsigned long long)*(u32*)((u8*)this + 0x18)
        + (unsigned long long)*(u32*)((u8*)this + 0x1c);
    return (u32)nTotal;
}
