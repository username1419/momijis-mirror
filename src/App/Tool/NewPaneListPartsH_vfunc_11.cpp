// App::Tool::NewPaneListPartsH::vfunc_11 @ 0x004b4738 (retail span 0x004b4738..0x004b4790,
// 88 bytes), vtable slot 0x2c.
// Query hook over the input device at +0x38: direction 1 is forwarded as 2 and direction 2 as 1 to
// func_004b4790, the up/down trigger test the list input handling uses. A null device and every other
// direction return 0.
//
// Image symbol: _ZN3App4Tool17NewPaneListPartsH13IsDeviceInputEi
//
// Embedded asm: the direction-1 arm runs off the end of the span instead of branching, landing on
// func_004b4790 at 0x004b4790, a tail no C++ body expresses.

extern "C"
{
// C++ shape: if (m_pDevice38 == NULL) return 0;
//            if (dir == 1) return Trigger(m_pDevice38, 2);
//            if (dir == 2) return Trigger(m_pDevice38, 1);
//            return 0;
__asm void _ZN3App4Tool17NewPaneListPartsH13IsDeviceInputEi()
{
    IMPORT func_004b4790
    push {r4, lr}
    ldr r0, [r0, #56]
    cmp r0, #0
    beq L_004b4768
    cmp r1, #1
    beq L_004b4784
    cmp r1, #2
    movne r0, #0
    bne L_004b4780
    pop {r4, lr}
    mov r1, #1
    b func_004b4790
L_004b4768
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    mov r0, #0
L_004b4780
    pop {r4, pc}
L_004b4784
    pop {r4, lr}
    mov r1, #2
    mov r0, r0
}
}
