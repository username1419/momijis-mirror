// gfl2::crypto::TemporaryBuffer::~TemporaryBuffer @ 0x00366bd8 (retail span
// 0x00366bd8..0x00366c18, 64 bytes).
// Deleting destructor: it restores the class vtable, returns the scratch block at
// +0x8 to the heap it came from, clears the buffer pointer and the size words, and
// then releases the object. The SHA-256 calculator owns one of these and drops it
// when the digest is done.
//
// Image symbol: _ZN4gfl26crypto15TemporaryBufferD0Ev
//
// Lane: deleting destructor. The vptr store is retail's literal 0x00649524, which
// C++ only reaches as a _ZTV<TemporaryBuffer> reference, and one C++ destructor
// definition emits the D0/D1/D2 group while this D0 slot and the D1 slot at
// 0x00366c18 are pinned separately (notes/asm_to_cpp.md).
//
// C++ equivalent: ~TemporaryBuffer() {}   // deleting variant of the body below
extern "C"
{
__asm void _ZN4gfl26crypto15TemporaryBufferD0Ev()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT _ZdlPv
    ldr r1, [pc, #52]
    push {r4, r5, r6, lr}
    mov r4, r0
    str r1, [r0]
    ldr r0, [r0, #8]
    mov r5, #0
    cmp r0, #0
    beq L_00366c00
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r5, [r4, #8]
L_00366c00
    str r5, [r4, #12]
    mov r0, r4
    str r5, [r4, #16]
    pop {r4, r5, r6, lr}
    b _ZdlPv
    DCD 0x00649524
}
}
