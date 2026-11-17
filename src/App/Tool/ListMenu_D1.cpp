// App::Tool::ListMenu::~ListMenu @ 0x002d93c0 (192-byte retail span,
// 0x002d93c0..0x002d9480).
//
// Complete-object destructor of the tool's list menu: it republishes both
// retail vtable pointers (the object's at +0x0, the UIInputListener
// sub-object's at +0x80), releases Delete2D (0x002eec24) and
// DeleteGraphicsSystem (0x002ee650), tears down and frees the 0x80-entry
// listener table at +0x14c, frees the block at +0xc0, runs the un-identified
// 0x003d14ac on the word at +0xbc, then tail-calls the UIView destructor.
//
// Image symbol: _ZN3App4Tool8ListMenuD1Ev
//
// Lane: vptr literals 0x00645b70 and 0x00645bd0 from the raw data tail where
// C++ emits _ZTVN3App4Tool8ListMenuE, and each listener is released through a
// hand-spelled slot-1 dispatch (`ldr r1,[r0]; ldr r1,[r1,#4]; blx r1`) on
// pointers no header types.
extern "C"
{
__asm void _ZN3App4Tool8ListMenuD1Ev()
{
    IMPORT func_002ee650
    IMPORT func_002eec24
    IMPORT _ZN3app2ui6UIViewD1Ev
    IMPORT _ZdlPv
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT func_003d14ac
    push {r4, r5, r6, r7, r8, lr}
    mov r5, r0
    ldr r0, [pc, #172]
    add r1, r0, #96
    str r0, [r5]
    mov r0, r5
    str r1, [r5, #128]
    bl func_002eec24
    mov r0, r5
    bl func_002ee650
    ldr r0, [r5, #852]
    mov r7, #0
    mov r4, r7
    cmp r0, #0
    ble L_002d9434
L_002d93fc
    add r6, r5, r4, lsl #2
    ldr r0, [r6, #332]
    ldr r0, [r0, #4]
    cmp r0, #0
    beq L_002d9424
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    ldr r0, [r6, #332]
    str r7, [r0, #4]
L_002d9424
    ldr r0, [r5, #852]
    add r4, r4, #1
    cmp r0, r4
    bgt L_002d93fc
L_002d9434
    mov r4, #0
L_002d9438
    add r6, r5, r4, lsl #2
    ldr r0, [r6, #332]
    cmp r0, #0
    beq L_002d9450
    bl _ZdlPv
    str r7, [r6, #332]
L_002d9450
    add r4, r4, #1
    cmp r4, #128
    bcc L_002d9438
    ldr r0, [r5, #192]
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    ldr r0, [r5, #188]
    nop
    bl func_003d14ac
    mov r0, r5
    pop {r4, r5, r6, r7, r8, lr}
    b _ZN3app2ui6UIViewD1Ev
    DCD 0x00645b70
}
}
