// Savedata::Misc::vfunc_5 @ 0x004578b4 (12-byte retail span,
// 0x004578b4..0x004578c0).
// Copy-in slot (+0x14) of the miscellaneous option block: overwrites the
// 0x1fc-byte payload at +0x4 with the caller's block through a tail call to
// __aeabi_memcpy.
//
// Image symbol: _ZN8Savedata4Misc7vfunc_5Ev
//
// Lane: asm. Retail copies from the pointer in r1, but the scatter pin spells the
// slot `...vfunc_5Ev`, so a C++ definition cannot declare the source parameter
// (the class header already declares `vfunc_5(void* pSrc)`). Respelling the pin to
// `...vfunc_5EPv` is the only thing in the way; the codegen is the same memcpy
// tail call the converted sibling slots use.
//
// C++ equivalent (blocked on the pin, not on codegen):
//   void Misc::vfunc_5(void* pSrc)
//   {
//       memcpy(m_payload04, pSrc, kPayloadSize);
//   }
extern "C"
{
__asm void _ZN8Savedata4Misc7vfunc_5Ev()
{
    IMPORT __aeabi_memcpy
    mov r2, #508
    add r0, r0, #4
    b __aeabi_memcpy
}
}
