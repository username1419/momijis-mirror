// gfl2::crypto::TemporaryBuffer::TemporaryBuffer @ 0x00366b8c (retail span
// 0x00366b8c..0x00366bd8, 76 bytes: 72 of code plus a 4-byte literal pool word).
// Publishes the vptr 0x00649524, zeroes the buffer pointer, the size and the block id at +0x8, +0xc
// and +0x10, records the heap at +0x4, then allocates `size` bytes 4-byte aligned through
// gfl2::heap::GflHeapAllocMemoryBlockAlign and stores the block and its size at +0x8 and +0xc.
//
// Image symbol: _ZN4gfl26crypto15TemporaryBufferC1EPNS_4heap11CtrHeapBaseEi
//
// Embedded asm: the vptr is a fixed pool literal with no relocatable _ZTV.

#include <gfl2/crypto/TemporaryBuffer.h>

namespace gfl2
{
namespace crypto
{
// C++ shape: publish the vptr, clear +0x8 to +0x10, keep the heap at +0x4, then allocate and record
// the block and its size.
__asm TemporaryBuffer::TemporaryBuffer(heap::CtrHeapBase* pHeap, s32 size)
{
    IMPORT _ZN4gfl24heap28GflHeapAllocMemoryBlockAlignEPNS0_11CtrHeapBaseEii

    stmdb sp!, {r4, r5, r6, lr}
    mov r4, r0
    ldr r3, =0x00649524
    mov r0, #0
    str r0, [r4, #0x8]
    str r3, [r4, #0x0]
    str r0, [r4, #0xc]
    str r0, [r4, #0x10]
    mov r5, r2
    mov r0, r1
    str r1, [r4, #0x4]
    mov r2, #0x4
    mov r1, r5
    bl _ZN4gfl24heap28GflHeapAllocMemoryBlockAlignEPNS0_11CtrHeapBaseEii
    add r1, r4, #0x8
    stmia r1, {r0, r5}
    mov r0, r4
    ldmia sp!, {r4, r5, r6, pc}
}
} // namespace crypto
} // namespace gfl2
