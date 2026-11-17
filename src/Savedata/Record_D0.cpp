// Savedata::Record::~Record @ 0x00458c34 (4-byte retail span,
// 0x00458c34..0x00458c38).
// The deleting destructor of the play-record save block: the payload is a plain
// byte array, so the object is released without any further work.
//
// Image symbol: _ZN8Savedata6RecordD0Ev
//
// Lane: asm, destructor pair. A C++ destructor definition emits D0 and D1 as a
// pair, and D1 is a separate pinned function (0x00458c38); the body is the bare
// tail branch into `operator delete` that only armcc's deleting destructor emits.
//
// C++ equivalent:
//   Record::~Record() {}   // followed by `operator delete(this)`
extern "C"
{
__asm void _ZN8Savedata6RecordD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
