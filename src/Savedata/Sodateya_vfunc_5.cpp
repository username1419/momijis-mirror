// Savedata::Sodateya::vfunc_5 @ 0x0045ac54 (12-byte retail span,
// 0x0045ac54..0x0045ac60).
// Copy-in slot (+0x14) of the daycare save block: overwrites the 0x200-byte
// payload at +0x8 with the caller's block through a tail call to
// __aeabi_memcpy.
//
// Image symbol: _ZN8Savedata8Sodateya7vfunc_5Ev
//
// Lane: asm. Retail copies from the pointer in r1, but the scatter pin spells the
// slot `...vfunc_5Ev`, so a C++ definition cannot declare the source parameter
// (the class header already declares `vfunc_5(void* pSrc)`). Respelling the pin to
// `...vfunc_5EPv` is the only thing in the way.
//
// C++ equivalent (blocked on the pin, not on codegen):
//   void Sodateya::vfunc_5(void* pSrc)
//   {
//       memcpy(m_payload08, pSrc, kPayloadSize);
//   }
extern "C"
{
__asm void _ZN8Savedata8Sodateya7vfunc_5Ev()
{
    IMPORT __aeabi_memcpy
    mov r2, #0x200
    add r0, r0, #8
    b __aeabi_memcpy
}
}
