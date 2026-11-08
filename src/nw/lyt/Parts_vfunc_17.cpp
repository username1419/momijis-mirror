// nw::lyt::Parts vtable 0x00644b60 slot 0x44: forwards (this, r1) to slot 0x14
// of the object passed in r1.
#include <nw/lyt/Parts.h>

struct PartsVtblSlot5
{
    void* pPad[5];
    void (*pfnSlot5)(u32 pSelf, void* pArg);
};

void nw::lyt::Parts::vfunc_17(u32 a, u32*)
{
    PartsVtblSlot5* pVtbl = *(PartsVtblSlot5**)a;
    pVtbl->pfnSlot5(a, this);
}
