// app::event::GameOverAppEvent complete-object destructor: release the event members, then
// chain to GameSys::GameEvent::~GameEvent.
extern "C"
{
__asm void _ZN3app5event16GameOverAppEventD1Ev()
{
    IMPORT _ZN7GameSys9GameEventD1Ev
    IMPORT func_00402e30
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT func_0040702c
    IMPORT func_002e7bf8
    IMPORT __aeabi_memclr
    IMPORT func_00402e80
    b _ZN7GameSys9GameEventD1Ev
    push {r4, r5, r6, lr}
    ldr r5, [r0, #32]
    mov r0, r5
    bl func_00402e30
    mov r1, r0
    mov r0, #160
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    moveq r4, #0
    beq L_0031a4e8
    mov r4, r0
    mov r0, r5
    bl func_00402e30
    mov r1, r0
    mov r0, r4
    bl func_0040702c
    ldr r1, [pc, #132]
    mov r6, #0
    str r1, [r0]
    str r6, [r0, #24]
    str r6, [r0, #28]
    str r6, [r0, #32]
    str r6, [r0, #36]
    strb r6, [r0, #40]!
    add r0, r0, #4
    bl func_002e7bf8
    sub r4, r0, #4
    mov r0, #1
    str r6, [r4, #44]
    str r6, [r4, #48]
    str r6, [r4, #52]
    strb r0, [r4, #56]
    str r6, [r4, #88]
    strb r6, [r4, #92]
    strb r6, [r4, #93]
    mov r1, #30
    add r0, r4, #57
    strb r6, [r4, #94]
    bl __aeabi_memclr
    str r6, [r4, #96]
    str r6, [r4, #100]
    str r6, [r4, #104]
    str r6, [r4, #108]
    str r6, [r4, #112]
    str r6, [r4, #116]
    sub r4, r4, #40
L_0031a4e8
    mov r1, r4
    mov r0, r5
    bl func_00402e80
    mov r0, r4
    pop {r4, r5, r6, pc}
    DCD 0x006471e4
}
}
