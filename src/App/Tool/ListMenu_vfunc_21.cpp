// App::Tool::ListMenu::vfunc_21 -- vtable slot 0x54 and the UIInputListener
// slot 6 (thunk at +0x80, ListMenu_Thunk_vfunc_21.cpp). Returns 1 when the input
// was not consumed, 0 when it was.
// Only while the menu state at +0x35c == 3: '+' (0x10) cancels (state +0x360 =
//  -1), '-' (0x20) opens the search dialog, the vector device's up/down
// trigger/repeat (4/8) moves the selection through FUN_002d7e48.
extern "C"
{
__asm void _ZN3App4Tool8ListMenu12ProcessInputEPN4gfl22ui6ButtonEPv()
{
    IMPORT func_002d7e48
    IMPORT func_002d8840
    IMPORT func_003bde0c
    IMPORT func_004b47bc
    IMPORT func_004b47e0
    IMPORT func_004b5064
    push {r4, r5, r6, lr}
    mov r4, r0
    add r0, r0, #768
    mov r5, r1
    ldrh r0, [r0, #92]
    mov r6, r2
    cmp r0, #3
    bne L_002d83c8
    mov r2, #0
    mov r1, #16
    mov r0, r5
    bl func_004b5064
    cmp r0, #0
    beq L_002d8260
    mov r3, #0
    ldr r0, [pc, #392]
    mvn r2, #0
    mov r1, r3
    bl func_003bde0c
    mvn r0, #0
    str r0, [r4, #864]
    mov r0, #0
    pop {r4, r5, r6, pc}
L_002d8260
    mov r2, #0
    mov r1, #32
    mov r0, r5
    bl func_004b5064
    ldr r5, [pc, #348]
    cmp r0, #0
    beq L_002d82cc
    ldr r1, [r4, #168]
    cmn r1, #1
    beq L_002d82a8
    cmn r1, #2
    beq L_002d82cc
    mov r0, r4
    bl func_002d8840
    cmp r0, #0
    nop
    beq L_002d82cc
    b L_002d83a8
L_002d82a8
    mov r3, #0
    ldr r0, [pc, #292]
    mvn r2, #0
    mov r1, r3
    bl func_003bde0c
    mvn r0, #1
    str r0, [r4, #864]
L_002d82c4
    mov r0, #0
    pop {r4, r5, r6, pc}
L_002d82cc
    mov r1, #4
    mov r0, r6
    bl func_004b47e0
    cmp r0, #0
    nop
    beq L_002d8304
    mov r2, #1
    mvn r1, #0
    mov r0, r4
    bl func_002d7e48
    cmp r0, #0
    nop
    beq L_002d82c4
    b L_002d83a8
L_002d8304
    mov r1, #8
    mov r0, r6
    bl func_004b47e0
    cmp r0, #0
    nop
    beq L_002d833c
    mov r2, #1
    mov r1, r2
    mov r0, r4
    bl func_002d7e48
    cmp r0, #0
    nop
    beq L_002d82c4
    b L_002d83a8
L_002d833c
    mov r1, #4
    mov r0, r6
    bl func_004b47bc
    cmp r0, #0
    nop
    beq L_002d8374
    mov r2, #0
    mvn r1, #0
    mov r0, r4
    bl func_002d7e48
    cmp r0, #0
    nop
    beq L_002d82c4
    b L_002d83a8
L_002d8374
    mov r1, #8
    mov r0, r6
    bl func_004b47bc
    cmp r0, #0
    nop
    beq L_002d83c8
    mov r2, #0
    mov r1, #1
    mov r0, r4
    bl func_002d7e48
    cmp r0, #0
    nop
    beq L_002d82c4
L_002d83a8
    mov r3, #0
    mvn r2, #0
    mov r1, r3
    mov r0, r5
    bl func_003bde0c
    nop
    nop
    b L_002d82c4
L_002d83c8
    mov r0, #1
    pop {r4, r5, r6, pc}
    DCD 0x00050003
    DCD 0x00050002
    DCD 0x00050004
}
}
