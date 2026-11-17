// App::PokeList::PokeListUpperDraw vtable slot 0x14: base destructor thunk
// (app::ui::UIView::~UIView at 0x002eeea4, not ported yet).
//   void App::PokeList::PokeListUpperDraw::~PokeListUpperDraw()
extern "C"
{
__asm void _ZN3App8PokeList17PokeListUpperDrawD1Ev()
{
    IMPORT _ZN3app2ui6UIViewD1Ev
    b _ZN3app2ui6UIViewD1Ev
}
}
