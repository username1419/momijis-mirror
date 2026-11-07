// nw::lyt::Layout vtable 0x00644bf8 slot 0x14: forwards to slot 0x44 of the pane
// passed in the first argument (r1).
#include <nw/lyt/Layout.h>

void nw::lyt::Layout::vfunc_5(u32 a, int* pArg)
{
    (*(void (**)(u32))(*(u32*)a + 0x44))(a);
}
