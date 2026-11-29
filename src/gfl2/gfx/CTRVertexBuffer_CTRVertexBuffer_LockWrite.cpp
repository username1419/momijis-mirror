// gfl2::gfx::ctr::CTRVertexBuffer::CTRVertexBuffer::LockWrite @ 0x00350b34 (retail span
// 0x00350b34..0x00350b3c, 8 bytes).
// Copies the caller's source and size into the locked buffer pointer held at
// +0x79c.
//
// Image symbol: _ZN4gfl23gfx3ctr15CTRVertexBuffer11LockWriteEv
//
// Embedded asm: retail folds the member load into the tail call (`ldr
// r0,[r0,#0x79c]` then `b __aeabi_memcpy`), with no frame and no separate argument
// setup.
//
// C++ shape: memcpy(pLockedBuffer, pSrc, size);
extern "C"
{
__asm void _ZN4gfl23gfx3ctr15CTRVertexBuffer11LockWriteEv()
{
    IMPORT __aeabi_memcpy
    ldr r0, [r0, #0x79c]
    b __aeabi_memcpy
}
}
