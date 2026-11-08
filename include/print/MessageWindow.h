#include <nn/types.h>

// print::MessageWindow (typeinfo 0x00626ea8, vtable 0x0064aed4) :
// gfl2::str::StrWin (vtable 0x0064aea0) plus a print::FontTagProc subobject at
// +0x9c; the destructor stores both vptrs (0x0064aedc and 0x0064aea0).
//   +0x00 ~MessageWindow (complete)  0x003d0b34  both vptrs, then StrWin::~StrWin
//   +0x04 ~MessageWindow (deleting)  0x003d0b04
//   +0x08 vfunc_2  0x003cff4c  StrWin::vfunc_2 then update() when not paused
//   +0x0c vfunc_3  0x003d025c  StrWin::vfunc_3 then update() when not paused
//   +0x10 vfunc_4 inherited from gfl2::str::StrWin (0x0035d738)
//   +0x14 vfunc_5 inherited from gfl2::str::StrWin (0x0035d908)
//   +0x18 vfunc_6  0x003d0478  set text: scans the string for \x10 tags,
//                               colour (group 0xbd) and the message language
//   +0x1c vfunc_7  0x003d0358  advance: waits on the pending tag command,
//                               counts down the auto page break, and polls the
//                               A button / touch panel
//   +0x20 vfunc_8  0x003cffa0  same poll, "continue" variant
//   +0x24 vfunc_9  0x003cfeb4  same poll, "cancel/touch" variant
//   +0x28 vfunc_10 0x003cff78  GetCursorPosition
//   +0x2c vfunc_11 0x003cfea4  reset the cursor / visible flag
//   +0x30 vfunc_12 0x003d0288  handle a group 0xbe tag (2 = page length,
//                               5 = forward it to the +0xe8 callback)
//
// Layout: +0xa8/+0xac cursor, +0xb8 visible, +0xc0, +0xc4 paused, +0xcc,
// +0xd4 update counter, +0xd8..+0xdc input enables, +0xe4 page countdown,
// +0xe8 tag callback, +0xec/+0xee pending tag, +0xf0.
namespace print
{
    class MessageWindow  // : gfl2::str::StrWin, print::FontTagProc (+0x9c)
    {
    public:
        virtual ~MessageWindow();          // +0x0 complete, +0x4 deleting
        virtual void vfunc_2();            // +0x8
        virtual void vfunc_3();            // +0xc
        virtual void vfunc_4();            // +0x10 (inherited)
        virtual void vfunc_5();            // +0x14 (inherited)
        virtual void vfunc_6(s32 a2);      // +0x18
        virtual bool vfunc_7(u32 a2);      // +0x1c
        virtual bool vfunc_8();            // +0x20
        virtual bool vfunc_9();            // +0x24
        virtual bool vfunc_10(u32* pX, u32* pY);  // +0x28
        virtual void vfunc_11();           // +0x2c
        virtual s32 vfunc_12(const u16* pTag);    // +0x30

    private:
        u8 m_unk04[0xb4];           // 0x04
        u8 m_bVisibleB8;            // 0xb8, cleared by vfunc_11
        u8 m_unkB9[0x7];            // 0xb9
        u32 m_unkC0;                // 0xc0, cleared by vfunc_11
    };
}
