// NetAppLib::System::ResourceManager vtable slot +0x4 (vfunc_1).
// Retail span 0x0047a6ec (160 bytes, ending with the vtable literal pool word).

extern "C"
{
__asm void _ZN9NetAppLib6System15ResourceManager7vfunc_1Ev()
{
    IMPORT _ZN9NetAppLib6System19FontResourceManager7vfunc_0Ev
    IMPORT _ZdlPv
    IMPORT _ZdaPv
    IMPORT func_0047a59c
    ldr r1, [pc, #148]
    push {r4, r5, r6, lr}
    mov r4, r0
    str r1, [r0]
    bl func_0047a59c
    add r0, r4, #56
    bl _ZN9NetAppLib6System19FontResourceManager7vfunc_0Ev
    sub r4, r0, #28
    ldr r0, [r0, #-24]
    mov r5, #0
    cmp r0, #0
    beq |L0047a724|
    bl _ZdaPv
    str r5, [r4, #4]
|L0047a724|
    ldr r0, [r4]
    cmp r0, #0
    beq |L0047a738|
    bl _ZdlPv
    str r5, [r4]
|L0047a738|
    str r5, [r4, #8]
    str r5, [r4, #12]
    str r5, [r4, #16]
    sub r4, r4, #20
    ldr r0, [r4, #4]
    cmp r0, #0
    beq |L0047a75c|
    bl _ZdaPv
    str r5, [r4, #4]
|L0047a75c|
    ldr r0, [r4]
    cmp r0, #0
    beq |L0047a770|
    bl _ZdlPv
    str r5, [r4]
|L0047a770|
    str r5, [r4, #8]
    str r5, [r4, #12]
    sub r0, r4, #8
    str r5, [r4, #16]
    pop {r4, r5, r6, lr}
    b _ZdlPv
    DCD 0x0064e150
}
}
