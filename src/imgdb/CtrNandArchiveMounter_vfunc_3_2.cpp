// imgdb::CtrNandArchiveMounter::vfunc_3_2 @ 0x004cee00 (68-byte retail span,
// 0x004cee00..0x004cee44; the last word is the pool constant 0x0069ce54).
// Base-view unmount: `this` is the +4 interface subobject, so every field is
// reached through this-4. When the mounted flag at object+8 is set, it unmounts
// the CTR NAND archive through FUN_0016d03c on the mounter held at
// *(0x0069ce54 + 4), reports a failed nn::Result through
// nn::err::CTR::ThrowFatalErrAll, and clears the flag.
//
// Image symbol: _ZN5imgdb21CtrNandArchiveMounter9vfunc_3_2Ev
//
// C++ equivalent:
//   u8* pObject = (u8*)this - 4;          // primary object; this is object+4
//   if (pObject[8] != 0) {
//       nn::Result result = func_0016d03c(*(void**)0x0069ce58);
//       if (result.Failed())
//           nn::err::CTR::ThrowFatalErrAll(result, <pc>, 1);
//       pObject[8] = 0;
//   }
//
// Embedded asm: the body is an adjustor view of the object and passes the
// current program counter to ThrowFatalErrAll (`mov r1, pc`), which no C++
// expression produces; the failure test after it is retail's own `ands` on the
// nn::Result sign bit.
#include <imgdb/CtrNandArchiveMounter.h>

extern "C"
{
__asm void _ZN5imgdb21CtrNandArchiveMounter9vfunc_3_2Ev()
{
    IMPORT _ZN2nn3err3CTR16ThrowFatalErrAllENS_6ResultEj
    IMPORT func_0016d03c
    push     {r4, lr}
    sub      r4, r0, #4
    ldrb     r0, [r0, #4]
    cmp      r0, #0
    beq      l_004cee3c
    ldr      r0, [pc, #36]
    ldr      r0, [r0, #4]
    bl       func_0016d03c
    ands     r1, r0, #-2147483648
    bpl      l_004cee34
    mov      r1, pc
    lsrs     r2, r0, #31
    blne     _ZN2nn3err3CTR16ThrowFatalErrAllENS_6ResultEj
l_004cee34
    mov      r0, #0
    strb     r0, [r4, #8]
l_004cee3c
    pop      {r4, pc}
    DCD 0x0069ce54
}
}
