// vtable slot 0x8: forwards to the class's slot 0x1c (vfunc_7).

#include <pead/Thread.h>

typedef void (*VFunc7)(void* pThis);

void pead::Thread::vfunc_2()
{
    ((VFunc7)(*(void***)this)[7])(this);
}
