// App::Tool::CommonMessageWindowView::Update @ 0x002d7944 (24-byte retail span,
// 0x002d7944..0x002d795c).
// vtable slot 0x34: runs app::ui::UIView's update and then hands the manipulator
// sub-object at +0x8c back in r0, which is what the next function at 0x002d795c
// takes as its `this` (retail falls through into UpdateWindow; the region sum
// preserves that).
//
// Image symbol: _ZN3App4Tool23CommonMessageWindowView6UpdateEv
//
// Lane: assembly. Retail closes the span with an interworking pad (`mov r0,r0`,
// 0xe1a00000) between the pop-and-return and the following function's entry; no
// C++ body emits it, and the section would be four bytes short of the 24-byte
// span.
#include <nn/types.h>

// C++ shape:
//   void* CommonMessageWindowView::Update()
//   {
//       UIView::Update();
//       return (u8*)this + 0x8c;   // the CommonMessageWindowManipulator sub-object
//   }
extern "C"
{
__asm void _ZN3App4Tool23CommonMessageWindowView6UpdateEv()
{
    IMPORT _ZN3app2ui6UIView6UpdateEv
    push {r4, lr}
    mov r4, r0
    bl _ZN3app2ui6UIView6UpdateEv
    add r0, r4, #140
    pop {r4, lr}
    mov r0, r0
}
}
