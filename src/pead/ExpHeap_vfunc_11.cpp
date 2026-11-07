// vtable slot 0x2c: returns the size at +0x18.

#include <pead/ExpHeap.h>

u32 pead::ExpHeap::vfunc_11()
{
    return *(u32*)((u8*)this + 0x18);
}
