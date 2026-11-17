// App::Tool::NewPaneListPartsH::~NewPaneListPartsH @ 0x002d7374 (retail span
// 0x002d7374..0x002d7378, 4 bytes).
// The complete-object destructor of the horizontal pane list is a no-op that
// falls through into the base NewPaneListPartsBase destructor at 0x002d7378: the
// derived class adds no member that needs destroying.
//
// Image symbol: _ZN3App4Tool17NewPaneListPartsHD1Ev
//
// Lane: the whole body is the `mov r0, r0` interworking barrier armcc puts in
// front of the base destructor it was merged with. C++ emits no barrier, and
// `~NewPaneListPartsH() {}` would emit the D0/D1/D2 trio, each separately pinned.
extern "C"
{
__asm void _ZN3App4Tool17NewPaneListPartsHD1Ev()
{
    mov r0, r0
}
}
