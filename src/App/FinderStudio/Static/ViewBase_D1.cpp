// App::FinderStudio::Static::ViewBase complete-object destructor, vtable slot 0x0
// @ 0x002eeea0 (4-byte retail span, 0x002eeea0..0x002eeea4).
// There is nothing to destroy and the class has no vptr of its own, so retail
// emits the interworking pad that precedes the fall-through into
// app::ui::UIView::~UIView at 0x002eeea4 (the next function in retail).
//
// Image symbol: _ZN3App12FinderStudio6Static8ViewBaseD1Ev
//
// Embedded asm: the body is a bare `mov r0, r0` interworking pad; no C++ form
// emits it, and an empty destructor would also emit the D0/D2 variants.
//
// C++ shape: virtual ~ViewBase() {}
#include <App/FinderStudio/Static/ViewBase.h>

extern "C"
{
__asm void _ZN3App12FinderStudio6Static8ViewBaseD1Ev()
{
    mov r0, r0
}
}
