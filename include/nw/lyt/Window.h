#ifndef MOMIJIS_NW_LYT_WINDOW_H
#define MOMIJIS_NW_LYT_WINDOW_H

#include <nn/types.h>
#include <nw/lyt/Pane.h>

namespace nw
{
    namespace lyt
    {
        class Window;
    }
}

// nw::lyt::Window (vtable 0x00644c44) -- a pane that can
// contain text (the window frame): content/scale/font state on top of Pane.
class nw::lyt::Window : public nw::lyt::Pane
{
public:
    virtual ~Window();                             // 0x0 / 0x4
    virtual void* vfunc_2();                       // 0x8
    virtual void vfunc_3(u32* pArg, int a, int b); // 0xc
    virtual void vfunc_4(int a, int b, u32* pArg); // 0x10
    virtual u32 vfunc_7(int a, u32 b);             // 0x1c
    virtual void vfunc_8(int a, u32 b, u8 c);      // 0x20
    virtual u8 vfunc_9(int a);                     // 0x24
    virtual u32 vfunc_10(int a, int b);            // 0x28
    virtual int vfunc_12(int a, int b, int c);     // 0x30
    virtual void vfunc_17(u32 a, u32* pArg);       // 0x44
    virtual void vfunc_18(u32 a, u32* pArg);       // 0x48

private:
    u8 m_unk24[0x90];        // 0x24..0xb3 (rest of Pane: name at +0x80, flags at +0x44)
    u8 m_content0b4[0x19];   // 0xb4
    u8 m_length0cd;          // 0xcd
};

#endif // MOMIJIS_NW_LYT_WINDOW_H
