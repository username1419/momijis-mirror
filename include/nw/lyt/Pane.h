#ifndef MOMIJIS_NW_LYT_PANE_H
#define MOMIJIS_NW_LYT_PANE_H

#include <nn/types.h>
#include <nw/lyt/AnimTransformBasic.h>

namespace nw
{
    namespace lyt
    {
        class Pane;
    }
}

// nw::lyt::Pane (vtable 0x00644af4) -- the layout
// library's pane base class (0xf0 bytes): the name string lives at +0x80, the
// two type/flag bytes at +0x44/+0x45, the child list at +0x14..+0x1c.
class nw::lyt::Pane : public nw::lyt::AnimTransformBasic
{
public:
    virtual ~Pane();                               // 0x0 / 0x4
    virtual void* vfunc_2();                       // 0x8
    virtual void vfunc_3(u32* pValue);             // 0xc
    virtual void vfunc_4();                        // 0x10
    virtual void vfunc_5(int* pArg, int type);     // 0x14
    virtual void vfunc_6(int* pArg, int type, u8 value); // 0x18
    virtual u32 vfunc_7();                         // 0x1c
    virtual void vfunc_8();                        // 0x20
    virtual u32 vfunc_9();                         // 0x24
    virtual void* vfunc_10(u32 index);             // 0x28
    virtual void vfunc_11(int a, int b, int c);    // 0x2c
    virtual void vfunc_12(int* pArg, int b, int c); // 0x30
    virtual void vfunc_13(u32 a, int* pArg, u32 b, u32 c); // 0x34
    virtual void vfunc_14(int* pArg, u32 b, int c); // 0x38
    virtual void vfunc_15(int* pArg, int* pArg2);  // 0x3c
    virtual void vfunc_16(int a, u32 b, u32 c);    // 0x40
    virtual void vfunc_17(u32 a, u32* pArg);       // 0x44
    virtual void vfunc_18(u32 a, u32* pArg);       // 0x48
    virtual void vfunc_19(int a, int b);           // 0x4c
    virtual void* vfunc_20(int* pArg, int b);      // 0x50
};

#endif // MOMIJIS_NW_LYT_PANE_H
