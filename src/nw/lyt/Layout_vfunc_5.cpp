// nw::lyt::Layout vtable 0x00644bf8 slot 0x14: forwards to slot 0x44 of the pane
// passed in the first argument (r1).
#include <nw/lyt/Layout.h>

struct PaneVtblSlot44
{
    void* pPad[17];
    void (*pfnSlot44)(u32 pSelf);
};

void nw::lyt::Layout::vfunc_5(u32 a, int*)
{
    PaneVtblSlot44* pVtbl = *(PaneVtblSlot44**)a;
    pVtbl->pfnSlot44(a);
}
