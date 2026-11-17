// NetLib::Error::NijiNetworkErrorDetectDefault vtable 0x0064b60c slot 0x4: store this vtable group's six vptrs (primary plus the five secondary
// base sub-objects) and return this.
// C++ equivalent: the compiler-generated vptr stores of the
// NijiNetworkErrorDetectDefault constructor tail.
extern "C"
{
__asm void _ZN6NetLib5Error29NijiNetworkErrorDetectDefault7vfunc_1Ev()
{
    push    {r4, r5, r6, lr}
    add     r6, r0, #16
    ldr     r4, [pc, #52]
    add     ip, r4, #0x58
    add     r3, ip, #20
    str     r3, [r0, #12]
    add     r1, ip, #40
    add     r5, ip, #72
    str     r4, [r0]
    stm     r6, {r1, r5}
    add     r1, r0, #4
    add     r2, r4, #0x4c
    add     r0, r0, #24
    stm     r1, {r2, ip}
    mov     r0, r0
    sub     r0, r0, #24
    pop     {r4, r5, r6, pc}
    DCD 0x0064b614
}
}
