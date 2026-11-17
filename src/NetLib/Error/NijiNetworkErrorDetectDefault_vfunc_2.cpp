// NetLib::Error::NijiNetworkErrorDetectDefault vtable 0x0064b60c slot 0x8: store this vtable group's six vptrs, then operator delete.
// C++ equivalent: NetLib::Error::NijiNetworkErrorDetectDefault::~vfunc_2() { operator delete(this); }
extern "C"
{
__asm void _ZN6NetLib5Error29NijiNetworkErrorDetectDefault7vfunc_2Ev()
{
    IMPORT _ZdlPv
    ldr     r1, [pc, #60]
    push    {r4, r5, r6, lr}
    add     ip, r1, #0x4c
    stm     r0, {r1, ip}
    add     r1, r0, #16
    add     r2, ip, #52
    add     r4, ip, #84
    stm     r1, {r2, r4}
    add     r1, r0, #8
    add     r3, ip, #12
    add     r5, ip, #32
    add     r0, r0, #24
    stm     r1, {r3, r5}
    mov     r0, r0
    pop     {r4, r5, r6, lr}
    sub     r0, r0, #24
    b       _ZdlPv
    DCD 0x0064b614
}
}
