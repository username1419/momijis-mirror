// App::FinderStudio::Static::ViewBase::~ViewBase @ 0x002cc984 (retail span
// 0x002cc984..0x002cc994, 16 bytes, no literal pool).
//
// Deleting destructor, vtable slot 0x18. It runs the inherited
// app::ui::UIView destructor (0x002eeea4) and then tails into operator delete;
// ViewBase's own members need no teardown and the class never republishes its
// vptr.
//
// Image symbol: _ZN3App12FinderStudio6Static8ViewBaseD0Ev
//
// Lane: asm. It is a destructor, and ViewBase.h models the base as the byte
// blob m_uiView[0x60] instead of inheriting app::ui::UIView, so the base
// destructor exists here only as an IMPORT and cannot be a C++ base call.
//
// C++ equivalent:
//   ViewBase::~ViewBase()          // deleting variant, slot 0x18
//   {
//       ~UIView();                 // app::ui::UIView, 0x002eeea4
//       operator delete(this);     // 0x00301810
//   }
#include <App/FinderStudio/Static/ViewBase.h>

extern "C"
{
__asm void _ZN3App12FinderStudio6Static8ViewBaseD0Ev()
{
    IMPORT func_00301810 // operator delete
    IMPORT _ZN3app2ui6UIViewD1Ev
    push {r4, lr}
    bl _ZN3app2ui6UIViewD1Ev
    pop {r4, lr}
    b func_00301810
}
}
