// NetAppLib::UI::NetAppMessageMenu::~NetAppMessageMenu @ 0x002d43e4 (retail span
// 0x002d43e4..0x002d43e8, 4 bytes).
//
// Non-deleting destructor with nothing to do: the message menu keeps no state of
// its own and its real teardown is
// App::Tool::MessageMenuView::~MessageMenuView.
//
// Image symbol: _ZN9NetAppLib2UI17NetAppMessageMenuD1Ev
//
// Lane: asm. The whole body is the `mov r0,r0` interworking padding armcc emits
// for an empty virtual that it must keep addressable, which no source form
// produces (notes/asm_to_cpp.md, "`mov r0, r0` / fall-through bodies"); a C++
// destructor would also emit its D0/D2 siblings.
extern "C"
{
__asm void _ZN9NetAppLib2UI17NetAppMessageMenuD1Ev()
{

    mov r0, r0
}
}
