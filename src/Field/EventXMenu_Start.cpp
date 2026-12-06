// vtable slot 0xc: resets the state at +0x2c/+0x30 and, for the menu kind in
// +0x38, plays the SE/BGM pair (0x0010f1ec with 2 or 5, then 0x0010f1f4 on the
// sound object at *(menu+0xd8)); kind 1 additionally calls 0x0048739c.
// C++ equivalent: void EventXMenu::Start(int menu)
// { m_state2c = 0; m_flag30 = 0; if (m_kind38 == 1) { PlaySe(2); PlayBgm(); InitFieldMenu();
//   } else if (m_kind38 == 0x11) { PlaySe(5); PlayBgm(); } }

#include <Field/EventXMenu.h>

extern "C"
{
__asm void _ZN5Field10EventXMenu5StartEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_0010f1ec
    IMPORT func_0010f1f4
    IMPORT func_0048739c
    push {r4, lr}
    ldrb r2, [r0, #56]
    mov r4, r1
    mov r1, #0
    strb r1, [r0, #48]
    cmp r2, #1
    str r1, [r0, #44]
    beq L_0037c7e0
    cmp r2, #17
    bne L_0037c804
    ldr r0, [r0, #52]
    mov r1, #5
    bl func_0010f1ec
    ldr r0, [r4, #44]
    ldr r0, [r0, #216]
    pop {r4, lr}
    b func_0010f1f4
L_0037c7e0
    ldr r0, [r0, #52]
    mov r1, #2
    bl func_0010f1ec
    ldr r0, [r4, #44]
    ldr r0, [r0, #216]
    bl func_0010f1f4
    pop {r4, lr}
    nop
    b func_0048739c
L_0037c804
    pop {r4, pc}
}
}
