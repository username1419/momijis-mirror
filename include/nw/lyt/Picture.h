#ifndef MOMIJIS_NW_LYT_PICTURE_H
#define MOMIJIS_NW_LYT_PICTURE_H

#include <nn/types.h>

namespace nw
{
    namespace lyt
    {
        class Picture;
    }
}

// nw::lyt::Picture (typeinfo slot 932, vtable 0x00644ca0, vptr 0x00644ca8) --
// a pane that draws one texture. Base is nw::lyt::Pane (see batch_43); the
// declaration below is flat, so every slot of the retail vtable is listed in
// order. Slots marked (Pane) are inherited and live in Pane's own TU.
//   0x00 ~Picture        0x002a9680  vptr, release +0xa4 / +0xb8, Pane dtor
//   0x04 deleting ~      0x002a9614
//   0x08 vfunc_2         0x004a1bf8  returns &0x00690564
//   0x0c vfunc_3         0x004a1bc0  u32 getter of +0xa8[idx]
//   0x10 vfunc_4         0x002a9170  u32 setter of +0xa8[idx]
//   0x14 (Pane)
//   0x18 (Pane)
//   0x1c vfunc_7         0x004a1c04  byte getter of +0xa8
//   0x20 vfunc_8         0x002a9198  byte setter of +0xa8
//   0x24 vfunc_9         0x004a1be8  +0xa4 != 0
//   0x28 vfunc_10        0x004a1bb0  +0xa4 for index 0
//   0x2c..0x40 (Pane)
//   0x44 vfunc_17        0x002a9180  forward to other->vtable[2]
//   0x48 vfunc_18        0x004a1bd0  forward to other->vtable[2]
//   0x4c,0x50 (Pane)
//   0x54 vfunc_21        0x002a91b0  advance material index / texture matrix
class nw::lyt::Picture
{
public:
    virtual ~Picture();                       // 0x00 / 0x04
    virtual bool vfunc_9();                   // 0x24 pPictureData != 0

    u8 pad0x04[0xa0];                         // Pane part (see nw::lyt::Pane)
    void* pPictureData;                       // 0xa4
    u32   aField0xa8[1];                      // 0xa8.. (u32 table / byte array)
    u8 pad0xac[0x0c];                         // 0xac..
    u8    config;                             // 0xb8 (destructed by 0x002ac190)
};

#endif // MOMIJIS_NW_LYT_PICTURE_H
