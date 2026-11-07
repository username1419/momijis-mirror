// nw::lyt::Pane vtable 0x00644af8 slot 0xc: writes -1 through r0 (retail keeps
// the slot argument in the first register, not `this`).
#include <nw/lyt/Pane.h>
void nw::lyt::Pane::vfunc_3(u32*)
{
    *(u32*)this = 0xffffffff;
}
