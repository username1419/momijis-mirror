#ifndef MOMIJIS_APP_POKELIST_POKELISTJOINFRAME_H
#define MOMIJIS_APP_POKELIST_POKELISTJOINFRAME_H

#include <nn/types.h>

// App::PokeList::PokeListJoinFrame.
//
// The class is not described anywhere else in the tree yet, so this header only
// carries what the ported slots need: the destructor is declared first so that
// any slot defined in a .cpp below is not the class's key function
// (notes/asm_to_cpp.md). The number in a slot name is its vtable byte offset
// divided by four, as everywhere else in this tree.
namespace App
{
namespace PokeList
{
// Both sub views the frame owns are app::ui::UIView descendants. There is no
// header for app::ui::UIView yet, so the two slots retail touches are modelled
// here: slot 0x18 is the view's vfunc_6, the one the frame calls before it drops
// its reference.
class PokeListJoinFrameView
{
public:
    virtual void vfunc_0();  // +0x00
    virtual void vfunc_1();  // +0x04
    virtual void vfunc_2();  // +0x08
    virtual void vfunc_3();  // +0x0c
    virtual void vfunc_4();  // +0x10
    virtual void vfunc_5();  // +0x14
    virtual void vfunc_6();  // +0x18
};

class PokeListJoinFrame
{
public:
    virtual ~PokeListJoinFrame();       // +0x00 complete, +0x04 deleting
    virtual void vfunc_7();             // +0x1c
    virtual void CreateDraws();             // +0x20
    virtual s32 ExitFrame();              // +0x24 ExitFrame
    virtual void NotifyDrawClosed();            // +0x30

private:
    // vptr at +0x0
    u32 dwUnk4;                         // 0x4 written with 1 by slot 0x30
    u8 m_unk8[0x60];                    // 0x8..0x67
    PokeListJoinFrameView* m_pDraw;     // 0x68 released by ExitFrame
    PokeListJoinFrameView* m_pUpperDraw;// 0x6c released by ExitFrame
    u8 m_unk70[0x8];                    // 0x70..0x77
    bool m_bFadeStarted;                // 0x78 raised by ExitFrame
};
}
}

#endif // MOMIJIS_APP_POKELIST_POKELISTJOINFRAME_H
