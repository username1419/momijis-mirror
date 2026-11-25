// NetLib::Error::NijiNetworkErrorDetectDefault::vfunc_5 @ 0x003f1378
// (retail span 0x003f1378..0x003f1398, 32 bytes).
// The "report the current error type" callback: it refreshes the embedded
// NijiNetworkError at +0x18 and then, without branching, continues into
// NetLib::Error::NijiNetworkErrorManager::SetNetworkError at 0x003f1398 with the
// manager in r0 and the error object in r1 - the following function is the body
// of this one's tail.
//
// Image symbol: _ZN6NetLib5Error29NijiNetworkErrorDetectDefault17ReportErrorType12Ej
//
// Lane: asm. Retail's last instruction is `mov r0, r0` and there is no branch:
// the function falls through into the neighbouring SetNetworkError at
// 0x003f1398, which is not part of this span. A C++ body always ends in a
// branch, and the `mov r0,r0` barrier has no source form (notes/asm_to_cpp.md,
// "mov r0, r0 / fall-through bodies"); Ghidra cannot even split 0x003f1398 out
// of this entry, which is why its decompilation of 0x003f1378 runs long.
#include <NetLib/Error/NijiNetworkErrorDetectDefault.h>

extern "C"
{
__asm void _ZN6NetLib5Error29NijiNetworkErrorDetectDefault17ReportErrorType12Ej()
{
    IMPORT func_003f0824
    push    {r4, lr}
    mov     r4, r0
    add     r0, r0, #0x18
    bl      func_003f0824
    ldr     r0, [r4, #0x24]
    add     r1, r4, #0x18
    pop     {r4, lr}
    mov     r0, r0
}
}
