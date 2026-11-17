// app::tool::ModelViewerSequence::~ModelViewerSequence (deleting) @ 0x00304248
// (retail span 0x00304248..0x00304268, 32 bytes, one pool word).
// Deleting destructor of the model-viewer sequence: it stores its own vptr and
// hands the object to operator delete.
//
// Image symbol: _ZN3app4tool19ModelViewerSequenceD0Ev
//
// Lane: asm. Retail stores the fixed vptr literal 0x00646ea4 through a
// pre-indexed store (`str r1,[r0],#0x50`), keeps a `mov r0,r0` barrier and
// undoes the pointer bump before the tail branch into _ZdlPv; C++ stores
// `_ZTV + 8`, has no barrier, and emits the D0/D1 pair plus _ZTV from one
// definition.
//
// C++ equivalent:
//   ModelViewerSequence::~ModelViewerSequence() { operator delete(this); }
extern "C"
{
__asm void _ZN3app4tool19ModelViewerSequenceD0Ev()
{
    IMPORT _ZdlPv
    ldr r1, =0x00646ea4
    push {r4, lr}
    str r1, [r0], #0x50
    mov r0, r0
    pop {r4, lr}
    sub r0, r0, #0x50
    b _ZdlPv
}
}
