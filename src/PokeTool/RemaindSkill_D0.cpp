// PokeTool::RemaindSkill deleting destructor: same body, then operator delete.
//
// Retail span 0x004419a4 (60 bytes).
extern "C"
{
__asm void _ZN8PokeTool12RemaindSkillD0Ev()
{
    IMPORT _ZdlPv
    IMPORT func_0031d1b4
    push {r4, lr}
    mov r4, r0
    ldr r1, [pc, #40]
    ldr r0, [r0, #520]
    str r1, [r4]
    cmp r0, #0
    beq |L004419d0|
    bl func_0031d1b4
    bl _ZdlPv
    mov r0, #0
    str r0, [r4, #520]
|L004419d0|
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
    DCD 0x0064cf34
}
}
