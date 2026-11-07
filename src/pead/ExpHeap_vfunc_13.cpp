// vtable slot 0x34: returns the free size at +0x1c.

#include <pead/ExpHeap.h>

u32 pead::ExpHeap::vfunc_13()
{
    return *(u32*)((u8*)this + 0x1c);
}
