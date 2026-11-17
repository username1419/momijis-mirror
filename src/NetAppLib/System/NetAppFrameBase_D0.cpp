// NetAppLib::System::NetAppFrameBase::~NetAppFrameBase @ 0x0047a13c (36-byte
// retail span, 0x0047a13c..0x0047a160).
//
// Deleting destructor: republishes the vtable (0x0064e104), runs the base
// teardown func_00407508, then releases the storage with operator delete. The
// complete destructor is the sibling span at 0x0047a160 and makes the same
// teardown call without the delete.
//
// Image symbol: _ZN9NetAppLib6System15NetAppFrameBaseD0Ev
//
// Lane: vptr literal 0x0064e104 instead of `_ZTVN9NetAppLib6System15NetAppFrameBaseE`.
// The class has no header, so a C++ definition is its key function and emits
// `_ZTV` here as well as the D1 body, and `_ZTV` has no scatter region.
// func_00407508 is still an unnamed callee (no row in callee_identities.tsv).

extern "C"
{
__asm void _ZN9NetAppLib6System15NetAppFrameBaseD0Ev()
{
    IMPORT _ZdlPv
    IMPORT func_00407508
    ldr r1, [pc, #24]
    push {r4, lr}
    mov r4, r0
    str r1, [r0]
    bl func_00407508
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
    DCD 0x0064e104
}
}
