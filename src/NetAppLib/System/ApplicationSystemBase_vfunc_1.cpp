// NetAppLib::System::ApplicationSystemBase vtable slot +0x4 (vfunc_1).
// Retail span 0x0047c2ac (60 bytes, ending with the vtable literal pool word).

extern "C"
{
__asm void _ZN9NetAppLib6System21ApplicationSystemBase7vfunc_1Ev()
{
    IMPORT _ZN9NetAppLib6System21ApplicationSystemBase7DestroyEv
    IMPORT _ZdlPv
    IMPORT func_0035fce0
    ldr r1, [pc, #48]
    push {r4, lr}
    mov r4, r0
    str r1, [r0]
    bl _ZN9NetAppLib6System21ApplicationSystemBase7DestroyEv
    ldrb r0, [r4, #74]
    cmp r0, #0
    beq |L0047c2d8|
    bl func_0035fce0
    ldrsb r1, [r4, #75]
    strb r1, [r0, #132]
|L0047c2d8|
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
    DCD 0x0064e180
}
}
