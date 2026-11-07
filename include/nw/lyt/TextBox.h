#ifndef MOMIJIS_NW_LYT_TEXTBOX_H
#define MOMIJIS_NW_LYT_TEXTBOX_H

#include <nn/types.h>

namespace nw
{
    namespace lyt
    {
        class TextBox;
    }
}

// nw::lyt::TextBox (typeinfo slot 933, vtable 0x00644d00, vptr 0x00644d08) --
// a pane that lays out and draws a UTF-16 string. Base is nw::lyt::Pane (see
// batch_43); the declaration below is flat, so every slot of the retail vtable
// is listed in order. Slots marked (Pane) are inherited.
//   0x00 ~TextBox        0x002aa850  vptr, release +0xf4/+0xf8/+0xa4/+0xfc
//   0x04 deleting ~      0x002aa840
//   0x08 vfunc_2         0x004a1dc4  returns &0x00690568
//   0x0c vfunc_3         0x004a1c2c  u32 getter of +0xac[(idx >> 1)]
//   0x10 vfunc_4         0x002a9804  u32 setter of +0xac[(idx >> 1)]
//   0x14,0x18 (Pane)
//   0x1c vfunc_7         0x004a1dd0  byte getter of +0xac
//   0x20 vfunc_8         0x002a9cf0  byte setter of +0xac (+0xd0 bit 2)
//   0x24 vfunc_9         0x004a1cf4  +0xf4 != 0
//   0x28 vfunc_10        0x004a1c1c  +0xf4 for index 0
//   0x2c..0x3c (Pane)
//   0x40 vfunc_16        0x002a9818  Pane::vfunc_16 + clear the changed flag
//   0x44 vfunc_17        0x002a986c  forward to other->vtable[3]
//   0x48 vfunc_18        0x004a1cdc  forward to other->vtable[3]
//   0x4c,0x50 (Pane)
//   0x54 vfunc_21        0x002a96e0  draw the string
//   0x58 vfunc_22        0x002a9a00  tail-dispatch to vfunc_23
//   0x5c vfunc_23        0x002a9a14  measure then draw through vfunc_24
//   0x60 vfunc_24        0x002a9a64  set the UTF-16 string / rebuild glyphs
//   0x64 vfunc_25        0x002a9990  release font + string + alloc block
//   0x68 vfunc_26        0x002aa284  copy counted UTF-16 units (strlen)
//   0x6c vfunc_27        0x002aa330  copy counted UTF-16 units (length given)
//   0x70 vfunc_28        0x002a9884  fill the draw parameter block
//   0x74 vfunc_29        0x002a9d24  build/queue the draw-string command
//   0x78 vfunc_30        0x002aa008  bind string pointer + length
class nw::lyt::TextBox
{
public:
    virtual ~TextBox();                       // 0x00 / 0x04
    virtual bool vfunc_9();                   // 0x24 pTextBoxData != 0

    u8 pad0x04[0xa0];                         // Pane part (see nw::lyt::Pane)
    u16*  pText;                              // 0xa4  UTF-16 buffer
    void* pUnk0xa8;                           // 0xa8  passed to slot 0x78
    u8    aField0xac[8];                      // 0xac  byte table used by 0x1c/0x20
    void* pMaterial;                          // 0xb4  non-null once bound
    float fScaleX;                            // 0xb8
    float fScaleY;                            // 0xbc
    u8 pad0xc0[0x0c];                         // 0xc0..0xcb
    u16   wLength;                            // 0xcc  buffer length in units
    u16   wCursor;                            // 0xce  terminating index
    u8    flags0xd0;                          // 0xd0  bit2 = string changed
    u8    flags0xd1;                          // 0xd1  alignment bits
    u32   dwField0xd4;                        // 0xd4
    u32   aField0xd8[4];                      // 0xd8..0xe7
    u32   dwField0xe8;                        // 0xe8
    u32   dwField0xec;                        // 0xec
    float fField0xf0;                         // 0xf0
    void* pTextBoxData;                       // 0xf4
    void* pFont;                              // 0xf8
    void* pAllocBlock;                        // 0xfc
};

#endif // MOMIJIS_NW_LYT_TEXTBOX_H
