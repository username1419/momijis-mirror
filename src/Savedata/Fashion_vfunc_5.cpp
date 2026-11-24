// Savedata::Fashion::CopyPayload @ 0x00459388 (retail span 0x00459388..0x00459398, 16 bytes:
// 12 of code plus the size pool word).
// Vtable slot +0x14: copies the caller's 0x1a08-byte payload into the object at +0x4.
//
// Image symbol: _ZN8Savedata7Fashion11CopyPayloadEPv
//
// Embedded asm: the copy is a frame-less leaf whose byte count is a pool word after the tail
// branch into `__aeabi_memcpy`.

extern "C"
{
// C++ shape: memcpy(&m_payload04, pSrc, kPayloadSize);
__asm void _ZN8Savedata7Fashion11CopyPayloadEPv()
{
    IMPORT __aeabi_memcpy
    ldr r2, [pc, #4]
    add r0, r0, #4
    b __aeabi_memcpy
    DCD 0x00001a08
}
}
