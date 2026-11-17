// Savedata::FieldMoveModelSave::vfunc_5 @ 0x00456598 (16-byte retail span,
// 0x00456598..0x004565a8; the last word is the pool constant 0x1218).
// Copy-in slot (+0x14) of the field move-model save block: overwrites the
// 0x1218-byte payload at +0x4 with the caller's block through a tail call to
// __aeabi_memcpy.
//
// Image symbol: _ZN8Savedata18FieldMoveModelSave7vfunc_5Ev
//
// Lane: asm. Retail copies from the pointer in r1, but the scatter pin spells the
// slot `...vfunc_5Ev`, so a C++ definition cannot declare the source parameter
// (the class header already declares `vfunc_5(void* pSrc)`). The respelled
// `...vfunc_5EPv` form verifies EXACT against this same span, so the slot only
// needs its pin renamed; see the note below.
//
// C++ equivalent (blocked on the pin, not on codegen):
//   void FieldMoveModelSave::vfunc_5(void* pSrc)
//   {
//       memcpy(m_payload04, pSrc, kPayloadSize);
//   }
extern "C"
{
__asm void _ZN8Savedata18FieldMoveModelSave7vfunc_5Ev()
{
    IMPORT __aeabi_memcpy
    ldr r2, [pc, #4]
    add r0, r0, #4
    b __aeabi_memcpy
    DCD 0x00001218
}
}
