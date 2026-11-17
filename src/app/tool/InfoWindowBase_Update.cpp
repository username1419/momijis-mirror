// app::tool::InfoWindowBase::Update @ 0x002f5afc (retail span 0x002f5afc..0x002f5b70,
// 116 bytes).
// Per-frame update of the window base. While the window sits in state 1 it lets
// the data manager (+0x88) advance, and once the manager reports itself created it
// publishes state 2, asks the window to build its layout (vtable slot 0x78), folds
// the collected bit (+0x9c) into the pane's state byte at +0x44 and drops to state 3.
//
// Image symbol: _ZN3app4tool14InfoWindowBase6UpdateEv
//
// Lane: asm. The C++ body produces the same 116 bytes in the same order except for
// the pane update at +0x48..+0x5b: retail materialises the two following constants
// (`mov r1,#0`, `mov r0,#3`) after the pane store and therefore keeps the collected
// bit in r1 and the pane's state byte in r2, while armcc hoists both constants into
// r1/r2 first and has to place the pane bytes in r3/ip. Two spellings of the store
// (`a | (b & 0xfe)` and a named mask temporary) give the identical section with only
// that register substitution, so the schedule is not reachable from source
// (notes/asm_to_cpp.md, register allocation mismatches).
//
// The two callees are app::tool::InfoWindowDataManager methods that the image pins
// under stub names: 0x00304614 is UpdateFunc(void) and 0x004aa42c is IsCreated(void),
// which returns the created flag in r0.
extern "C"
{
__asm void _ZN3app4tool14InfoWindowBase6UpdateEv()
{
    IMPORT _ZN3app2ui6UIView6UpdateEv
    IMPORT func_00304614
    IMPORT func_004aa42c
    push {r4, lr}
    mov r4, r0
    bl _ZN3app2ui6UIView6UpdateEv
    ldrb r0, [r4, #141]
    cmp r0, #1
    bne L_002f5b6c
    ldr r0, [r4, #136]
    bl func_00304614
    ldr r0, [r4, #136]
    bl func_004aa42c
    cmp r0, #0
    beq L_002f5b6c
    mov r0, #2
    strb r0, [r4, #141]
    ldr r0, [r4]
    ldr r1, [r0, #120]
    mov r0, r4
    blx r1
    ldr r0, [r4, #152]
    ldrb r1, [r4, #156]
    ldrb r2, [r0, #68]
    and r2, r2, #254
    orr r1, r1, r2
    strb r1, [r0, #68]
    mov r1, #0
    mov r0, #3
    str r1, [r4, #128]
    strb r0, [r4, #141]
L_002f5b6c
    pop {r4, pc}
}
}
