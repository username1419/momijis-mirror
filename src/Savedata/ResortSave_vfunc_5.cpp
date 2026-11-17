// Savedata::ResortSave::vfunc_5 @ 0x0044dcf0 (16-byte retail span,
// 0x0044dcf0..0x0044dd00; the word at 0x0044dcfc is the copy size).
//
// Save interface slot +0x14: copies the 0x572c-byte resort payload in from the
// caller's buffer.
//
// Image symbol: _ZN8Savedata10ResortSave7vfunc_5Ev
//
// Lane: asm. The pinned symbol takes no parameters while the body reads the source
// pointer from r1 (the header declares `vfunc_5(const void*)`), so a C++
// definition cannot keep the mangled name.
//
// C++ equivalent:
//   void ResortSave::vfunc_5(const void* pSrc)
//   {
//       memcpy(m_payload04, pSrc, kPayloadSize);
//   }
extern "C"
{
__asm void _ZN8Savedata10ResortSave7vfunc_5Ev()
{
    IMPORT __aeabi_memcpy
    ldr r2, [pc, #4]
    add r0, r0, #4
    b __aeabi_memcpy
    DCD 0x0000572c
}
}
