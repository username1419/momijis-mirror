// Savedata::MyItem::vfunc_5 @ 0x004587f8 (retail span 0x004587f8..0x00458808, 16 bytes:
// 12 of code plus the size pool word).
// Vtable slot +0x14: copies the caller's 0xe28-byte payload into the object at +0x4.
//
// Image symbol: _ZN8Savedata6MyItem7vfunc_5Ev
//
// Embedded asm: the copy is a frame-less leaf whose byte count is a pool word after the tail
// branch into `__aeabi_memcpy`.

extern "C"
{
// C++ shape: memcpy(&m_payload04, pSrc, kPayloadSize);
__asm void _ZN8Savedata6MyItem7vfunc_5Ev()
{
    IMPORT __aeabi_memcpy
    ldr r2, [pc, #4]
    add r0, r0, #4
    b __aeabi_memcpy
    DCD 0x00000e28
}
}
