// App::FinderStudio::Static::ViewBase::vfunc_22 @ 0x002cc92c (retail span
// 0x002cc92c..0x002cc934, 8 bytes), vtable slot 0x58.
// Constant `true` override: the slot answers without reading any member.
//
// Image symbol: _ZN3App12FinderStudio6Static8ViewBase8vfunc_22Ev
//
// Embedded asm: the body is `mov r0, #1; bx lr`, with the slot's address and signature pinned by the
// class vtable in the data tail.
//
// C++ shape: bool App::FinderStudio::Static::ViewBase::vfunc_22() { return true; }

#include <App/FinderStudio/Static/ViewBase.h>

__asm bool App::FinderStudio::Static::ViewBase::vfunc_22()
{
    mov r0, #1
    bx lr
}
