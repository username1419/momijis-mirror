// MoLiveReaderCtr::~MoLiveReaderCtr (deleting) @ 0x0016171c (4-byte retail span,
// 0x0016171c..0x00161720).
// Primary vtable slot 0x0c: the deleting destructor of a class that owns no
// state, so the whole body is a tail branch into the shared operator delete
// veneer at 0x00301810.
//
// Image symbol: _ZN15MoLiveReaderCtrD0Ev
//
// Embedded asm: one half of the D1/D0 pair. C++ defines both from a single
// destructor, writes the vptr and, since this destructor is the class's first
// declared virtual, emits the key function's _ZTV as well; the complete-object
// half is its own TU (src/MoLiveReaderCtr_D1.cpp).
#include <MoLiveReaderCtr.h>

// C++ equivalent: ~MoLiveReaderCtr() followed by operator delete(this).
extern "C"
{
__asm void _ZN15MoLiveReaderCtrD0Ev()
{
    IMPORT func_00301810
    b func_00301810
}
}
