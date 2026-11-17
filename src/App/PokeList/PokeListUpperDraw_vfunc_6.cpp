// App::PokeList::PokeListUpperDraw::~PokeListUpperDraw @ 0x002ea148 (16-byte retail
// span, 0x002ea148..0x002ea158).
// Deleting destructor at vtable slot 0x18: it runs app::ui::UIView's complete-object
// destructor, then frees the frame through operator delete (0x00301810).
//
// Image symbol: _ZN3App8PokeList17PokeListUpperDrawD0Ev
//
// Lane: assembly. The D0 is a tail branch into `_ZdlPv` after the base destructor,
// and a C++ deleting destructor would stamp the class's fixed vptr, emit a
// _ZTV<PokeListUpperDraw> reference plus the D1/D2 aliases, and call
// `operator delete(this)` from its own body; only this 16-byte D0 has a scatter
// region.

// C++:
//   PokeListUpperDraw::~PokeListUpperDraw()
//   {
//       UIView::~UIView();
//       operator delete(this);
//   }
extern "C"
{
__asm void _ZN3App8PokeList17PokeListUpperDrawD0Ev()
{
    IMPORT _ZN3app2ui6UIViewD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN3app2ui6UIViewD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
