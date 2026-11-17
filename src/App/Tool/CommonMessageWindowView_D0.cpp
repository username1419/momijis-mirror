// App::Tool::CommonMessageWindowView deleting destructor -- slot 0x18.
// Same body as the non-deleting destructor, then operator delete(this).
extern "C"
{
__asm void _ZN3App4Tool23CommonMessageWindowViewD0Ev()
{
    IMPORT func_002ee650
    IMPORT func_002eec24
    IMPORT _ZN3app2ui6UIViewD1Ev
    IMPORT _ZdlPv
    IMPORT _ZN4gfl23str6StrBufD1Ev
    IMPORT func_003d3cfc
    ldr r1, [pc, #68]
    push {r4, lr}
    mov r4, r0
    add r2, r1, #100
    str r1, [r0]
    str r2, [r0, #128]
    bl func_002eec24
    mov r0, r4
    bl func_002ee650
    add r0, r4, #248
    bl func_003d3cfc
    sub r0, r0, #16
    bl _ZN4gfl23str6StrBufD1Ev
    sub r0, r0, #92
    mov r0, r0
    sub r0, r0, #140
    bl _ZN3app2ui6UIViewD1Ev
    pop {r4, lr}
    b _ZdlPv
    DCD 0x00645ae8
}
}
