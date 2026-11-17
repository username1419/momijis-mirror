// NetLib::Error::NijiNetworkErrorDetectDefault::vfunc6_0 @ 0x004cc9a0 (72-byte
// retail span, 0x004cc9a0..0x004cc9e8; the last word is the 0x0064b614 vptr
// group start).
// The vptr block of the detector's sixth secondary vtable group (offset-to-top
// -20): through the sub-object pointer it receives, it writes the group's six
// fixed vptrs at -20..0 of the primary object and returns the -20 view.
//
// Image symbol: _ZN6NetLib5Error29NijiNetworkErrorDetectDefault8vfunc6_0Ev
//
// Lane: asm. Every store is a fixed vptr literal derived from the 0x0064b614 pool
// word (0x0064b614, +0x4c, +0x58, and +0x14/+0x28/+0x48 off that), which C++ can
// only spell as `_ZTV<Class> + 8`; the tables live in the raw data tail. Retail
// also keeps the `mov r0, r0` barrier before it rewinds r0 to the -20 view
// (notes/asm_to_cpp.md, "Vtable-carrying constructors").
//
// C++ equivalent:
//   void NijiNetworkErrorDetectDefault::vfunc6_0()
//   {
//       // compiler-generated vptr stores of the six sub-object views
//       m_vptr   = (void*)0x0064b6b4; this[-1].m_vptr = (void*)0x0064b694;
//       this[-2]... etc, ending with pThis[-20..0] = the group's six vptrs
//   }
#include <NetLib/Error/NijiNetworkErrorDetectDefault.h>

extern "C"
{
__asm void _ZN6NetLib5Error29NijiNetworkErrorDetectDefault8vfunc6_0Ev()
{
    push    {r4, r5, r6, lr}
    ldr     r5, [pc, #56]
    add     ip, r5, #0x58
    add     r1, ip, #72
    str     r1, [r0]
    add     r2, ip, #40
    add     r3, ip, #20
    str     r2, [r0, #-4]
    str     r3, [r0, #-8]
    sub     r1, r0, #16
    str     r5, [r0, #-20]
    add     r4, r5, #0x4c
    add     r0, r0, #4
    stm     r1, {r4, ip}
    mov     r0, r0
    sub     r0, r0, #24
    pop     {r4, r5, r6, pc}
    DCD 0x0064b614
}
}
