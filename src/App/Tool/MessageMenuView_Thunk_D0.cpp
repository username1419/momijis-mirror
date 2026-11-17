// App::Tool::MessageMenuView::~MessageMenuView (deleting form, +0x84 adjusting thunk) @ 0x004ca23c (retail span
// 0x004ca23c..0x004ca250, 20 bytes).
//
// The slot word of MessageMenuView's second sub-vtable, the one an IEventHandler pointer reaches. It turns the
// interface pointer back into the primary object (+0x84), runs the non-deleting destructor on it and then hands
// the primary pointer to _ZdlPv. The adjustment is a literal immediate, so the destructor call and the
// deallocation both address the adjusted object, never the interface pointer.
//
// Image symbol: _ZThn132_N3App4Tool15MessageMenuViewD0Ev
//
// Lane: asm. An adjustor thunk is a vtable slot word, and retail keeps the vtable in its raw data tail, so no TU
// can define it: armcc emits `sub r0, r0, #132`, the `bl` to the non-deleting destructor and the `b _ZdlPv` tail
// branch only as a by-product of emitting the class vtable. The class itself stays unported as well - the mangled
// symbol names `App::Tool::MessageMenuView`, while the only MessageMenuView header in the tree
// (include/App/FinderStudio/Static/MessageMenuView.h) is a different class.
//
// C++ equivalent:
//   // IEventHandler sub-object of App::Tool::MessageMenuView at +0x84.
//   void* pPrimary = (u8*)this - 132; // the cast is the thunk's own `sub r0, r0, #132`
//   ((App::Tool::MessageMenuView*)pPrimary)->~MessageMenuView();
//   operator delete(pPrimary);        // `_ZdlPv`, reached by tail branch and not by call

extern "C"
{
__asm void _ZThn132_N3App4Tool15MessageMenuViewD0Ev()
{
    IMPORT _ZN3App4Tool15MessageMenuViewD1Ev
    IMPORT _ZdlPv
    sub r0, r0, #132
    push {r4, lr}
    bl _ZN3App4Tool15MessageMenuViewD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
