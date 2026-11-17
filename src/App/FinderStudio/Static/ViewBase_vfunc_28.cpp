// App::FinderStudio::Static::ViewBase::vfunc_28 @ 0x002cc55c (retail span
// 0x002cc55c..0x002cc560, 4 bytes, no literal pool).
//
// Vtable slot 0x70: a no-op override. Retail's whole body is the return, so the
// slot exists only to occupy its place in the table.
//
// Image symbol: _ZN3App12FinderStudio6Static8ViewBase8vfunc_28Ev
//
// Lane: asm. One instruction, `bx lr`. The class header is shared with batch_20 and
// batch_24, so under the batch rule no declaration is touched here and the slot
// keeps its pinned definition instead of a second C++ body.
//
// C++ equivalent:
//   void App::FinderStudio::Static::ViewBase::vfunc_28()    // vtable slot 0x70
//   {
//   }

#include <App/FinderStudio/Static/ViewBase.h>

__asm void App::FinderStudio::Static::ViewBase::vfunc_28()
{
    bx lr
}
