// NetLib::Wifi::WifiConnectRunner slot 0x4 @ 0x003ecc24 (retail span
// 0x003ecc24..0x003ecc90, 108 bytes: 104 of code plus a 4-byte literal pool word).
// Stores the three vptrs of this object's vtable group (0x0064b518, then +0x40 and +0x70 from
// it), shuts the connection objects at +0x44 and +0x38 down through their helpers, clears the
// word at +0x1b8 of the object at +0x3c, sets the result word at +0x34 to -1 and returns this.
//
// Image symbol: _ZN6NetLib4Wifi17WifiConnectRunner7vfunc_1Ev
//
// Embedded asm: the three vptrs are fixed pool literals with no relocatable _ZTV, and the
// `stm r3, {r0, r2}` pair writes the +0x4 and +0x8 slots from one base.

extern "C"
{
// C++ shape: install the group's vptrs, tear the connection handles down, zero the timer word,
// set the result to -1 and return this.
__asm void _ZN6NetLib4Wifi17WifiConnectRunner7vfunc_1Ev()
{
    IMPORT func_0041dfdc
    IMPORT func_0041eb30
    IMPORT func_0040a07c
    ldr     r1, [pc, #96]
    push    {r4, lr}
    mov     r4, r0
    add     r3, r4, #4
    add     r0, r1, #0x40
    add     r2, r1, #0x70
    str     r1, [r4]
    stm     r3, {r0, r2}
    ldr     r0, [r4, #0x44]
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
    pop     {r4, pc}
    DCD 0x0064b518
}
}
