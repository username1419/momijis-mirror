// Savedata::GtsData::Deserialize @ 0x004594b8 (retail span 0x004594b8..0x004594c4, 12 bytes).
// Vtable slot +0x14: copies the caller's 0x228-byte payload into the object at +0x8.
//
// Image symbol: _ZN8Savedata7GtsData11DeserializeEPv
//
// Embedded asm: the copy is a frame-less leaf, `this` advanced to the payload and the byte
// count staged in r2 before a tail branch into `__aeabi_memcpy`.

extern "C"
{
// C++ shape: memcpy(&m_payload08, pSrc, kPayloadSize);
__asm void _ZN8Savedata7GtsData11DeserializeEPv()
{
    IMPORT __aeabi_memcpy
    mov r2, #552
    add r0, r0, #8
    b __aeabi_memcpy
}
}
