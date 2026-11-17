// App::Tool::PokeIconTexPool deleting destructor @ 0x002d4ce8
// (retail span 0x002d4ce8..0x002d4d14, 44 bytes, ending in a literal pool), vtable slot 0x4.
// Stores the class vptr, releases the heap block at +0x8 through func_003608b8 when it is non-null,
// and then frees the object through `_ZdlPv`.
//
// Image symbol: _ZN3App4Tool15PokeIconTexPoolD0Ev
//
// Embedded asm: the vptr is a fixed literal-pool word (0x00645a30) with no relocatable `_ZTV`, and
// the release call is conditional on the block at +0x8.

extern "C"
{
// C++ shape: App::Tool::PokeIconTexPool::~PokeIconTexPool()
// { if (m_pBlock08 != NULL) ReleaseBlock(m_pBlock08); operator delete(this); }
__asm void _ZN3App4Tool15PokeIconTexPoolD0Ev()
{
    IMPORT _ZdlPv
    IMPORT func_003608b8
    push {r4, lr}
    mov r4, r0
    ldr r1, [pc, #24]
    ldr r0, [r0, #8]
    str r1, [r4]
    cmp r0, #0
    blne func_003608b8
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
    DCD 0x00645a30
}
}
