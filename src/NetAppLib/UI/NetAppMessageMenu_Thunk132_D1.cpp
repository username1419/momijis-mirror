// NetAppLib::UI::NetAppMessageMenu::~NetAppMessageMenu @ 0x004ca4c4 (8-byte
// retail span, 0x004ca4c4..0x004ca4cc).
//
// Non-virtual thunk for slot 0 of the +0x84 sub-object's vtable: it rewinds
// `this` to the enclosing object and branches to the inherited
// App::Tool::MessageMenuView complete destructor at 0x002d43e8.
//
// Image symbol: _ZThn132_N9NetAppLib2UI17NetAppMessageMenuD1Ev
//
// Lane: adjustor thunk past a trivial destructor. The pinned `_ZThn132_` name is
// armcc's spelling for a thunk to this class's own D1, which is the four-byte
// `mov r0, r0` pad at 0x002d43e4; retail's thunk branches over it straight into
// the base view destructor, so the `sub r0,r0,#0x84; b` pair exists only as
// these hand-written words.
extern "C"
{
__asm void _ZThn132_N9NetAppLib2UI17NetAppMessageMenuD1Ev()
{
    IMPORT _ZN3App4Tool15MessageMenuViewD1Ev
    sub r0, r0, #0x84
    b _ZN3App4Tool15MessageMenuViewD1Ev
}
}
