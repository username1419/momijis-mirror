// Savedata::BattleInstSave::vfunc_5 @ 0x00450a88 (retail span 0x00450a88..0x00450a94, 12
// bytes).
// Vtable slot +0x14: copies the caller's 0x1fc-byte payload into the object at +0x4.
//
// Image symbol: _ZN8Savedata14BattleInstSave7vfunc_5Ev
//
// Embedded asm: the copy is a frame-less leaf, `this` advanced to the payload and the byte
// count staged in r2 before a tail branch into `__aeabi_memcpy`.

extern "C"
{
// C++ shape: memcpy(&m_payload04, pSrc, kPayloadSize);
__asm void _ZN8Savedata14BattleInstSave7vfunc_5Ev()
{
    IMPORT __aeabi_memcpy
    mov r2, #508
    add r0, r0, #4
    b __aeabi_memcpy
}
}
