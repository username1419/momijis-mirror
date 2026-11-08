#ifndef MOMIJIS_NW_LYT_ANIMTRANSFORMBASIC_H
#define MOMIJIS_NW_LYT_ANIMTRANSFORMBASIC_H

#include <nn/types.h>

namespace nw
{
    namespace lyt
    {
        class AnimTransformBasic;
    }
}

// nw::lyt::AnimTransformBasic (vtable 0x00644a74) --
// the layout library's basic pane-transform animation player: +0x18/+0x1c hold
// two heap blocks the destructor releases, +0x14 a flag set by slot 0x10.
class nw::lyt::AnimTransformBasic
{
public:
    virtual void* vfunc_0();
    virtual ~AnimTransformBasic();                 // 0x4 / 0x8
    virtual void vfunc_3();                        // 0xc
    virtual void vfunc_4(bool flag);               // 0x10
    virtual void vfunc_5(void* pArg);              // 0x14
    virtual void vfunc_6(void* pArg);              // 0x18
    virtual void vfunc_7(void* pArg, int arg);     // 0x1c
    virtual void vfunc_8(void* pArg);              // 0x20
    virtual void vfunc_9(void* pArg, void* pArg2, void* pArg3, u32 arg); // 0x24
    virtual void vfunc_10(void* pArg, void* pArg2, void* pArg3); // 0x28
    virtual void vfunc_11(void* pArg, void* pArg2); // 0x2c
    virtual void vfunc_12(void* pArg, void* pArg2); // 0x30
    virtual void vfunc_13(void* pArg, void* pArg2, void* pArg3); // 0x34
    virtual void vfunc_14(void* pArg, void* pArg2); // 0x38
    virtual void vfunc_15(void* pArg, void* pArg2); // 0x3c
    virtual void vfunc_16(void* pArg, void* pArg2); // 0x40
    virtual void vfunc_17(void* pArg);              // 0x44
    virtual void vfunc_18(void* pArg, void* pArg2, void* pArg3); // 0x48
    virtual void vfunc_19(void* pArg, void* pArg2, void* pArg3); // 0x4c

private:
    u8 m_unk04[0x10];   // 0x04
    u8 m_flag14;        // 0x14
    u8 m_unk15[0x0b];   // 0x15 (+0x18/+0x1c: the two blocks the dtor frees)
    u16 m_count20;      // 0x20
    u16 m_unk22;        // 0x22
};

#endif // MOMIJIS_NW_LYT_ANIMTRANSFORMBASIC_H
