// nw::lyt::Parts vtable 0x00644b60 slot 0x48: same forwarding as slot 0x44.
#include <nw/lyt/Parts.h>

void nw::lyt::Parts::vfunc_18(u32 a, u32* pArg)
{
    void** pVtbl = *(void***)a;
    ((void (*)(void*, void*))pVtbl[5])((void*)a, this);
}
