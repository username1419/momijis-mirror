// Savedata::Situation::vfunc_5 @ 0x0045c01c (12-byte retail span,
// 0x0045c01c..0x0045c028).
//
// Save interface slot +0x14: copies the 0x7c-byte situation payload in from the
// caller's buffer.
//
// Image symbol: _ZN8Savedata9Situation7vfunc_5Ev
//
// Lane: asm. The pinned symbol takes no parameters while the body reads the source
// pointer from r1 (the header declares `vfunc_5(void*)`), so a C++ definition
// cannot keep the mangled name.
//
// C++ equivalent:
//   void Situation::vfunc_5(void* pSrc)
//   {
//       memcpy(m_payload04, pSrc, kPayloadSize);
//   }
extern "C"
{
__asm void _ZN8Savedata9Situation7vfunc_5Ev()
{
    IMPORT __aeabi_memcpy
    mov r2, #0x7c
    add r0, r0, #4
    b __aeabi_memcpy
}
}
