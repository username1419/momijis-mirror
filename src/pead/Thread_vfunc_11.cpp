// vtable slot 0x2c: returns the priority stored at +0x80.

#include <pead/Thread.h>

u32 pead::Thread::vfunc_11()
{
    return dwPriority80;
}
