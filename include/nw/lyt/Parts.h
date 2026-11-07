#ifndef MOMIJIS_NW_LYT_PARTS_H
#define MOMIJIS_NW_LYT_PARTS_H

#include <nn/types.h>
#include <nw/lyt/Pane.h>

namespace nw
{
    namespace lyt
    {
        class Parts;
    }
}

// nw::lyt::Parts (vtable 0x00644b60) -- a pane that only
// carries a name (compared at +0x80); everything else is inherited from Pane.
class nw::lyt::Parts : public nw::lyt::Pane
{
public:
    virtual void* vfunc_0();                       // 0x0 (4-byte pad)
    virtual void* vfunc_2();                       // 0x8
    virtual void vfunc_17(u32 a, u32* pArg);       // 0x44
    virtual void vfunc_18(u32 a, u32* pArg);       // 0x48
    virtual void vfunc_19(int a, int b);           // 0x4c
    virtual void* vfunc_20(int* pArg, int b);      // 0x50
};

#endif // MOMIJIS_NW_LYT_PARTS_H
