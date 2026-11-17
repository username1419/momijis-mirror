// NetLib::Error::NijiNetworkErrorDetectDefault::vfunc2_0 @ 0x004cf1a0
// (retail span 0x004cf1a0..0x004cf1c4, 36 bytes).
// The copy of vfunc_3 that belongs to the detector's secondary vtable group at
// 0x0064b65c (offset-to-top -4): it stamps result 4 on the error object at
// this+0x14 - this-4+0x18, i.e. the primary object's +0x18 - and hands that
// object to the manager at this+0x20.
//
// Image symbol: _ZN6NetLib5Error29NijiNetworkErrorDetectDefault8vfunc2_0Ev
//
// Lane: asm. The incoming `this` is the sub-object that sits 4 bytes into the
// primary one, so the body first rewinds it (`sub r4, r0, #4`) and then works on
// both views. In C++ that shape is the `_ZThn4_` this-adjusting thunk armcc
// generates for a secondary base's override, which carries a different symbol
// than the pinned vfunc2_0; the duplicate cannot be written as a member.
extern "C"
{
__asm void _ZN6NetLib5Error29NijiNetworkErrorDetectDefault8vfunc2_0Ev()
{
    IMPORT func_003f0bf0
    IMPORT func_003f1398
    push    {r4, lr}
    sub     r4, r0, #4
    mov     r1, #4
    add     r0, r0, #0x14
    bl      func_003f0bf0
    ldr     r0, [r4, #0x24]
    add     r1, r4, #0x18
    pop     {r4, lr}
    b       func_003f1398
}
}
