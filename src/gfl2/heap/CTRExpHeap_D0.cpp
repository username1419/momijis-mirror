// gfl2::heap::CTRExpHeap::~CTRExpHeap @ 0x00360268 (16-byte retail span,
// 0x00360268..0x00360278).
// Deleting destructor: runs the GflHeapBase destructor (which releases the inner
// exp heap) and then returns the object to the allocation operator.
//
// Image symbol: _ZN4gfl24heap10CTRExpHeapD0Ev
//
// Lane: asm. The body is the base-destructor call plus a tail branch to
// operator delete, neither of which a C++ destructor definition emits in this
// shape: `~CTRExpHeap() {}` would emit the `D1` companion too, and naming
// `_ZdlPv` from C++ is forbidden. `delete` needs the class to be complete and
// is lowered through the same operator, but the definition would also emit
// `_ZTV<CTRExpHeap>` (raw data tail, no scatter region).
//
// C++ equivalent:
//   void CTRExpHeap::D0() { this->~CTRExpHeap(); operator delete(this); }
extern "C"
{
__asm void _ZN4gfl24heap10CTRExpHeapD0Ev()
{
    IMPORT _ZN4gfl24heap11GflHeapBaseD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN4gfl24heap11GflHeapBaseD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
