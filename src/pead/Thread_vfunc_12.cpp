// vtable slot 0x30: returns the byte flag at +0x68.

#include <pead/Thread.h>

u8 pead::Thread::vfunc_12()
{
    return *(u8*)((u8*)this + 0x68);
}
