// NetAppLib::JoinFestaUI::JoinFestaPlayerListForBattleFesUpperView::vfunc_14 @ 0x0047034c
// (retail span 0x0047034c..0x004703c4, 120 bytes).
// Draws the battle-competition entry list's upper pane: it refreshes layout work
// 0, submits the pane once player data has arrived, and copies the "has player
// data" flag into bit 0 of the button picture's status byte. Slot +0x38, so the
// view's draw pass reaches it every frame.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI40JoinFestaPlayerListForBattleFesUpperView8vfunc_14Ev
//
// Lane: asm. The draw submit takes four register arguments and two stacked ones:
// retail materialises 0x80 and 0 in r2:r3 and stores the pair with
// `strd r2, [sp]`, and keeps that same r3 = 0 as the fourth argument. Every C++
// spelling tried (inline arguments; the layout-work pointer held in a local;
// the render manager read first) compiles the pair from r0:r2 and stores it with
// `stm sp, {r0, r2}`, which costs one extra `mov r3, r2` - a 124-byte body for a
// 120-byte span (notes/asm_to_cpp.md, "What blocks the rest" -
// register-allocation mismatches).
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI40JoinFestaPlayerListForBattleFesUpperView8vfunc_14Ev()
{
    IMPORT func_004aac60
    IMPORT func_00318c54
    push {r4, r5, r6, r7, lr}
    sub sp, sp, #12
    mov r6, r1
    mov r4, r0
    ldr r0, [r0, #0x60]
    mov r7, r0
    mov r1, #0
    bl func_004aac60
    ldrb r0, [r4, #0x2b0]
    add r5, r4, #0x200
    cmp r0, #0
    beq |L47039c|
    ldr r0, [r4, #0xa0]
    mov r3, #0
    mov r2, #0x80
    ldr r1, [r0, #0x2c]
    strd r2, [sp]
    mov r2, r6
    mov r0, r7
    bl func_00318c54
|L47039c|
    ldr r0, [r4, #0x338]
    cmp r0, #0
    beq |L4703bc|
    ldrb r2, [r0, #0x44]
    ldrb r1, [r5, #0xb0]
    and r2, r2, #0xfe
    orr r1, r1, r2
    strb r1, [r0, #0x44]
|L4703bc|
    add sp, sp, #12
    pop {r4, r5, r6, r7, pc}
}
}
