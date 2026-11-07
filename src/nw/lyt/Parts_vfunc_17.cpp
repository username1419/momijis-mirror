// nw::lyt::Parts vtable 0x00644b60 slot 0x44: forwards (this, r1) to slot 0x14
// of the object passed in r1.
#include <nw/lyt/Parts.h>

void nw::lyt::Parts::vfunc_17(u32 a, u32* pArg)
{
    void** pVtbl = *(void***)a;
    ((void (*)(void*, void*))pVtbl[5])((void*)a, this);
}
