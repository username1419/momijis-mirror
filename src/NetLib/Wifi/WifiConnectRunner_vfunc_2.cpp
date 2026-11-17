// NetLib::Wifi::WifiConnectRunner::vfunc_2 @ 0x003ecbbc (104-byte retail span,
// 0x003ecbbc..0x003ecc24; the vptr pool word ends the span).
// Slot +0x8, the deleting destructor: it republishes the three vtable words at
// +0x0/+0x4/+0x8 (0x0064b518, its +0x40 follow-on table and that table's +0x30
// follow-on), releases the objects at +0x44, +0x38 and +0x3c when they are set
// (the last one closed through func_0040a07c when its byte +0x3 is nonzero),
// clears the flag at +0x3c/+0x1b8, sets the state word at +0x34 to -1 and frees
// the object.
//
// Image symbol: _ZN6NetLib4Wifi17WifiConnectRunner7vfunc_2Ev
//
// Embedded asm: the three vptr stores are fixed literals of the raw data tail and
// C++ would reference _ZTV<WifiConnectRunner>, which has no scatter region; a
// destructor definition would also emit the complete destructor this slot does
// not contain. The C++ shape is above the signature.
extern "C"
{
// C++ shape: destructor body, then `operator delete(this)`.
__asm void _ZN6NetLib4Wifi17WifiConnectRunner7vfunc_2Ev()
{
    IMPORT func_0041dfdc
    IMPORT func_0041eb30
    IMPORT func_0040a07c
    IMPORT _ZdlPv
    ldr     r1, [pc, #92]
    push    {r4, lr}
    mov     r4, r0
    add     r2, r1, #0x40
    add     r3, r2, #0x30
    stm     r0, {r1, r2, r3}
    ldr     r0, [r0, #0x44]
    cmp     r0, #0
    blne    func_0041dfdc
    ldr     r0, [r4, #0x38]
    cmp     r0, #0
    blne    func_0041eb30
    ldr     r0, [r4, #0x3c]
    ldrsb   r0, [r0, #3]
    cmp     r0, #0
    ldrne   r0, [r4, #0x3c]
    blne    func_0040a07c
    ldr     r0, [r4, #0x3c]
    mov     r1, #0
    str     r1, [r0, #0x1b8]
    mvn     r0, #0
    str     r0, [r4, #0x34]
    mov     r0, r4
    pop     {r4, lr}
    b       _ZdlPv
    DCD 0x0064b518
}
}
