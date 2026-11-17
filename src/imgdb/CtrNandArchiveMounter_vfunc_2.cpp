// imgdb::CtrNandArchiveMounter::Mount @ 0x003c6370 (retail span 0x003c6370..0x003c63c0, 80 bytes).
// Mounts the CTR NAND archive once: the mount result is folded into the cached flag at +0x8
// (1 when the mount did not fail) and a failure is escalated to nn::err::CTR::ThrowFatalErrAll.
// An already-mounted object returns 0 without touching the archive.
//
// Image symbol: _ZN5imgdb21CtrNandArchiveMounter7vfunc_2Ev
//
// Lane: asm. The failure path builds ThrowFatalErrAll's link-register argument with
// `mov r1, pc` (0xe1a0100f at 0x003c63ac, the address after the call); no C++ expression writes
// the program counter into an argument register (notes/nn_err_ctr_fatal_error.md). The flag
// also comes from `eors r1,r2,#1`, reusing that xor's flags for the throw branch.
//
// C++ equivalent:
//   bool CtrNandArchiveMounter::Mount()
//   {
//       if (m_mounted08 != 0) return 0;
//       u32 result = func_00168be4(((ArchiveConfig*)0x0069ce54)->m_p04, 0xf0000001);
//       m_mounted08 = (s8)((result >> 31) ^ 1);
//       if (m_mounted08 == 0) nn::err::CTR::ThrowFatalErrAll(result, linkRegister);
//       return m_mounted08;
//   }
#include <imgdb/CtrNandArchiveMounter.h>

extern "C"
{
__asm void _ZN5imgdb21CtrNandArchiveMounter7vfunc_2Ev()
{
    IMPORT _ZN2nn3err3CTR16ThrowFatalErrAllENS_6ResultEj
    IMPORT func_00168be4
    push     {r4, lr}
    mov      r4, r0
    ldrb     r0, [r0, #8]
    cmp      r0, #0
    movne    r0, #0
    bne      l_003c63b8
    ldr      r0, [pc, #44]
    mov      r1, #-268435455
    ldr      r0, [r0, #4]
    bl       func_00168be4
    lsr      r2, r0, #31
    eors     r1, r2, #1
    strb     r1, [r4, #8]
    bne      l_003c63b4
    mov      r1, pc
    cmp      r2, #0
    blne     _ZN2nn3err3CTR16ThrowFatalErrAllENS_6ResultEj
l_003c63b4
    ldrsb    r0, [r4, #8]
l_003c63b8
    pop      {r4, pc}
    DCD 0x0069ce54
}
}
