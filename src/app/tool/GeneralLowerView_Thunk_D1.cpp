// app::tool::GeneralLowerView::~GeneralLowerView @ 0x004ca434 (retail span
// 0x004ca434..0x004ca4b0, 124 bytes).
// Non-virtual adjustor thunk for the app::tool::CursorController::IEventHandler
// sub-object at +0x84: it subtracts 0x84 from `this` and runs the view's
// complete-object destructor, which restores the primary vtable and the two
// secondary ones at +0x6c/+0x90, releases the two objects at +0x9c and the cursor
// controller at +0xac, and chains into app::ui::UIView::~UIView.
//
// Image symbol: _ZThn132_N3app4tool16GeneralLowerViewD1Ev
//
// Lane: asm. The symbol is a compiler-generated adjustor thunk for a destructor,
// and retail duplicated the whole destructor body into it instead of branching to
// 0x004ca378; armcc emits the `this - 0x84` adjustment only together with the
// D0/D1/D2 group of one `~GeneralLowerView()` definition, none of which can be
// produced alone. The three stored words are the vptr literals 0x00646c20,
// 0x00646c8c and 0x00646cb0, which C++ only reaches as _ZTV references.
extern "C"
{
__asm void _ZThn132_N3app4tool16GeneralLowerViewD1Ev()
{
    IMPORT func_002eec24
    IMPORT func_002ee650
    IMPORT _ZN3app4tool16CursorControllerD1Ev
    IMPORT _ZN3app2ui6UIViewD1Ev
    ldr r3, =0x00646c20
    push {r4, r5, r6, r7, r8, lr}
    sub r0, r0, #0x84
    add r4, r0, #0x80
    add r1, r3, #0x6c
    add r2, r3, #0x90
    str r3, [r0]
    mov r5, r0
    stm r4, {r1, r2}
    bl func_002eec24
    mov r0, r5
    bl func_002ee650
    mov r4, #0
    mov r7, r4
L_4ca46c
    add r6, r5, r4, lsl #2
    ldr r0, [r6, #0x9c]
    cmp r0, #0
    beq L_4ca48c
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r7, [r6, #0x9c]
L_4ca48c
    add r4, r4, #1
    cmp r4, #2
    bcc L_4ca46c
    add r0, r5, #0xac
    bl _ZN3app4tool16CursorControllerD1Ev
    pop {r4, r5, r6, r7, r8, lr}
    sub r0, r0, #0xac
    b _ZN3app2ui6UIViewD1Ev
}
}
