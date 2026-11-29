#ifndef MOMIJIS_APP_POKELIST_POKELISTSIMPLEFRAME_H
#define MOMIJIS_APP_POKELIST_POKELISTSIMPLEFRAME_H

#include <nn/types.h>

// App::PokeList::PokeListSimpleFrame, the frame of the simplified list view.
//
// The class is not described anywhere else in the tree yet, so this header
// carries only what the ported slots need: the destructor is declared first so
// that a slot defined in a .cpp below is not the class's key function
// (notes/asm_to_cpp.md), and the layout stops at the draw pointer the two
// ports read.
namespace App
{
namespace PokeList
{
// The draw object the frame owns at +0x68. Nothing types it yet, so only the
// slots retail touches are modelled here: +0x18 is the call the frame makes
// before it drops the reference.
class PokeListSimpleFrameView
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

class PokeListSimpleFrame
{
public:
    virtual ~PokeListSimpleFrame();  // +0x00 complete, +0x04 deleting
    virtual void Thunk_vfunc_14();          // +0x08
    virtual void Thunk_vfunc_15();          // +0x0c
    virtual void Thunk_vfunc_16();          // +0x10
    virtual void Thunk_vfunc_17();          // +0x14
    virtual void Thunk_vfunc_18();          // +0x18
    virtual void Thunk_vfunc_19();          // +0x1c
    virtual void CreateDraws();          // +0x20
    virtual bool ExitFrame();          // +0x24
    virtual void UpdateDraws();         // +0x28
    virtual void DrawDraws();         // +0x2c
    virtual void NotifyDrawClosed();         // +0x30
    virtual void NotifyCursorPaneChanged();         // +0x34

private:
    // vptr at +0x0
    u8 m_unk4[0x64];                  // 0x4..0x67
    PokeListSimpleFrameView* m_pDraw; // 0x68
};
}
}

#endif // MOMIJIS_APP_POKELIST_POKELISTSIMPLEFRAME_H
