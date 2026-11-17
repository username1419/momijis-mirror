// Savedata::ConfigSave::vfunc_5 @ 0x0044bba0 (retail span
// 0x0044bba0..0x0044bbac, 12 bytes).
//
// Vtable slot +0x14: copies the caller's 4-byte config word into the payload word
// at +0x4, which is where the rest of the class reads the language and region
// bits.
//
// Image symbol: _ZN8Savedata10ConfigSave7vfunc_5Ev
//
// Lane: asm. The pinned symbol has an empty parameter list while the body reads its
// source word from r1, so a C++ declaration that names the pointer would mangle as
// _ZN8Savedata10ConfigSave7vfunc_5EPKv; the header's `void vfunc_5(const void*)`
// matches neither the symbol nor a body that loads a word rather than a pointer.
//
// C++ equivalent:
//   void ConfigSave::vfunc_5(const void* pSrc)
//   {
//       m_payload04_word = *pSrc;
//   }
extern "C"
{
__asm void _ZN8Savedata10ConfigSave7vfunc_5Ev()
{
    ldr r1, [r1]
    str r1, [r0, #4]
    bx lr
}
}
