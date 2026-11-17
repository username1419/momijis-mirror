// app::util::AppLytAccessor complete-object destructor: store the accessor vtable into
// the sub-object at +0x38, then unwind the this pointer back to the object start.
extern "C"
{
__asm void _ZN3app4util14AppLytAccessorD1Ev()
{
    ldr r1, [pc, #32]
    push {r4, lr}
    str r1, [r0], #56
    mov r0, r0
    sub r0, r0, #28
    mov r0, r0
    sub r0, r0, #20
    mov r0, r0
    sub r0, r0, #8
    pop {r4, pc}
    DCD 0x00646fcc
}
}
