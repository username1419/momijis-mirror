// Savedata::FieldMoveModelSave::vfunc_4 @ 0x00456580 (16-byte retail span,
// 0x00456580..0x00456590).
//
// Save interface slot +0x10: clears the 0x1218-byte payload; the heap argument a
// caller passes is not read.
//
// Image symbol: _ZN8Savedata18FieldMoveModelSave7vfunc_4Ev
//
// Lane: asm. The pinned symbol takes no parameters while the header declares
// `vfunc_4(void* pHeap)`, so the C++ definition would mangle to ...EPv and lose
// the pin; the body itself is a plain payload clear.
//
// C++ equivalent:
//   void FieldMoveModelSave::vfunc_4(void* pHeap)
//   {
//       memset(m_payload04, 0, kPayloadSize);
//   }
extern "C"
{
__asm void _ZN8Savedata18FieldMoveModelSave7vfunc_4Ev()
{
    IMPORT __aeabi_memclr4
    ldr r1, [pc, #4]
    add r0, r0, #4
    b __aeabi_memclr4
    DCD 0x00001218
}
}
