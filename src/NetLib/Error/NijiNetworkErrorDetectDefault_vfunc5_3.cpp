// NetLib::Error::NijiNetworkErrorDetectDefault::vfunc5_3 @ 0x004cb364
// (retail span 0x004cb364..0x004cb388, 36 bytes).
// The copy of the "result 1" report that belongs to the detector's fourth
// secondary vtable group at 0x0064b690 (offset-to-top -16): it stamps result 1
// on the error object at this+0x8 - this-16+0x18, i.e. the primary object's
// +0x18 - and hands that object to the manager at this+0x14.
//
// Image symbol: _ZN6NetLib5Error29NijiNetworkErrorDetectDefault8vfunc5_3Ev
//
// Lane: asm. Same shape as vfunc2_0 with a 16-byte offset: the incoming `this`
// is a sub-object 16 bytes into the primary object, the body rewinds it with
// `sub r4, r0, #16` and drives both views. C++ can only produce the compiler's
// `_ZThn16_` thunk for such a slot, which is not the pinned vfunc5_3 spelling.
extern "C"
{
__asm void _ZN6NetLib5Error29NijiNetworkErrorDetectDefault8vfunc5_3Ev()
{
    IMPORT func_003f0bf0
    IMPORT func_003f1398
    push    {r4, lr}
    sub     r4, r0, #16
    mov     r1, #1
    add     r0, r0, #0x8
    bl      func_003f0bf0
    ldr     r0, [r4, #0x24]
    add     r1, r4, #0x18
    pop     {r4, lr}
    b       func_003f1398
}
}
