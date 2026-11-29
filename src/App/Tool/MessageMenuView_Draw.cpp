// App::Tool::MessageMenuView::Draw @ 0x002d40c0 (4-byte retail span,
// 0x002d40c0..0x002d40c4).
// Empty override (vtable slot +0x38): the view has nothing to add to the base
// menu's step, so the body is a bare `bx lr`.
//
// Image symbol: _ZN3App4Tool15MessageMenuView8DrawEv
//
// No class header survives for this type, so the member is declared here and kept
// non-virtual (the mangled name does not encode virtualness), which reproduces the
// pinned symbol without emitting a _ZTV.
namespace App
{
namespace Tool
{
    struct MessageMenuView
    {
        void Draw();
    };

    void MessageMenuView::Draw() {}
} // namespace Tool
} // namespace App
