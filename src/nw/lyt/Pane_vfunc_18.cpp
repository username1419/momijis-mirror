// nw::lyt::Pane vtable 0x00644af8 slot 0x48: same forwarding as slot 0x44.
#include <nw/lyt/Pane.h>

struct PaneSlot0Vtbl
{
    void (*pfnSlot0)(void* pSelf, void* pArg);
};

void nw::lyt::Pane::vfunc_18(u32 a, u32*)
{
    PaneSlot0Vtbl* pVtbl = *(PaneSlot0Vtbl**)a;
    pVtbl->pfnSlot0((void*)a, this);
}
