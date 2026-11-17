// app::util::G2DUtil::~G2DUtil (deleting) @ 0x0031926c (retail span
// 0x0031926c..0x003192b8, 76 bytes).
// Deleting destructor: stores the vptr literal 0x00647134, deletes the two owned
// objects at +0x2c and +0x30 through their virtual deleting destructor, then tail
// branches to operator delete.
//
// Image symbol: _ZN3app4util7G2DUtilD0Ev
//
// Lane: asm-dtor. The fixed vptr literal 0x00647134 has no relocatable _ZTV, and a
// C++ destructor definition also emits the D0/D1/D2 trio and the key-function
// _ZTV, so the extra sections have no retail region.
//
// C++ shape: vptr = 0x00647134; delete pObj2c; delete pObj30; operator delete(this);

extern "C"
{
__asm void _ZN3app4util7G2DUtilD0Ev()
{
    IMPORT _ZdlPv
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, [pc, #56]
    mov r4, #0
    str r0, [r5]
L_00319280
    add r0, r5, r4, lsl #2
    ldr r0, [r0, #44]
    cmp r0, #0
    beq L_0031929c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
L_0031929c
    add r4, r4, #1
    cmp r4, #2
    bcc L_00319280
    mov r0, r5
    pop {r4, r5, r6, lr}
    b _ZdlPv
    DCD 0x00647134
}
}
