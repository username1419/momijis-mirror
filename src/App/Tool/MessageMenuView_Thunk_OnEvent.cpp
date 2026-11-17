// App::Tool::MessageMenuView::CommonMessageWindowView_OnEvent, non-virtual
// adjustor thunk @ 0x002d3f7c (8-byte retail span, 0x002d3f7c..0x002d3f84).
//
// Thunk for the CommonMessageWindowView::IEventHandler sub-object at +0x84
// (vtable 0x00645a08, slot 2): it rewinds `this` by 132 bytes and falls through
// into the shared OnEvent body, which starts at 0x002d3f84.
//
// Image symbol: _ZThn132_N3App4Tool15MessageMenuView31CommonMessageWindowView_OnEventENS0_23CommonMessageWindowView13IEventHandler9EventCodeE
//
// Lane: adjustor thunk. The span is the four-byte `sub.w r0, r0, #132` plus the
// ARM `mov r0, r0` interworking pad word (0xe1a00000) that ends the fall-through
// into the next function; armcc places vtable-entry thunks itself, and no
// declaration matching the pinned `_ZThn132_` name can carry the fixed -0x84
// adjustment and a fall-through body.
extern "C"
{
__asm void _ZThn132_N3App4Tool15MessageMenuView31CommonMessageWindowView_OnEventENS0_23CommonMessageWindowView13IEventHandler9EventCodeE()
{
    sub r0, r0, #132
    mov r0, r0
}
}
