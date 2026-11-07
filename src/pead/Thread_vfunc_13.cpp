// vtable slot 0x34: returns the stack size at +0x50.

#include <pead/Thread.h>

u32 pead::Thread::vfunc_13()
{
    return *(u32*)((u8*)this + 0x50);
}
