// vtable slot 0x40: returns the stack pointer at +0x7c.

#include <pead/Thread.h>

u32 pead::Thread::vfunc_16()
{
    return *(u32*)((u8*)this + 0x7c);
}
