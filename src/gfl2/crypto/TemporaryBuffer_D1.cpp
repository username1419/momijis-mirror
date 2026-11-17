// gfl2::crypto::TemporaryBuffer::~TemporaryBuffer @ 0x00366c18 (retail span
// 0x00366c18..0x00366c54, 60 bytes).
// Complete-object destructor: it restores the class vtable, returns the scratch
// block at +0x8 to the heap it came from and clears the buffer pointer and the two
// size words. The SHA-256 calculator owns one of these and drops it when the digest
// is done.
//
// Image symbol: _ZN4gfl26crypto15TemporaryBufferD1Ev
//
// Lane: the destructor is the class's only virtual function, so it is the class's
// key function and a C++ definition here would emit _ZTV<TemporaryBuffer>, whose
// bytes retail keeps in the raw data tail. One C++ definition also emits the
// D0/D1/D2 group while this D1 slot and the D0 slot at 0x00366bd8 are pinned
// separately (notes/asm_to_cpp.md).
//
// C++ equivalent:
//   gfl2::crypto::TemporaryBuffer::~TemporaryBuffer()
//   {
//     if (pBuffer != NULL) { GflHeapFreeMemoryBlock(pBuffer); pBuffer = NULL; }
//     dwSize = 0;
//     dwUsedSize = 0;
//   }
extern "C"
{
__asm void _ZN4gfl26crypto15TemporaryBufferD1Ev()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [pc, #40]
    mov r5, #0
    str r0, [r4]
    ldr r0, [r4, #8]
    cmp r0, #0
    beq L_00366c40
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r5, [r4, #8]
L_00366c40
    str r5, [r4, #12]
    mov r0, r4
    str r5, [r4, #16]
    pop {r4, r5, r6, pc}
    DCD 0x00649524
}
}
