// NetLib::Error::NijiNetworkErrorDetectDefault::vfunc5_4 @ 0x004cb31c (36-byte retail span,
// 0x004cb31c..0x004cb340).
//
// Error callback of the secondary vtable group whose `this` is the sub-object at +0x10: it
// sets result 2 on the embedded NijiNetworkError at primary+0x18 and hands it to the manager
// at primary+0x24. Same body as vfunc3_0, reached through the other base.
//
// Image symbol: _ZN6NetLib5Error29NijiNetworkErrorDetectDefault8vfunc5_4Ev
//
// Lane: asm. `this` is the secondary-vtable sub-object (primary + 16), so the error object and
// the manager sit outside the pointer a C++ member would receive; the class header declares
// neither that base nor a data layout, and vfunc3_0 is the same body at +8.
//
// C++ equivalent:
//   void NetLib::Error::NijiNetworkErrorDetectDefault::vfunc5_4()
//   {
//       pError18->SetResult(2);
//       pErrorManager24->SetNetworkError(pError18);
//   }
extern "C"
{
__asm void _ZN6NetLib5Error29NijiNetworkErrorDetectDefault8vfunc5_4Ev()
{
    IMPORT func_003f0bf0
    IMPORT func_003f1398
    push    {r4, lr}
    sub     r4, r0, #16
    mov     r1, #2
    add     r0, r0, #0x8
    bl      func_003f0bf0
    ldr     r0, [r4, #0x24]
    add     r1, r4, #0x18
    pop     {r4, lr}
    b       func_003f1398
}
}
