// Savedata::MyItem::~MyItem @ 0x0045887c (4-byte retail span,
// 0x0045887c..0x00458880).
// The deleting destructor of the item-pouch save block: every member is trivially
// destructible, so the object is released without any further work.
//
// Image symbol: _ZN8Savedata6MyItemD0Ev
//
// Lane: asm, destructor pair. A C++ destructor definition emits D0 and D1 as a
// pair, and D1 is a separate pinned function (0x00458880); the body is the bare
// tail branch into `operator delete` that only armcc's deleting destructor emits.
//
// C++ equivalent:
//   MyItem::~MyItem() {}   // followed by `operator delete(this)`
extern "C"
{
__asm void _ZN8Savedata6MyItemD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
