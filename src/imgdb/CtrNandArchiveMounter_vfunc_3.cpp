// imgdb::CtrNandArchiveMounter::Unmount @ 0x003c63c0 (68-byte retail span,
// 0x003c63c0..0x003c6404).
//
// Closes the CTR NAND archive when the mounted flag at +0x8 is set: takes the
// archive handle from the singleton at 0x0069ce54, closes it through
// func_0016d03c and clears the flag. A failing close is reported as fatal.
//
// Image symbol: _ZN5imgdb21CtrNandArchiveMounter7vfunc_3Ev
//
// Lane: asm. The fatal-error path passes its own address in r1 (`mov r1, pc`) to
// nn::err::CTR::ThrowFatalErrAll; a C++ argument becomes a pc-relative pool load.

#include <imgdb/CtrNandArchiveMounter.h>

// C++ equivalent:
//   void imgdb::CtrNandArchiveMounter::Unmount()
//   {
//       if (m_mounted08 != 0)
//       {
//           s32 result = func_0016d03c(var_0069ce54[1]);  // archive handle
//           if (result < 0)
//               nn::err::CTR::ThrowFatalErrAll(result, __LINE__);
//           m_mounted08 = 0;
//       }
//   }

extern "C"
{
__asm void _ZN5imgdb21CtrNandArchiveMounter7vfunc_3Ev()
{
    IMPORT _ZN2nn3err3CTR16ThrowFatalErrAllENS_6ResultEj
    IMPORT func_0016d03c
    push     {r4, lr}
    mov      r4, r0
    ldrb     r0, [r0, #8]
    cmp      r0, #0
    beq      l_003c63fc
    ldr      r0, [pc, #36]
    ldr      r0, [r0, #4]
    bl       func_0016d03c
    ands     r1, r0, #-2147483648
    bpl      l_003c63f4
    mov      r1, pc
    lsrs     r2, r0, #31
    blne     _ZN2nn3err3CTR16ThrowFatalErrAllENS_6ResultEj
l_003c63f4
    mov      r0, #0
    strb     r0, [r4, #8]
l_003c63fc
    pop      {r4, pc}
    DCD 0x0069ce54
}
}
