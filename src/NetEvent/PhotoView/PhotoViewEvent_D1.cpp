// NetEvent::PhotoView::PhotoViewEvent @ 0x0043db98 (retail span
// 0x0043db98..0x0043db9c, 4 bytes).
// Complete destructor of the photo-view event: nothing is owned at this level, so
// it tail-calls the GameSys::GameEvent destructor.
//
// Image symbol: _ZN8NetEvent9PhotoView14PhotoViewEventD1Ev
//
// Lane: exact bytes only reachable from asm. A C++ `~PhotoViewEvent()` emits the
// D0, D1 and D2 variants in one TU (retail pins D1 alone, D0 is 0x0043db88) and,
// because the destructor is the class's key function, that TU would also emit
// `_ZTV<PhotoViewEvent>`, whose bytes live in the raw data tail
// (notes/vtable_porting.md, "the key-function rule").
extern "C"
{
__asm void _ZN8NetEvent9PhotoView14PhotoViewEventD1Ev()
{
    IMPORT _ZN7GameSys9GameEventD1Ev
    b _ZN7GameSys9GameEventD1Ev
}
}
