// gfl2::imagedb::MyAllocator::~MyAllocator @ 0x00367c44 (retail span
// 0x00367c44..0x00367c7c, 56 bytes).
// The deleting destructor of the image-DB heap allocator: republishes both
// interface vptrs (its own at +0x0, the embedded heap's at +0x4), finalizes and
// destroys that heap, then frees the object. The heap's destroy call hands back
// the interface sub-object at +0x4, hence the `sub r0, r0, #4` before operator
// delete.
//
// Image symbol: _ZN4gfl27imagedb11MyAllocatorD0Ev
//
// Lane: asm. A deleting destructor is one third of a group that a single
// `~MyAllocator()` definition makes armcc emit as three separate entry points
// (D0/D1/D2), and only the D0 slot at +0xc is pinned here; the body also stores
// two fixed vptr literals (0x006495f0, 0x0063de5c) that C++ can only spell as
// _ZTV references, whose bytes live in the raw data tail.
extern "C"
{
__asm void _ZN4gfl27imagedb11MyAllocatorD0Ev()
{
    IMPORT func_0017609c
    IMPORT func_0017741c
    IMPORT _ZdlPv
    ldr r1, [pc, #40]
    push {r4, lr}
    str r1, [r0], #4
    ldr r1, [pc, #32]
    mov r4, r0
    str r1, [r0]
    bl func_0017609c
    mov r0, r4
    bl func_0017741c
    pop {r4, lr}
    sub r0, r0, #4
    b _ZdlPv
    DCD 0x006495f0
    DCD 0x0063de5c
}
}
