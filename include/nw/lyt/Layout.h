#ifndef MOMIJIS_NW_LYT_LAYOUT_H
#define MOMIJIS_NW_LYT_LAYOUT_H

#include <nn/types.h>
#include <nw/lyt/Drawer.h>

namespace nw
{
    namespace lyt
    {
        class Layout;
    }
}

// nw::lyt::Layout (vtable 0x00644bf8) -- a parsed layout
// (an .arc of panes): the root pane, the animation list and the layout
// resource it was built from.
class nw::lyt::Layout
{
public:
    virtual void* vfunc_0();                       // 0x0
    virtual ~Layout();                             // 0x4 / 0x8
    virtual void vfunc_3(int a, int* pArg);        // 0xc
    virtual void vfunc_4(int a, int* pArg);        // 0x10
    virtual void vfunc_5(u32 a, int* pArg);        // 0x14
    virtual void vfunc_6(int a, u32 b);            // 0x18
    virtual void vfunc_7(int a);                   // 0x1c
    virtual void* vfunc_8(int a, int b);           // 0x20
    virtual void vfunc_9(int a);                   // 0x24
    virtual void vfunc_10(int a);                  // 0x28
    virtual void vfunc_11(int a);                  // 0x2c
    virtual void vfunc_12(int a, u32 b, u32 c);    // 0x30
    virtual void vfunc_13(int a, int b);           // 0x34
    virtual void* vfunc_14(int* pArg, int a, int b, int c, u32* pOut); // 0x38
    virtual int* vfunc_15(u32 a, int b, u32 c, u32 d, u32 e);  // 0x3c
    virtual int* vfunc_16(int a, u32 b, u32 c, u32 d);         // 0x40
};

#endif // MOMIJIS_NW_LYT_LAYOUT_H
