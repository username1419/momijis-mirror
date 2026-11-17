// NetLib::Error::NijiNetworkErrorDetectDefault::vfunc6_1 @ 0x004cc958 (retail
// span 0x004cc958..0x004cc9a0, 72 bytes).
// Secondary vtable 0x0064b6b0 (offset-to-top -20) deleting destructor. It writes
// the six vptrs of the class's vtable groups through the subobject pointers,
// then hands the whole allocation to operator delete.
//
// Image symbol: _ZN6NetLib5Error29NijiNetworkErrorDetectDefault8vfunc6_1Ev
//
// Lane: asm. The vptr stores are a fixed literal: the pool word holds 0x0064b614
// and every stored vptr is a constant add off it, while C++ stores `_ZTV<Class> +
// 8` from a relocatable symbol and would also emit the D0/D1 pair and the _ZTV
// itself from one destructor definition. The delete tail is `b _ZdlPv` after a
// `mov r0, r0` pad.
//
// C++ equivalent:
//   NijiNetworkErrorDetectDefault::~vfunc6_1() { operator delete(this); }
extern "C"
{
__asm void _ZN6NetLib5Error29NijiNetworkErrorDetectDefault8vfunc6_1Ev()
{
    IMPORT _ZdlPv
    ldr     ip, [pc, #60]
    push    {r4, r5, r6, lr}
    sub     r6, r0, #8
    add     r4, ip, #0x58
    add     r5, ip, #0x4c
    str     r4, [r0, #-12]
    str     r5, [r0, #-16]
    str     ip, [r0, #-20]
    add     r1, ip, #0x6c
    add     r2, ip, #0x80
    add     r3, ip, #0xa0
    add     r0, r0, #4
    stm     r6, {r1, r2, r3}
    mov     r0, r0
    pop     {r4, r5, r6, lr}
    sub     r0, r0, #24
    b       _ZdlPv
    DCD 0x0064b614
}
}
