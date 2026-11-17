// app::util::AppLytObject deleting destructor: the same body, then operator delete(this).
extern "C"
{
__asm void _ZN3app4util12AppLytObjectD0Ev()
{
    IMPORT func_0030de8c
    IMPORT _ZdlPv
    ldr r1, [pc, #24]
    push {r4, lr}
    mov r4, r0
    str r1, [r0]
    bl func_0030de8c
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
    DCD 0x00646fac
}
}
