// gfl2::heap::GflHeapBaseLower complete-object destructor @ 0x0036074c (4-byte
// retail span, 0x0036074c..0x00360750).
//
// The class adds nothing to GflHeapBase, so the whole body is the tail call to
// the base destructor and no vptr is stored. The deleting variant is its own span
// at 0x0036073c.
//
// Image symbol: _ZN4gfl24heap16GflHeapBaseLowerD1Ev
//
// C++ equivalent: ~GflHeapBaseLower() {}
//
// Lane: ~GflHeapBaseLower is the first virtual in
// include/gfl2/heap/GflHeapBaseLower.h, so an out-of-line C++ definition is the
// class's key function and armcc emits _ZTVN4gfl24heap16GflHeapBaseLowerE here,
// which has no scatter region; the body itself would be the same base tail call.
extern "C"
{
__asm void _ZN4gfl24heap16GflHeapBaseLowerD1Ev()
{
    IMPORT _ZN4gfl24heap11GflHeapBaseD1Ev
    b _ZN4gfl24heap11GflHeapBaseD1Ev
}
}
