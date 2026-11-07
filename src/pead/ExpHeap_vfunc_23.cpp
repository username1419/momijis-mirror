// vtable slot 0x5c: returns the byte at +0x70.

#include <pead/ExpHeap.h>

u8 pead::ExpHeap::vfunc_23()
{
    return *(u8*)((u8*)this + 0x70);
}
